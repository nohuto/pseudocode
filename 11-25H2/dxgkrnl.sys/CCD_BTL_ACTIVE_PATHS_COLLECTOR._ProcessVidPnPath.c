/*
 * XREFs of ?_ProcessVidPnPath@CCD_BTL_ACTIVE_PATHS_COLLECTOR@@AEAAJPEAVDXGADAPTER@@PEAVDMMVIDPNPRESENTPATH@@_N2@Z
 * Callers:
 *     ?_ProcessVidPn@CCD_BTL_ACTIVE_PATHS_COLLECTOR@@AEAAJPEAVDMMVIDPN@@_N@Z
 *     _BtlPreAcquireSharedAccess_&CCD_BTL_ACTIVE_PATHS_COLLECTOR::_CollectAllPathsAdaptersCallback_0_1_
 * Callees:
 *     ?_IsVirtualModeSupportDisabled@DXGMONITOR@@QEBA_NXZ
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BJ@@@QEBAXXZ
 *     ?AcquireCofuncModeSetRef@DMMVIDPNTARGET@@QEBAPEAVDMMVIDPNTARGETMODESET@@XZ
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAXI_N@Z
 *     ?AddingMonitorOrientation@ADAPTER_DISPLAY@@QEAA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@W42@I@Z
 *     ?ClearModalitySetId@CCD_TOPOLOGY@@QEBAXXZ
 *     ?GetGraphicsInfo@DMMVIDPNSOURCEMODE@@QEBAPEBU_D3DKMDT_GRAPHICS_RENDERING_FORMAT@@XZ
 *     ?GetSessionViewOwner@ADAPTER_DISPLAY@@QEBAPEAVSESSION_VIEW@@I@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsSourceAndTargetPinned@DMMVIDPNPRESENTPATH@@QEBAEXZ
 *     ?IsVidPnSourceActive@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?IsVidPnSourceVisible@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     DxgkIsVirtualizationDisabledForTarget
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall CCD_BTL_ACTIVE_PATHS_COLLECTOR::_ProcessVidPnPath(
        CCD_BTL_ACTIVE_PATHS_COLLECTOR *this,
        struct DXGADAPTER *a2,
        struct DMMVIDPNPRESENTPATH *a3,
        char a4,
        bool a5)
{
  unsigned __int16 v8; // r15
  __int64 v9; // rcx
  int v10; // eax
  bool v11; // si
  bool IsCoreResourceSharedOwner; // al
  unsigned int v13; // edx
  DXGMONITOR *v14; // rdi
  char IsVirtualModeSupportDisabled; // si
  __int64 v16; // rax
  bool v17; // r8
  bool v18; // dl
  int v19; // edi
  __int64 v20; // rcx
  _DWORD *v21; // rax
  int v22; // r10d
  int v23; // edi
  __int64 v24; // rax
  void **v25; // rdx
  _BYTE *v26; // rsi
  __int64 v27; // rax
  int v28; // r8d
  __int64 v29; // r14
  __int64 v30; // rcx
  char v31; // al
  int v32; // eax
  __int64 v33; // rax
  struct DMMVIDPNTARGETMODESET *v34; // rdi
  __int64 v35; // rcx
  __int128 v36; // xmm3
  __int128 v37; // xmm4
  __int64 v38; // xmm0_8
  struct DMMVIDPNTARGETMODESET *v39; // rbx
  DMMVIDPNSOURCEMODE *v40; // rcx
  int v41; // eax
  bool v42; // al
  const struct _D3DKMDT_GRAPHICS_RENDERING_FORMAT *GraphicsInfo; // rax
  __int128 v44; // xmm1
  enum _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION v45; // edx
  struct SESSION_VIEW *SessionViewOwner; // rax
  __int64 v47; // r9
  __int64 v48; // r8
  int v49; // eax
  __int64 result; // rax
  int IsVirtualizationDisabledForTarget; // eax
  __int64 v52; // r9
  bool v53; // [rsp+58h] [rbp-51h]
  bool v54; // [rsp+59h] [rbp-50h]
  bool v55; // [rsp+5Ah] [rbp-4Fh] BYREF
  bool v56[13]; // [rsp+5Bh] [rbp-4Eh] BYREF
  int v57; // [rsp+68h] [rbp-41h]
  int v58; // [rsp+6Ch] [rbp-3Dh]
  int v59; // [rsp+70h] [rbp-39h]
  DXGMONITOR *v60; // [rsp+78h] [rbp-31h] BYREF
  _BYTE v61[16]; // [rsp+80h] [rbp-29h] BYREF
  void **v62; // [rsp+90h] [rbp-19h]
  __int64 v63; // [rsp+B8h] [rbp+Fh]
  bool v65; // [rsp+118h] [rbp+6Fh] BYREF
  char v66; // [rsp+120h] [rbp+77h]

  v66 = a4;
  if ( (*(_BYTE *)(*(_QWORD *)this + 84LL) & 5) == 5 )
  {
    WdLogSingleEntry0(1LL);
    a4 = v66;
    WdLogGlobalForLineNumber = 221;
  }
  v8 = 0;
  v9 = *(_QWORD *)(*((_QWORD *)a3 + 12) + 96LL);
  v10 = *(_DWORD *)(*(_QWORD *)this + 84LL);
  if ( *(_DWORD *)(v9 + 92) )
  {
    if ( (v10 & 5) == 0 || (v10 & 4) != 0 && !*(_QWORD *)(v9 + 544) )
    {
      return 0LL;
    }
  }
  else if ( (v10 & 4) != 0 )
  {
    return 0LL;
  }
  if ( a4 && !DMMVIDPNPRESENTPATH::IsSourceAndTargetPinned(a3) )
  {
    WdLogSingleEntry5(
      1LL,
      *((int *)a2 + 104),
      *((unsigned int *)a2 + 103),
      *(unsigned int *)(*((_QWORD *)a3 + 11) + 24LL),
      *(unsigned int *)(*((_QWORD *)a3 + 12) + 24LL),
      *(_QWORD *)(*(_QWORD *)this + 64LL));
    WdLogGlobalForLineNumber = 255;
    return 0LL;
  }
  ++*((_WORD *)this + 4);
  v55 = 0;
  v11 = 0;
  v56[0] = 0;
  v65 = 0;
  IsCoreResourceSharedOwner = DXGADAPTER::IsCoreResourceSharedOwner(a2);
  v13 = *(_DWORD *)(*((_QWORD *)a3 + 12) + 24LL);
  if ( !IsCoreResourceSharedOwner )
  {
    IsVirtualizationDisabledForTarget = DxgkIsVirtualizationDisabledForTarget(
                                          *(struct _LUID *)((char *)a2 + 412),
                                          v13,
                                          &v65,
                                          &v55,
                                          v56,
                                          0LL,
                                          0LL,
                                          0LL);
    v17 = v55;
    v19 = IsVirtualizationDisabledForTarget;
    v18 = v56[0];
    v11 = v65;
    goto LABEL_28;
  }
  if ( !a2 || v13 == -1 )
  {
LABEL_27:
    v18 = 0;
    v19 = -1073741811;
    v17 = 0;
    goto LABEL_28;
  }
  *(_QWORD *)&v56[5] = *((_QWORD *)a2 + 396);
  if ( !*(_QWORD *)&v56[5] )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 10235;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The selected adapter is render-only",
      10235LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_27;
  }
  MONITOR_MGR::AcquireMonitorShared(&v60, (__int64)a2, v13, 1);
  v14 = v60;
  if ( !v60 )
  {
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v61);
    if ( v60 )
    {
      MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)((char *)v60 + 40));
    }
    goto LABEL_18;
  }
  if ( *((_DWORD *)v60 + 70) != 1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5407;
  }
  IsVirtualModeSupportDisabled = DXGMONITOR::_IsVirtualModeSupportDisabled(v14);
  MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)((char *)v14 + 40));
  v60 = 0LL;
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v61);
  if ( v60 )
  {
    MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)((char *)v60 + 40));
  }
  if ( !IsVirtualModeSupportDisabled )
  {
LABEL_18:
    v16 = *(_QWORD *)&v56[5];
    v17 = *(_BYTE *)(*(_QWORD *)&v56[5] + 290LL) == 0;
    v11 = *(_BYTE *)(*(_QWORD *)&v56[5] + 289LL) == 0;
    goto LABEL_19;
  }
  v16 = *(_QWORD *)&v56[5];
  v17 = 1;
  v11 = 1;
LABEL_19:
  v65 = v11;
  v55 = v17;
  if ( v11 || (v18 = 0, (*(_DWORD *)(v16 + 24) & 0x20) == 0) )
  {
    v18 = 1;
  }
  v56[0] = v18;
  v19 = 0;
LABEL_28:
  if ( v19 >= 0 )
  {
    v20 = *((_QWORD *)a3 + 12);
    v53 = !v18;
    v62 = *(void ***)this;
    v21 = *(_DWORD **)(v20 + 96);
    v54 = !v17;
    v56[1] = !v11;
    v22 = v21[21];
    v23 = v21[23];
    v59 = v21[20];
    v58 = *(_DWORD *)(v20 + 24);
    v24 = *((_QWORD *)a3 + 11);
    *(_DWORD *)&v56[5] = v22;
    v57 = *(_DWORD *)(v24 + 24);
    CCD_TOPOLOGY::ClearModalitySetId(v62);
    v25 = v62;
    v26 = v62[8];
    if ( v26 && (v27 = *((unsigned __int16 *)v26 + 10), (unsigned __int16)v27 < *((_WORD *)v26 + 11)) )
    {
      v28 = v59;
      v29 = 296 * v27;
      *(_QWORD *)&v26[v29 + 72] = *(_QWORD *)((char *)a2 + 412);
      *(_DWORD *)&v26[v29 + 80] = v57;
      *(_DWORD *)&v26[v29 + 84] = v58;
      v30 = 0x8700000000000LL;
      v31 = v56[1] | (4 * v53) | (2 * v54);
      *(_OWORD *)&v26[v29 + 312] = 0LL;
      v26[v29 + 185] = v31;
      v63 = 0LL;
      *(_QWORD *)&v26[v29 + 56] = 0x8700000000000LL;
      *(_OWORD *)&v26[v29 + 328] = 0LL;
      *(_QWORD *)&v26[v29 + 344] = v63;
      *(_DWORD *)&v26[v29 + 312] = *((_DWORD *)v25 + 22);
      if ( v28 != -2 )
      {
        v32 = *(_DWORD *)&v56[5];
        if ( *(_DWORD *)&v56[5] != -2 )
        {
          v30 = 0x8F00000000000LL;
          *(_DWORD *)&v26[v29 + 144] = v28;
          *(_QWORD *)&v26[v29 + 56] = 0x8F00000000000LL;
          *(_DWORD *)&v26[v29 + 148] = v32;
        }
      }
      *(_DWORD *)&v26[v29 + 268] = v23;
      if ( v23 )
      {
        *(_QWORD *)&v26[v29 + 56] = v30 | 0x1000000000LL;
      }
      ++*((_WORD *)v25[8] + 10);
      *(_DWORD *)&v26[v29 + 332] = *((unsigned __int16 *)a3 + 54);
      *(_DWORD *)&v26[v29 + 144] = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a3 + 12) + 96LL) + 80LL);
      *(_DWORD *)&v26[v29 + 148] = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a3 + 12) + 96LL) + 84LL);
      v33 = *(_QWORD *)&v26[v29 + 56] | 0x800000000000LL;
      *(_QWORD *)&v26[v29 + 56] = v33;
      if ( v66 )
      {
        *(_QWORD *)&v26[v29 + 56] = v33 | 0x8000000000000000uLL;
        *(_QWORD *)&v26[v29 + 56] |= -(__int64)((unsigned __int8)ADAPTER_DISPLAY::IsVidPnSourceActive(
                                                                   *((ADAPTER_DISPLAY **)a2 + 396),
                                                                   *(_DWORD *)&v26[v29 + 80]) != 0) & 0x20000000000LL;
        *(_QWORD *)&v26[v29 + 56] |= -(__int64)(ADAPTER_DISPLAY::IsVidPnSourceVisible(
                                                  *((ADAPTER_DISPLAY **)a2 + 396),
                                                  *(_DWORD *)&v26[v29 + 80]) != 0) & 0x80000000000LL;
        v34 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*((DMMVIDPNTARGET **)a3 + 12));
        v35 = *((_QWORD *)v34 + 18);
        if ( v35 )
        {
          v36 = *(_OWORD *)(v35 + 88);
          v37 = *(_OWORD *)(v35 + 104);
          v38 = *(_QWORD *)(v35 + 120);
          *(_OWORD *)&v26[v29 + 88] = *(_OWORD *)(v35 + 72);
          *(_OWORD *)&v26[v29 + 104] = v36;
          *(_OWORD *)&v26[v29 + 120] = v37;
          *(_QWORD *)&v26[v29 + 136] = v38;
          *(_QWORD *)&v26[v29 + 56] |= 0x87uLL;
          *(_DWORD *)&v26[v29 + 260] = *(_DWORD *)(v35 + 132);
          *(_DWORD *)&v26[v29 + 264] = *(_DWORD *)(v35 + 136);
          *(_QWORD *)&v26[v29 + 56] |= 8uLL;
          *(_QWORD *)&v26[v29 + 280] = *(_QWORD *)(v35 + 152);
          *(_QWORD *)&v26[v29 + 288] = *(_QWORD *)(v35 + 144);
          *(_DWORD *)&v26[v29 + 296] = *(_DWORD *)(v35 + 160);
          *(_QWORD *)&v26[v29 + 56] |= 0x801000000uLL;
        }
        else
        {
          *(_DWORD *)&v26[v29 + 260] = 0;
          *(_DWORD *)&v26[v29 + 264] = 4;
        }
        v39 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*((DMMVIDPNTARGET **)a3 + 11));
        v40 = (DMMVIDPNSOURCEMODE *)*((_QWORD *)v39 + 18);
        if ( v40 )
        {
          v41 = *((_DWORD *)v40 + 18);
          v42 = v41 == 3 || v41 == 4;
          v26[v29 + 184] = v42;
          GraphicsInfo = DMMVIDPNSOURCEMODE::GetGraphicsInfo(v40);
          v44 = *(_OWORD *)&GraphicsInfo->Stride;
          *(_OWORD *)&v26[v29 + 152] = *(_OWORD *)&GraphicsInfo->PrimSurfSize.cx;
          *(_OWORD *)&v26[v29 + 168] = v44;
          *(_QWORD *)&v26[v29 + 56] |= 0x100uLL;
          v45 = *((_DWORD *)a3 + 29);
          *(_DWORD *)&v26[v29 + 188] = v45;
          if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)this + 64LL) + 24LL) & 2) != 0 )
          {
            *(_DWORD *)&v26[v29 + 188] = ADAPTER_DISPLAY::AddingMonitorOrientation(
                                           *((ADAPTER_DISPLAY **)a2 + 396),
                                           v45,
                                           *(_DWORD *)(*((_QWORD *)a3 + 12) + 24LL));
          }
          *(_DWORD *)&v26[v29 + 192] = *((_DWORD *)a3 + 28);
          *(_QWORD *)&v26[v29 + 56] |= 0x40000000200uLL;
          if ( a5 )
          {
            SessionViewOwner = ADAPTER_DISPLAY::GetSessionViewOwner(
                                 *((ADAPTER_DISPLAY **)a2 + 396),
                                 *(_DWORD *)&v26[v29 + 80]);
            *(_QWORD *)&v26[v29 + 336] = SessionViewOwner;
            if ( SessionViewOwner )
            {
              v47 = 4032LL * *(unsigned int *)&v26[v29 + 80];
              v48 = *(_QWORD *)(*((_QWORD *)a2 + 396) + 128LL);
              *(_DWORD *)&v26[v29 + 208] = *((_DWORD *)SessionViewOwner + 8) - *((_DWORD *)SessionViewOwner + 6);
              *(_DWORD *)&v26[v29 + 212] = *((_DWORD *)SessionViewOwner + 9) - *((_DWORD *)SessionViewOwner + 7);
              *(_DWORD *)&v26[v29 + 200] = *((_DWORD *)SessionViewOwner + 6);
              *(_DWORD *)&v26[v29 + 204] = *((_DWORD *)SessionViewOwner + 7);
              *(_DWORD *)&v26[v29 + 224] = *(_DWORD *)(v47 + v48 + 688);
              *(_DWORD *)&v26[v29 + 232] = *(_DWORD *)(v47 + v48 + 696);
              *(_DWORD *)&v26[v29 + 228] = *(_DWORD *)(v47 + v48 + 692);
              *(_DWORD *)&v26[v29 + 236] = *(_DWORD *)(v47 + v48 + 700);
              *(_QWORD *)&v26[v29 + 56] |= 0x820800uLL;
              *(_QWORD *)&v26[v29 + 252] = *((_QWORD *)SessionViewOwner + 8);
            }
            *(_DWORD *)&v26[v29 + 272] = *(_DWORD *)(4032LL * *(unsigned int *)&v26[v29 + 80]
                                                   + *(_QWORD *)(*((_QWORD *)a2 + 396) + 128LL)
                                                   + 3812);
            *(_QWORD *)&v26[v29 + 56] |= 0x1000000000000uLL;
            v49 = (unsigned __int8)*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a3 + 12) + 96LL) + 536LL) + 168LL);
            if ( v49 == 12 )
            {
              *(_DWORD *)&v26[v29 + 248] = 259;
            }
            else if ( v49 == 13 )
            {
              *(_DWORD *)&v26[v29 + 248] = -1073741437;
            }
          }
        }
        ReferenceCounted::Release((struct DMMVIDPNTARGETMODESET *)((char *)v39 + 88));
        ReferenceCounted::Release((struct DMMVIDPNTARGETMODESET *)((char *)v34 + 88));
      }
    }
    else
    {
      v52 = *(_QWORD *)(*(_QWORD *)this + 64LL);
      if ( v52 )
      {
        v8 = *(_WORD *)(v52 + 22);
      }
      WdLogSingleEntry5(3LL, (__int64)this, *(_QWORD *)this, v52, v8, *((unsigned __int16 *)this + 4));
      WdLogGlobalForLineNumber = 312;
    }
    return 0LL;
  }
  WdLogSingleEntry3(
    2LL,
    *(unsigned int *)(*((_QWORD *)a3 + 12) + 24LL),
    *((int *)a2 + 104),
    *((unsigned int *)a2 + 103));
  result = (unsigned int)v19;
  WdLogGlobalForLineNumber = 290;
  return result;
}
