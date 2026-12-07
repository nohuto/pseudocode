/*
 * XREFs of _BtlPreAcquireSharedAccess_&CCD_BTL_ACTIVE_PATHS_COLLECTOR::_CollectAllPathsAdaptersCallback_0_1_
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??0ApplyPermissionWithinThisScope@@IEAA@QEAVProtectableFromChange@@EW4ActionPermission_T@1@E_KE@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1ApplyPermissionWithinThisScope@@IEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ?_ProcessVidPn@CCD_BTL_ACTIVE_PATHS_COLLECTOR@@AEAAJPEAVDMMVIDPN@@_N@Z
 *     ?_ProcessVidPnPath@CCD_BTL_ACTIVE_PATHS_COLLECTOR@@AEAAJPEAVDXGADAPTER@@PEAVDMMVIDPNPRESENTPATH@@_N2@Z
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?AddPathToVidPnTopology@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTOPOLOGY@@IIW4_D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE@@GEW4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@@Z
 *     ?CreateClientVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?CreateClientVidPnFromLastClientCommitedVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?FindPath@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@II@Z
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?GetNextTarget@DMMVIDEOPRESENTTARGETSET@@QEBAPEBVDMMVIDEOPRESENTTARGET@@QEBV2@@Z
 *     ?IsBddFallbackDriver@DXGADAPTER@@QEBAEXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?RemovePath@DMMVIDPNTOPOLOGY@@QEAAJIIPEAPEAVDMMVIDPNPRESENTPATH@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPN@@@@QEAAXPEAVDMMVIDPN@@@Z
 *     __security_check_cookie
 *     DxgkIsMSBDDFallbackEnabled
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall BtlPreAcquireSharedAccess__CCD_BTL_ACTIVE_PATHS_COLLECTOR::_CollectAllPathsAdaptersCallback_0_1_(
        DXGADAPTER *this,
        __int64 *a2)
{
  unsigned int v3; // r14d
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r13
  VIDPN_MGR *v9; // r13
  int ClientVidPnFromLastClientCommitedVidPn; // eax
  __int64 v11; // r15
  struct DMMVIDPN *v12; // rbx
  int v13; // eax
  struct DMMVIDPNTOPOLOGY *v14; // rcx
  _QWORD *v15; // rbx
  __int64 v16; // rdx
  _QWORD *v17; // rdi
  const struct DMMVIDEOPRESENTTARGET *v18; // rdi
  unsigned int v19; // r9d
  char *v20; // rax
  char *v21; // rcx
  int v22; // eax
  struct DMMVIDPNPRESENTPATH *Path; // rax
  __int64 v24; // r9
  __int64 v25; // rdx
  const struct DMMVIDEOPRESENTTARGET *NextTarget; // rax
  char *v27; // rax
  __int64 v29; // rdi
  struct DXGADAPTER *v30; // rax
  ReferenceCounted *v31; // rcx
  _QWORD *v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rbx
  struct DXGADAPTER *ContainingAdapter; // rax
  __int64 v36; // rbx
  struct DXGADAPTER *v37; // rax
  __int64 v38; // rsi
  struct DXGADAPTER *v39; // rax
  __int64 v40; // rdi
  struct DXGADAPTER *v41; // rax
  __int64 v42; // rdi
  struct DXGADAPTER *v43; // rax
  __int64 v44; // [rsp+20h] [rbp-E0h]
  unsigned int v45; // [rsp+50h] [rbp-B0h]
  DMMVIDPNTOPOLOGY *v46; // [rsp+58h] [rbp-A8h]
  struct DMMVIDPN *v47; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v48; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v49; // [rsp+70h] [rbp-90h]
  __int64 v50; // [rsp+78h] [rbp-88h] BYREF
  char v51[8]; // [rsp+80h] [rbp-80h] BYREF
  DXGADAPTER *v52; // [rsp+88h] [rbp-78h]
  char v53; // [rsp+90h] [rbp-70h]
  char *v54; // [rsp+98h] [rbp-68h]
  _BYTE v55[32]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v56[144]; // [rsp+C0h] [rbp-40h] BYREF

  v52 = this;
  v3 = 0;
  v53 = 0;
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v51);
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v51);
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v56, this, 0LL);
  v5 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v56, 0LL);
  if ( v5 < 0 )
  {
    if ( v5 == -1073741130 )
    {
      v32 = (_QWORD *)WdLogNewEntry5_WdTrace(v7, v6);
      v32[3] = this;
      v32[4] = *((int *)this + 104);
      v32[5] = *((unsigned int *)this + 103);
      v32[6] = a2;
      WdLogGlobalForLineNumber = 60;
    }
    else
    {
      v3 = v5;
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v56);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v51);
    return v3;
  }
  if ( *((_BYTE *)this + 3065) || DXGADAPTER::IsBddFallbackDriver(this) && !DxgkIsMSBDDFallbackEnabled() )
  {
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v56);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v51);
    return 0LL;
  }
  v8 = *((_QWORD *)this + 396);
  if ( !v8 )
  {
    LODWORD(v11) = 0;
    goto LABEL_45;
  }
  v9 = *(VIDPN_MGR **)(v8 + 104);
  EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v48, (__int64)v9);
  v47 = 0LL;
  ClientVidPnFromLastClientCommitedVidPn = VIDPN_MGR::CreateClientVidPnFromLastClientCommitedVidPn(v9, (__int64 *)&v47);
  v11 = ClientVidPnFromLastClientCommitedVidPn;
  if ( ClientVidPnFromLastClientCommitedVidPn < 0 )
  {
    v34 = *((unsigned int *)VIDPN_MGR::GetContainingAdapter(v9) + 103);
    ContainingAdapter = VIDPN_MGR::GetContainingAdapter(v9);
    WdLogSingleEntry5(2LL, v11, (__int64)v9, *a2, *((int *)ContainingAdapter + 104), v34);
    WdLogGlobalForLineNumber = 727;
    v36 = *((unsigned int *)VIDPN_MGR::GetContainingAdapter(v9) + 103);
    v37 = VIDPN_MGR::GetContainingAdapter(v9);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to create copy of the client VidPN from last-client committed vidpn. (Status = 0x%I64x, pVidPnMgr = 0x%I64x"
       ", m_pTopology = 0x%I64x, i_pAdapter->GetLuid() = 0x%I64x%08I64x)",
      v11,
      (__int64)v9,
      *a2,
      *((int *)v37 + 104),
      v36);
LABEL_43:
    if ( !v47 )
    {
      goto LABEL_44;
    }
    v31 = (struct DMMVIDPN *)((char *)v47 + 24);
LABEL_56:
    ReferenceCounted::Release(v31);
    goto LABEL_44;
  }
  v12 = v47;
  v54 = (char *)v47 + 96;
  if ( v47 == (struct DMMVIDPN *)-96LL )
  {
    v40 = *((unsigned int *)VIDPN_MGR::GetContainingAdapter(v9) + 103);
    v41 = VIDPN_MGR::GetContainingAdapter(v9);
    WdLogSingleEntry5(3LL, -96LL, (__int64)a2, *a2, *((int *)v41 + 104), v40);
    WdLogGlobalForLineNumber = 740;
    goto LABEL_67;
  }
  LODWORD(v11) = CCD_BTL_ACTIVE_PATHS_COLLECTOR::_ProcessVidPn((CCD_BTL_ACTIVE_PATHS_COLLECTOR *)a2, v47, 1);
  if ( (int)v11 < 0 )
  {
    v42 = *((unsigned int *)VIDPN_MGR::GetContainingAdapter(v9) + 103);
    v43 = VIDPN_MGR::GetContainingAdapter(v9);
    WdLogSingleEntry5(2LL, (__int64)v12, (__int64)a2, *a2, *((int *)v43 + 104), v42);
    WdLogGlobalForLineNumber = 753;
    goto LABEL_67;
  }
  v50 = 0LL;
  v13 = VIDPN_MGR::CreateClientVidPn((struct _KTHREAD **)v9, &v50);
  v11 = v13;
  if ( v13 < 0 )
  {
    v29 = *((unsigned int *)VIDPN_MGR::GetContainingAdapter(v9) + 103);
    v30 = VIDPN_MGR::GetContainingAdapter(v9);
    WdLogSingleEntry5(2LL, v11, (__int64)v9, *a2, *((int *)v30 + 104), v29);
    WdLogGlobalForLineNumber = 771;
    if ( !v50 )
    {
LABEL_50:
      if ( !v12 )
      {
        goto LABEL_44;
      }
      v31 = (struct DMMVIDPN *)((char *)v12 + 24);
      goto LABEL_56;
    }
    v33 = v50 + 24;
LABEL_59:
    ReferenceCounted::Release((ReferenceCounted *)v33);
    goto LABEL_50;
  }
  v14 = (struct DMMVIDPNTOPOLOGY *)(v50 + 96);
  v46 = (DMMVIDPNTOPOLOGY *)(v50 + 96);
  if ( v50 == -96 )
  {
    v38 = *((unsigned int *)VIDPN_MGR::GetContainingAdapter(v9) + 103);
    v39 = VIDPN_MGR::GetContainingAdapter(v9);
    WdLogSingleEntry5(2LL, -96LL, (__int64)a2, *a2, *((int *)v39 + 104), v38);
    WdLogGlobalForLineNumber = 784;
    v33 = -72LL;
    goto LABEL_59;
  }
  _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v9 + 15) + 72LL));
  v15 = (_QWORD *)*((_QWORD *)v9 + 15);
  v16 = 0LL;
LABEL_11:
  v45 = v16;
  if ( (unsigned int)v16 >= *(_DWORD *)(*((_QWORD *)this + 396) + 96LL) )
  {
    if ( v15 )
    {
      ReferenceCounted::Release((ReferenceCounted *)(v15 + 8));
    }
    if ( v50 )
    {
      ReferenceCounted::Release((ReferenceCounted *)(v50 + 24));
    }
    goto LABEL_43;
  }
  v17 = (_QWORD *)v15[3];
  if ( v17 == v15 + 3 )
  {
    v18 = 0LL;
  }
  else
  {
    v18 = (const struct DMMVIDEOPRESENTTARGET *)(v17 - 1);
  }
  while ( 1 )
  {
    if ( !v18 )
    {
      v16 = (unsigned int)(v16 + 1);
      goto LABEL_11;
    }
    v19 = *((_DWORD *)v18 + 6);
    v49 = v19;
    v20 = (char *)*((_QWORD *)v54 + 3);
    if ( v20 != v54 + 24 )
    {
      v21 = v20 - 8;
      if ( v20 != (char *)8 )
      {
        do
        {
          if ( *(_DWORD *)(*((_QWORD *)v21 + 11) + 24LL) == (_DWORD)v16
            && *(_DWORD *)(*((_QWORD *)v21 + 12) + 24LL) == v19 )
          {
            break;
          }
          v27 = (char *)*((_QWORD *)v21 + 1);
          v21 = v27 - 8;
          if ( v27 == v54 + 24 )
          {
            v21 = 0LL;
          }
        }
        while ( v21 );
        if ( v21 )
        {
          goto LABEL_32;
        }
      }
      v14 = v46;
    }
    if ( *((_DWORD *)v18 + 21) == 15 && !*((_QWORD *)v18 + 14) )
    {
      goto LABEL_32;
    }
    if ( *((_QWORD *)v14 + 5) )
    {
      WdLogSingleEntry0(1LL, v16);
      WdLogGlobalForLineNumber = 821;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pScratchVidPnTopology->GetNumPaths() == 0",
        821LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v14 = v46;
      LODWORD(v16) = v45;
      v19 = v49;
    }
    v22 = VIDPN_MGR::AddPathToVidPnTopology(
            v9,
            v14,
            v16,
            v19,
            (enum _D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE)255,
            0xFFFFu,
            0,
            D3DKMDT_MCC_IGNORE);
    v11 = v22;
    if ( v22 == -1071774975 )
    {
      LODWORD(v11) = 0;
      goto LABEL_32;
    }
    if ( v22 < 0 )
    {
      break;
    }
    if ( *((_QWORD *)v46 + 5) != 1LL )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 852;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pScratchVidPnTopology->GetNumPaths() == 1",
        852LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    Path = DMMVIDPNTOPOLOGY::FindPath(v46, v45, v49);
    LODWORD(v11) = CCD_BTL_ACTIVE_PATHS_COLLECTOR::_ProcessVidPnPath(
                     (CCD_BTL_ACTIVE_PATHS_COLLECTOR *)a2,
                     this,
                     Path,
                     0,
                     0);
    if ( (int)v11 < 0 )
    {
      goto LABEL_70;
    }
    ApplyPermissionWithinThisScope::ApplyPermissionWithinThisScope((__int64)v55, (__int64)v46 + 56, 2u, v24, v44, 255LL);
    DMMVIDPNTOPOLOGY::RemovePath(v46, v45, v49, 0LL);
    if ( *((_QWORD *)v46 + 5) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 876;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pScratchVidPnTopology->GetNumPaths() == 0",
        876LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope((ApplyPermissionWithinThisScope *)v55, v25);
LABEL_32:
    NextTarget = DMMVIDEOPRESENTTARGETSET::GetNextTarget((DMMVIDEOPRESENTTARGETSET *)v15, v18);
    v14 = v46;
    v18 = NextTarget;
    v16 = v45;
  }
  WdLogSingleEntry1(2LL, v22);
  WdLogGlobalForLineNumber = 847;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"AddPathToVidPnTopology() failed. (Status = 0x%I64x)",
    v11,
    0LL,
    0LL,
    0LL,
    0LL);
LABEL_70:
  if ( v15 )
  {
    ReferenceCounted::Release((ReferenceCounted *)(v15 + 8));
  }
  auto_rc<DMMVIDPN>::reset(&v50, 0LL);
LABEL_67:
  auto_rc<DMMVIDPN>::reset((__int64 *)&v47, 0LL);
LABEL_44:
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v48 + 40));
LABEL_45:
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v56);
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v51);
  return (unsigned int)v11;
}
