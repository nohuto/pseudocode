/*
 * XREFs of ?UpdateTrackerRegion@CVisRgnTrackerProp@@AEAAXKI@Z
 * Callers:
 *     ?Update@CVisRgnTrackerProp@@QEAAXXZ
 * Callees:
 *     ?_GhostWindowFromHungWindow@@YAPEAUtagWND@@PEBU1@@Z
 *     ?GetVisRgn@@YA_NPEAUtagWND@@KPEAUHRGN__@@@Z
 *     ?GetWindowRgn@@YAHPEAUtagWND@@PEAUHRGN__@@K@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _GetTopLevelWindow
 *     _IsTopLevelWindow
 *     DwmAsyncUpdateLargeVisRgn
 *     DwmAsyncUpdateVisRgn
 *     memset_0
 */

void __fastcall CVisRgnTrackerProp::UpdateTrackerRegion(CVisRgnTrackerProp *this, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // r12d
  __int64 v5; // rdi
  char v6; // bl
  __int64 v8; // rbp
  __int64 v9; // r14
  HRGN EmptyRgn; // rax
  HRGN v11; // rsi
  __int64 *v12; // rcx
  __int64 *v13; // rax
  struct tagWND *v14; // r15
  char VisRgn; // r12
  __int64 v16; // rdx
  __int64 v17; // rcx
  char v18; // r9
  char v19; // r14
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  int v24; // ecx
  int WindowRgn; // eax
  const struct tagWND *TopLevelWindow; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  unsigned int RegionData; // eax
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rbx
  void *v33; // rax
  __int64 v34; // r14
  __int64 v35; // r15
  __int64 ProcessWin32Process; // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rbx
  void *v40; // rax
  int v41; // [rsp+30h] [rbp-288h]
  __int64 v42; // [rsp+38h] [rbp-280h]
  _BYTE v43[8]; // [rsp+50h] [rbp-268h] BYREF
  int v44; // [rsp+58h] [rbp-260h]
  _OWORD v45[32]; // [rsp+70h] [rbp-248h] BYREF

  v4 = a3;
  v5 = 0LL;
  v41 = a3;
  v6 = a2;
  v8 = 0LL;
  v9 = *((_QWORD *)this + (unsigned int)a3 + 6);
  v42 = v9;
  EmptyRgn = (HRGN)CreateEmptyRgn(this, a2, a3, a4);
  v11 = EmptyRgn;
  if ( !EmptyRgn )
  {
    goto LABEL_2;
  }
  v14 = (struct tagWND *)*((_QWORD *)this + 2);
  if ( v4 == 2 )
  {
    VisRgn = 0;
    if ( IsTopLevelWindow((__int64)v14) )
    {
      WindowRgn = GetWindowRgn(v14, v11, 32);
      if ( !WindowRgn )
      {
        VisRgn = 0;
        GreDeleteObject((__int64)v11);
        v11 = 0LL;
        goto LABEL_19;
      }
    }
    else
    {
      v19 = 2 * (v18 | *(_BYTE *)(*((_QWORD *)v14 + 5) + 31LL) & 4);
      if ( PtiCurrent(v17, v16) )
      {
        if ( *((_QWORD *)PtiCurrent(v21, v20) + 62) )
        {
          if ( (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrent(v23, v22) + 62) + 8LL) + 64LL) & 1) != 0 )
          {
            v24 = *(_DWORD *)(*((_QWORD *)v14 + 5) + 288LL);
            if ( (v24 & 0xF) == 0 && (v24 & 0x40000000) != 0 )
            {
              v19 |= 0x20u;
            }
          }
        }
      }
      WindowRgn = GetWindowRgn(v14, v11, v19);
      v9 = v42;
    }
    if ( WindowRgn == 1 )
    {
      TopLevelWindow = (const struct tagWND *)GetTopLevelWindow((__int64)v14);
      if ( TopLevelWindow )
      {
        if ( _GhostWindowFromHungWindow(TopLevelWindow) )
        {
          VisRgn = 1;
        }
      }
    }
  }
  else
  {
    VisRgn = GetVisRgn(v14, v6, EmptyRgn);
  }
LABEL_19:
  if ( !VisRgn )
  {
    if ( v9 )
    {
      v8 = v9;
      GreSetRegionOwner(v9, 2147483650LL);
    }
    if ( v11 )
    {
      if ( v8 && (unsigned int)GreEqualRgn((__int64)v11, v8) )
      {
        goto LABEL_36;
      }
    }
    else if ( !v8 )
    {
      v4 = v41;
      goto LABEL_2;
    }
    memset_0(v43, 0, 0x220uLL);
    if ( !v11 )
    {
      goto LABEL_31;
    }
    RegionData = GreGetRegionData((__int64)v11, 0LL, 0LL);
    if ( RegionData <= 0x220 )
    {
      if ( RegionData )
      {
        if ( (unsigned int)GreGetRegionData((__int64)v11, RegionData, (__int64)v43) )
        {
          if ( !v44 )
          {
            v45[0] = 0LL;
            v44 = 1;
          }
          goto LABEL_31;
        }
        goto LABEL_36;
      }
LABEL_31:
      v32 = **((_QWORD **)this + 2);
      v33 = (void *)ReferenceDwmApiPort(v28, v27);
      v4 = v41;
      DwmAsyncUpdateVisRgn(v33, v32, v41, (__int64)v45, v44);
LABEL_32:
      if ( v8 )
      {
        GreDeleteObject(v8);
      }
      v8 = (__int64)v11;
      *((_QWORD *)this + v4 + 6) = v11;
      goto LABEL_38;
    }
    v34 = CreateEmptyRgn(v28, v27, v30, v31);
    if ( (unsigned int)GreCombineRgn(v34, (__int64)v11, 0LL, 5LL) )
    {
      v35 = ReferenceDwmProcess();
      ProcessWin32Process = PsGetProcessWin32Process(v35);
      if ( ProcessWin32Process )
      {
        ProcessWin32Process &= -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL);
      }
      if ( (unsigned int)GreSetRegionOwner(v34, *(unsigned int *)(ProcessWin32Process + 56)) )
      {
        v39 = **((_QWORD **)this + 2);
        v40 = (void *)ReferenceDwmApiPort(v38, v37);
        v4 = v41;
        DwmAsyncUpdateLargeVisRgn(v40, v39, v41, v34);
      }
      else
      {
        GreDeleteObject(v34);
        v4 = v41;
      }
      DereferenceDwmProcess(v35);
      goto LABEL_32;
    }
LABEL_36:
    GreDeleteObject((__int64)v11);
    goto LABEL_37;
  }
  if ( v11 )
  {
    goto LABEL_36;
  }
LABEL_37:
  v4 = v41;
LABEL_38:
  if ( v8 )
  {
    GreSetRegionOwner(v8, 2147483666LL);
  }
LABEL_2:
  v12 = (__int64 *)*((_QWORD *)this + 2);
  v13 = (__int64 *)v12[13];
  if ( v13 )
  {
    v5 = *v13;
  }
  EtwTraceDwmVisRgnUpdate(*v12, v5, v4);
}
