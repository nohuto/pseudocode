/*
 * XREFs of ?DmmRemovePathsFromVidPnSource@@YAJPEAVDXGDEVICE@@IE@Z
 * Callers:
 *     ?DxgkCddDisable@@YAJIII@Z
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??0ApplyPermissionWithinThisScope@@IEAA@QEAVProtectableFromChange@@EW4ActionPermission_T@1@E_KE@Z
 *     ??1ApplyPermissionWithinThisScope@@IEAA@XZ
 *     ?CacheLastClientCommittedVidPnRef@VIDPN_MGR@@QEAAJQEAVDMMVIDPN@@@Z
 *     ?CreateClientVidPnFromLastClientCommitedVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?DestroyCddAllocations@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@I@Z
 *     ?EnumPathTargetsFromSource@DMMVIDPNTOPOLOGY@@QEBAJI_KPEAI@Z
 *     ?FindPath@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@II@Z
 *     ?GetPrimaryPath@ADAPTER_DISPLAY@@QEBAXPEAI0PEAW4_DXGK_PRIMARY_TARGET_TYPE@@@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?PinContentScaling@DMMVIDPNPRESENTPATH@@QEAAJW4_D3DKMDT_VIDPN_PRESENT_PATH_SCALING@@@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?RemovePath@DMMVIDPNTOPOLOGY@@QEAAJIIPEAPEAVDMMVIDPNPRESENTPATH@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPN@@@@QEAAXPEAVDMMVIDPN@@@Z
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?SetVidPnSourceVisibility@ADAPTER_DISPLAY@@QEAAJIEIE@Z
 *     ?UnpinContentScaling@DMMVIDPNPRESENTPATH@@QEAAJXZ
 *     ?VidSchCancelDeferredVidPnSourceVisibility@VIDSCH_EXPORT@@QEAAXPEAU_VIDSCH_GLOBAL@@I@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall DmmRemovePathsFromVidPnSource(struct DXGDEVICE *a1, unsigned int a2, char a3)
{
  __int64 v3; // rdi
  __int64 v5; // rsi
  unsigned int v6; // r12d
  VIDPN_MGR *v7; // rbx
  __int64 v8; // r9
  ADAPTER_DISPLAY *v9; // rcx
  unsigned int v10; // eax
  unsigned int v11; // ebx
  char v12; // r14
  int v13; // eax
  __int64 v14; // rdx
  struct DMMVIDPNPRESENTPATH *Path; // r14
  enum _D3DKMDT_VIDPN_PRESENT_PATH_SCALING v16; // eax
  int v17; // eax
  struct DMMVIDPN *v18; // rbx
  struct DXGDEVICE *v19; // r12
  VIDPN_MGR *v20; // r14
  int v21; // eax
  ADAPTER_DISPLAY *v22; // rbx
  int v23; // eax
  int ClientCommittedVidPnRef; // eax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r14
  _QWORD *v28; // rax
  int v29; // eax
  __int64 v30; // rcx
  __int64 v31; // r8
  int v32; // eax
  __int64 v33; // rdx
  __int64 v34; // rbx
  __int64 v36; // [rsp+20h] [rbp-E0h]
  char v37; // [rsp+50h] [rbp-B0h]
  _BYTE v38[3]; // [rsp+51h] [rbp-AFh] BYREF
  unsigned int v39; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v40; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v41; // [rsp+5Ch] [rbp-A4h] BYREF
  __int64 *v42; // [rsp+60h] [rbp-A0h] BYREF
  int v43; // [rsp+68h] [rbp-98h] BYREF
  enum _D3DKMDT_VIDPN_PRESENT_PATH_SCALING v44; // [rsp+6Ch] [rbp-94h]
  DMMVIDPNTOPOLOGY *v45; // [rsp+70h] [rbp-90h]
  ADAPTER_DISPLAY *v46; // [rsp+78h] [rbp-88h]
  VIDPN_MGR *v47; // [rsp+80h] [rbp-80h]
  struct DXGDEVICE *v48; // [rsp+88h] [rbp-78h]
  __int64 v49; // [rsp+90h] [rbp-70h] BYREF
  struct DMMVIDPN *v50; // [rsp+98h] [rbp-68h]
  _BYTE v51[32]; // [rsp+A0h] [rbp-60h] BYREF
  _DWORD v52[68]; // [rsp+C0h] [rbp-40h] BYREF

  v3 = *((_QWORD *)a1 + 237);
  v48 = a1;
  v5 = a2;
  v6 = 0;
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)v3) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 14201;
  }
  v46 = *(ADAPTER_DISPLAY **)(v3 + 3168);
  v47 = (VIDPN_MGR *)*((_QWORD *)v46 + 13);
  v7 = v47;
  EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v49, (__int64)v47);
  WdLogSingleEntry2(7LL, v5, (__int64)v47);
  WdLogGlobalForLineNumber = 14219;
  v42 = 0LL;
  if ( (int)VIDPN_MGR::CreateClientVidPnFromLastClientCommitedVidPn(v47, (__int64 *)&v42) < 0 )
  {
    WdLogSingleEntry1(2LL, (__int64)v7);
    WdLogGlobalForLineNumber = 14230;
    goto LABEL_50;
  }
  v50 = (struct DMMVIDPN *)v42;
  v45 = (DMMVIDPNTOPOLOGY *)(v42 + 12);
  ApplyPermissionWithinThisScope::ApplyPermissionWithinThisScope(
    (__int64)v51,
    (unsigned __int64)(v42 + 19) & -(__int64)(v42 + 12 != 0LL),
    2u,
    v8,
    v36,
    v42[17]);
  v39 = -1;
  v40 = -1;
  if ( a3 )
  {
    v9 = *(ADAPTER_DISPLAY **)(v3 + 3168);
    v41 = 0;
    v43 = 0;
    ADAPTER_DISPLAY::GetPrimaryPath(v9, &v41, &v40, (enum _DXGK_PRIMARY_TARGET_TYPE *)&v43);
    v10 = v40;
    if ( v41 != (_DWORD)v5 )
    {
      v10 = -1;
    }
    v39 = v10;
    v40 = v10;
  }
  v11 = v39;
  v12 = 0;
  v37 = 0;
  while ( 1 )
  {
    v39 = -1;
    v13 = DMMVIDPNTOPOLOGY::EnumPathTargetsFromSource(v45, v5, v6, &v39);
    if ( v13 < 0 )
    {
      if ( v13 == -1071774919 )
      {
        break;
      }
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 14275;
    }
    if ( v39 == -1 )
    {
      break;
    }
    if ( v39 == v11 )
    {
      Path = DMMVIDPNTOPOLOGY::FindPath(v45, v5, v39);
      if ( !Path )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 14303;
      }
      v16 = *((_DWORD *)Path + 28);
      v44 = v16;
      if ( v16 == D3DKMDT_VPPS_UNPINNED )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 14309;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"ScalingMode != D3DKMDT_VPPS_UNPINNED",
          14309LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      else if ( ((v16 - 1) & 0xFFFFFFFD) == 0 )
      {
        goto LABEL_30;
      }
      if ( (*((_DWORD *)Path + 30) & 4) == 0 )
      {
LABEL_30:
        v12 = v37;
        goto LABEL_31;
      }
      if ( (int)DMMVIDPNPRESENTPATH::UnpinContentScaling(Path, v14) < 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 14327;
      }
      v17 = DMMVIDPNPRESENTPATH::PinContentScaling(Path, D3DKMDT_VPPS_STRETCHED);
      if ( v17 < 0 )
      {
        WdLogSingleEntry3(2LL, v5, v3, v17);
        WdLogGlobalForLineNumber = 14338;
        if ( (int)DMMVIDPNPRESENTPATH::PinContentScaling(Path, v44) < 0 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 14340;
        }
      }
      v12 = 1;
      v37 = 1;
    }
    else
    {
      if ( (int)DMMVIDPNTOPOLOGY::RemovePath(v45, v5, v39, 0LL) < 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 14290;
      }
      v12 = 1;
      --v6;
      v37 = 1;
    }
LABEL_31:
    ++v6;
  }
  v18 = v50;
  if ( !v12 )
  {
    v20 = v47;
    v19 = v48;
LABEL_39:
    ClientCommittedVidPnRef = VIDPN_MGR::CacheLastClientCommittedVidPnRef(v20, v18);
    v27 = ClientCommittedVidPnRef;
    if ( ClientCommittedVidPnRef < 0 )
    {
      v28 = (_QWORD *)WdLogNewEntry5_WdTrace(v26, v25);
      v28[3] = v18;
      v28[4] = v3;
      v28[5] = v27;
      WdLogGlobalForLineNumber = 14389;
    }
    v22 = v46;
    v29 = ADAPTER_DISPLAY::DestroyCddAllocations(v46, v19, v5);
    if ( v29 < 0 )
    {
      WdLogSingleEntry3(2LL, v5, v3, v29);
      WdLogGlobalForLineNumber = 14405;
    }
    goto LABEL_43;
  }
  memset(v52, 0, 0x104uLL);
  v19 = v48;
  v20 = v47;
  v38[0] = 0;
  v21 = VIDPN_MGR::SetTimingsFromVidPn(v47, 0, 1, v50, (struct D3DKMT_VIDPN_SOURCE_MASKS *)v52, v38, 0, v48, 0LL);
  if ( v21 < 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)v18, v21);
    WdLogGlobalForLineNumber = 14363;
    goto LABEL_35;
  }
  v23 = v52[21];
  if ( !_bittest(&v23, v5) )
  {
    goto LABEL_39;
  }
  WdLogSingleEntry3(3LL, (__int64)v18, v5, -1071774970LL);
  WdLogGlobalForLineNumber = 14372;
LABEL_35:
  v22 = v46;
LABEL_43:
  v30 = *(_QWORD *)(v3 + 3176);
  if ( v30 )
  {
    VIDSCH_EXPORT::VidSchCancelDeferredVidPnSourceVisibility(
      *(VIDSCH_EXPORT **)(v30 + 736),
      *(struct _VIDSCH_GLOBAL **)(v30 + 744),
      v5);
  }
  else
  {
    v31 = *((_QWORD *)v22 + 58);
    if ( v31 )
    {
      _InterlockedExchange((volatile __int32 *)(3040 * v5 + *(_QWORD *)(v31 + 8) + 1080), 0);
    }
  }
  v32 = ADAPTER_DISPLAY::SetVidPnSourceVisibility(v22, v5, 0LL, 0x100u, 0);
  if ( v32 < 0 )
  {
    v34 = v32;
    WdLogSingleEntry3(2LL, v5, v3, v32);
    WdLogGlobalForLineNumber = 14445;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to reset VidPn source visibility on VidPn source 0x%I64x on adapter 0x%I64x (Status = 0x%I64x).",
      v5,
      v3,
      v34,
      0LL,
      0LL);
  }
  ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope((ApplyPermissionWithinThisScope *)v51, v33);
LABEL_50:
  auto_rc<DMMVIDPN>::reset((__int64 *)&v42, 0LL);
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v49 + 40));
  return 0LL;
}
