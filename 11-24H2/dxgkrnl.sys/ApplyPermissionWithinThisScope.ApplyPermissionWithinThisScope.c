/*
 * XREFs of ??0ApplyPermissionWithinThisScope@@IEAA@QEAVProtectableFromChange@@EW4ActionPermission_T@1@E_KE@Z
 * Callers:
 *     ??0DMMVIDPN@@QEAA@AEBV0@@Z
 *     ??0DMMVIDPN@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ?_AddPathToVidPnTopology@VIDPN_MGR@@AEBAJQEAVDMMVIDPNTOPOLOGY@@QEAVDMMVIDPNPRESENTPATH@@W4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@E@Z
 *     ?_EnumVidPnCofuncModality@VIDPN_MGR@@AEBAJQEAUD3DKMDT_HVIDPN__@@W4VIDPN_CHANGE@1@QEBU_DXGK_ENUM_PIVOT@@@Z
 *     ?_FindAnchorAdaptersCallback@_ANCHOR_INFO@BTL_TOPOLOGY_CONSTRUCTOR@@SAJPEAVDXGADAPTER@@PEAX@Z
 *     ?CommitVidPnOnAdapter@VIDPN_MGR@@AEAAJKW4_DMM_CLIENT_TYPE@@QEBVDMMVIDPN@@KPEAU_DXGK_SET_TIMING_PATH_INFO@@PEAIPEAUD3DKMT_VIDPN_SOURCE_MASKS@@AEAK3PEAU_DXGK_SET_TIMING_RESULTS@@PEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@E@Z
 *     ?DmmDisableAllFailurePathsOnAdapter@@YAJPEAXKW4_DMM_CLIENT_TYPE@@PEAVDXGDEVICE@@@Z
 *     ?DmmRemovePathsFromVidPnSource@@YAJPEAVDXGDEVICE@@IE@Z
 *     ?RecommendFunctionalVidPn@VIDPN_MGR@@QEAAJW4_DXGK_RECOMMENDFUNCTIONALVIDPN_REASON@@QEAXIQEAPEAVDMMVIDPN@@@Z
 *     ?RemoveAllPathsFromSource@DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJPEAUD3DKMDT_HVIDPNTOPOLOGY__@@I@Z
 *     ?RemovePathFromVidPnTopology@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTOPOLOGY@@IIE@Z
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 *     _BtlPreAcquireSharedAccess_&CCD_BTL_ACTIVE_PATHS_COLLECTOR::_CollectAllPathsAdaptersCallback_0_1_
 * Callees:
 *     ?LogPermissionChange@DMMVIDPNTOPOLOGY@@UEAAXEW4ActionPermission_T@ProtectableFromChange@@_KE@Z
 *     _guard_dispatch_icall
 *     memset
 */

__int64 __fastcall ApplyPermissionWithinThisScope::ApplyPermissionWithinThisScope(
        __int64 a1,
        __int64 a2,
        unsigned __int8 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  unsigned __int64 v6; // rsi
  __int64 v7; // rbx
  int v9; // eax
  _QWORD *(__fastcall *v10)(__int64, __int64, int, __int64, unsigned __int8); // rax

  v6 = a3;
  *(_BYTE *)(a1 + 8) = a3;
  v7 = a2;
  *(_BYTE *)(a1 + 10) = 1;
  *(_QWORD *)a1 = a2;
  if ( a3 >= *(_BYTE *)(a2 + 20) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 243;
  }
  v9 = *(unsigned __int16 *)(v7 + 22);
  *(_BYTE *)(a1 + 9) = _bittest(&v9, v6);
  if ( v6 >= *(_QWORD *)(v7 + 40) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 74;
  }
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v6 + *(_QWORD *)(v7 + 48));
  if ( v6 >= *(_QWORD *)(v7 + 80) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 74;
  }
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(*(_QWORD *)(v7 + 88) + 8 * v6);
  if ( !*(_BYTE *)(a1 + 9) )
  {
    if ( (*(_BYTE *)(a1 + 11) & 0xF) != 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 212;
    }
    if ( *(_QWORD *)(a1 + 16) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 213;
    }
    if ( !*(_BYTE *)(a1 + 9) )
    {
      if ( (unsigned __int8)v6 >= *(_BYTE *)(v7 + 20) && (_BYTE)v6 != 0xFF )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 68;
      }
      LOBYTE(a2) = v6;
      v10 = *(_QWORD *(__fastcall **)(__int64, __int64, int, __int64, unsigned __int8))(*(_QWORD *)v7 + 24LL);
      if ( v10 == DMMVIDPNTOPOLOGY::LogPermissionChange )
      {
        DMMVIDPNTOPOLOGY::LogPermissionChange(v7, a2, 1, a6, 0xFFu);
      }
      else
      {
        v10(v7, a2, 1, a6, -1u);
      }
      if ( (_BYTE)v6 == 0xFF )
      {
        if ( a6 != 255 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 78;
        }
        *(_WORD *)(v7 + 22) |= (2 << *(_BYTE *)(v7 + 20)) - 1;
        memset(*(void **)(v7 + 48), 0, *(_QWORD *)(v7 + 40));
      }
      else
      {
        *(_WORD *)(v7 + 22) |= 1 << v6;
        if ( v6 >= *(_QWORD *)(v7 + 40) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 82;
        }
        *(_BYTE *)(v6 + *(_QWORD *)(v7 + 48)) &= 0xF0u;
        if ( v6 >= *(_QWORD *)(v7 + 80) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 82;
        }
        *(_QWORD *)(*(_QWORD *)(v7 + 88) + 8 * v6) = a6;
      }
    }
  }
  return a1;
}
