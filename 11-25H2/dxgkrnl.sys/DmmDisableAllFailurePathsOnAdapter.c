/*
 * XREFs of ?DmmDisableAllFailurePathsOnAdapter@@YAJPEAXKW4_DMM_CLIENT_TYPE@@PEAVDXGDEVICE@@@Z
 * Callers:
 *     ?FinalizeTopologyOnAdapter@CCD_TOPOLOGY@@AEAAJPEAVDXGPROCESS@@K@Z
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??0ApplyPermissionWithinThisScope@@IEAA@QEAVProtectableFromChange@@EW4ActionPermission_T@1@E_KE@Z
 *     ??1ApplyPermissionWithinThisScope@@IEAA@XZ
 *     ?CacheLastClientCommittedVidPnRef@VIDPN_MGR@@QEAAJQEAVDMMVIDPN@@@Z
 *     ?CreateClientVidPnFromLastClientCommitedVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?GetNumPathsFromSource@DMMVIDPNTOPOLOGY@@QEBAJIPEA_K@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?RemoveAllPathsFromSource@DMMVIDPNTOPOLOGY@@QEAAJI@Z
 *     ?reset@?$auto_rc@VDMMVIDPN@@@@QEAAXPEAVDMMVIDPN@@@Z
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?SetVidPnSourceActive@ADAPTER_DISPLAY@@QEAAJI_NPEBU_DXGK_DISPLAYMODE_INFO@@00@Z
 *     __security_check_cookie
 *     memset
 */

__int64 __fastcall DmmDisableAllFailurePathsOnAdapter(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  VIDPN_MGR *v7; // r15
  int ClientVidPnFromLastClientCommitedVidPn; // eax
  unsigned int v9; // ebx
  unsigned int v10; // esi
  struct DMMVIDPN *v11; // rbx
  __int64 *v12; // r13
  int NumPathsFromSource; // eax
  __int64 v14; // r9
  int v15; // eax
  __int64 v16; // rdx
  int v17; // eax
  __int64 v18; // rax
  unsigned int v19; // esi
  char v20; // al
  __int64 v22; // [rsp+20h] [rbp-E0h]
  _BYTE v23[8]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v24; // [rsp+58h] [rbp-A8h] BYREF
  struct DMMVIDPN *v25; // [rsp+60h] [rbp-A0h] BYREF
  VIDPN_MGR *v26; // [rsp+68h] [rbp-98h]
  __int64 v27; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v28[24]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v29[272]; // [rsp+90h] [rbp-70h] BYREF

  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)a1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4183;
  }
  if ( a4 && (*(_DWORD *)(a4 + 464) != 2 || *(_QWORD *)(a4 + 1896) != a1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4186;
  }
  v26 = *(VIDPN_MGR **)(*(_QWORD *)(a1 + 3168) + 104LL);
  v7 = v26;
  EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v27, (__int64)v26);
  v25 = 0LL;
  ClientVidPnFromLastClientCommitedVidPn = VIDPN_MGR::CreateClientVidPnFromLastClientCommitedVidPn(v26, (__int64 *)&v25);
  v9 = ClientVidPnFromLastClientCommitedVidPn;
  if ( ClientVidPnFromLastClientCommitedVidPn < 0 )
  {
    WdLogSingleEntry3(2LL, *(int *)(a1 + 416), *(unsigned int *)(a1 + 412), ClientVidPnFromLastClientCommitedVidPn);
    WdLogGlobalForLineNumber = 4212;
    goto LABEL_34;
  }
  v10 = 0;
  v11 = v25;
  v12 = (__int64 *)((char *)v25 + 96);
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 3168) + 96LL) )
  {
    while ( 1 )
    {
      if ( _bittest(&a2, v10) )
      {
        v24 = 0LL;
        NumPathsFromSource = DMMVIDPNTOPOLOGY::GetNumPathsFromSource((DMMVIDPNTOPOLOGY *)v12, v10, &v24);
        if ( NumPathsFromSource >= 0 )
        {
          goto LABEL_15;
        }
        if ( NumPathsFromSource != -1071774919 || v24 )
        {
          break;
        }
      }
LABEL_20:
      if ( ++v10 >= *(_DWORD *)(*(_QWORD *)(a1 + 3168) + 96LL) )
      {
        v7 = v26;
        goto LABEL_22;
      }
    }
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4240;
LABEL_15:
    if ( v24 )
    {
      ApplyPermissionWithinThisScope::ApplyPermissionWithinThisScope(
        (__int64)v28,
        (unsigned __int64)(v12 + 7) & -(__int64)(v12 != 0LL),
        2u,
        v14,
        v22,
        v12[5]);
      v15 = DMMVIDPNTOPOLOGY::RemoveAllPathsFromSource((DMMVIDPNTOPOLOGY *)v12, v10);
      if ( ((v15 + 0x80000000) & 0x80000000) == 0 && v15 != -1071774919 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 4257;
      }
      ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope((ApplyPermissionWithinThisScope *)v28, v16);
    }
    goto LABEL_20;
  }
LABEL_22:
  memset(v29, 0, 0x104uLL);
  v23[0] = 0;
  v17 = VIDPN_MGR::SetTimingsFromVidPn(
          v7,
          0,
          1,
          v11,
          (struct D3DKMT_VIDPN_SOURCE_MASKS *)v29,
          v23,
          0,
          (struct DXGDEVICE *)a4,
          0LL);
  if ( v17 < 0 )
  {
    WdLogSingleEntry2(2LL, (__int64)v11, v17);
    v18 = *(_QWORD *)(a1 + 3168);
    v19 = 0;
    for ( WdLogGlobalForLineNumber = 4279; v19 < *(_DWORD *)(v18 + 96); ++v19 )
    {
      if ( _bittest(&a2, v19) )
      {
        ADAPTER_DISPLAY::SetVidPnSourceActive((PERESOURCE **)v18, v19, 0, 0LL, 0, 0);
      }
      v18 = *(_QWORD *)(a1 + 3168);
    }
  }
  v20 = v23[0];
  if ( (v23[0] & 1) != 0 )
  {
    WdLogSingleEntry0(1LL);
    v20 = v23[0];
    WdLogGlobalForLineNumber = 4293;
  }
  if ( (v20 & 2) != 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4294;
  }
  if ( (int)VIDPN_MGR::CacheLastClientCommittedVidPnRef(v7, v11) < 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4300;
  }
  v9 = 0;
LABEL_34:
  auto_rc<DMMVIDPN>::reset((__int64 *)&v25, 0LL);
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v27 + 40));
  return v9;
}
