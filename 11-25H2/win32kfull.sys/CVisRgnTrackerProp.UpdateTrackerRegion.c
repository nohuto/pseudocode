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
  char v16; // r9
  char v17; // r14
  int v18; // ecx
  int WindowRgn; // eax
  const struct tagWND *TopLevelWindow; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  unsigned int RegionData; // eax
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rbx
  void *v27; // rax
  __int64 v28; // r14
  __int64 v29; // r15
  __int64 ProcessWin32Process; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rbx
  void *v34; // rax
  int v35; // [rsp+30h] [rbp-288h]
  __int64 v36; // [rsp+38h] [rbp-280h]
  _BYTE v37[8]; // [rsp+50h] [rbp-268h] BYREF
  int v38; // [rsp+58h] [rbp-260h]
  _OWORD v39[32]; // [rsp+70h] [rbp-248h] BYREF

  v4 = a3;
  v5 = 0LL;
  v35 = a3;
  v6 = a2;
  v8 = 0LL;
  v9 = *((_QWORD *)this + (unsigned int)a3 + 6);
  v36 = v9;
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
      v17 = 2 * (v16 | *(_BYTE *)(*((_QWORD *)v14 + 5) + 31LL) & 4);
      if ( PtiCurrent() )
      {
        if ( *((_QWORD *)PtiCurrent() + 62) )
        {
          if ( (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrent() + 62) + 8LL) + 64LL) & 1) != 0 )
          {
            v18 = *(_DWORD *)(*((_QWORD *)v14 + 5) + 288LL);
            if ( (v18 & 0xF) == 0 && (v18 & 0x40000000) != 0 )
            {
              v17 |= 0x20u;
            }
          }
        }
      }
      WindowRgn = GetWindowRgn(v14, v11, v17);
      v9 = v36;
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
      v4 = v35;
      goto LABEL_2;
    }
    memset_0(v37, 0, 0x220uLL);
    if ( !v11 )
    {
      goto LABEL_31;
    }
    RegionData = GreGetRegionData((__int64)v11, 0LL, 0LL);
    if ( RegionData <= 0x220 )
    {
      if ( RegionData )
      {
        if ( (unsigned int)GreGetRegionData((__int64)v11, RegionData, (__int64)v37) )
        {
          if ( !v38 )
          {
            v39[0] = 0LL;
            v38 = 1;
          }
          goto LABEL_31;
        }
        goto LABEL_36;
      }
LABEL_31:
      v26 = **((_QWORD **)this + 2);
      v27 = (void *)ReferenceDwmApiPort(v22, v21);
      v4 = v35;
      DwmAsyncUpdateVisRgn(v27, v26, v35, (__int64)v39, v38);
LABEL_32:
      if ( v8 )
      {
        GreDeleteObject(v8);
      }
      v8 = (__int64)v11;
      *((_QWORD *)this + v4 + 6) = v11;
      goto LABEL_38;
    }
    v28 = CreateEmptyRgn(v22, v21, v24, v25);
    if ( (unsigned int)GreCombineRgn(v28, (__int64)v11, 0LL, 5LL) )
    {
      v29 = ReferenceDwmProcess();
      ProcessWin32Process = PsGetProcessWin32Process(v29);
      if ( ProcessWin32Process )
      {
        ProcessWin32Process &= -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL);
      }
      if ( (unsigned int)GreSetRegionOwner(v28, *(unsigned int *)(ProcessWin32Process + 56)) )
      {
        v33 = **((_QWORD **)this + 2);
        v34 = (void *)ReferenceDwmApiPort(v32, v31);
        v4 = v35;
        DwmAsyncUpdateLargeVisRgn(v34, v33, v35, v28);
      }
      else
      {
        GreDeleteObject(v28);
        v4 = v35;
      }
      DereferenceDwmProcess(v29);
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
  v4 = v35;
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
