/*
 * XREFs of ??1ApplyPermissionWithinThisScope@@IEAA@XZ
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
 *     ?AllowModifyingAction@ProtectableFromChange@@QEAAXE_KE@Z
 *     ?ImposeModifyingActionConstraints@ProtectableFromChange@@QEAAXEAEBTModifyingActionConstraints@1@@Z
 *     ?IsModifyingActionAllowed@ProtectableFromChange@@QEBAEE@Z
 *     memset
 */

void __fastcall ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope(
        ApplyPermissionWithinThisScope *this,
        __int64 a2)
{
  ProtectableFromChange *v3; // rdi
  unsigned int v4; // ebp
  int v5; // eax
  ProtectableFromChange *v6; // rdi
  unsigned __int64 v7; // rbp
  __int64 v8; // rax
  __int64 v9; // rdx

  if ( *((_BYTE *)this + 10) )
  {
    v3 = *(ProtectableFromChange **)this;
    v4 = *((unsigned __int8 *)this + 8);
    if ( *((_BYTE *)this + 9) )
    {
      if ( ProtectableFromChange::IsModifyingActionAllowed(*(ProtectableFromChange **)this, *((_BYTE *)this + 8)) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 263;
      }
      LOBYTE(v9) = *((_BYTE *)this + 8);
      ProtectableFromChange::AllowModifyingAction(*(ProtectableFromChange **)this, v9, *((_QWORD *)this + 2));
      ProtectableFromChange::ImposeModifyingActionConstraints(
        *(ProtectableFromChange **)this,
        *((_BYTE *)this + 8),
        (ApplyPermissionWithinThisScope *)((char *)this + 11));
    }
    else
    {
      if ( (unsigned __int8)v4 >= *((_BYTE *)v3 + 20) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 243;
      }
      v5 = *((unsigned __int16 *)v3 + 11);
      if ( _bittest(&v5, v4) )
      {
        v6 = *(ProtectableFromChange **)this;
        v7 = *((unsigned __int8 *)this + 8);
        if ( (unsigned __int8)v7 >= *(_BYTE *)(*(_QWORD *)this + 20LL) && (_BYTE)v7 != 0xFF )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 116;
        }
        v8 = WdLogNewEntry5_WdTrace(this, a2);
        *(_QWORD *)(v8 + 24) = v7;
        *(_QWORD *)(v8 + 32) = v6;
        WdLogGlobalForLineNumber = 125;
        if ( (_BYTE)v7 == 0xFF )
        {
          *((_WORD *)v6 + 11) = 0;
          memset(*((void **)v6 + 6), 0, *((_QWORD *)v6 + 5));
          memset(*((void **)v6 + 11), 0, 8LL * *((_QWORD *)v6 + 10));
        }
        else
        {
          *((_WORD *)v6 + 11) &= ~(1 << v7);
          if ( v7 >= *((_QWORD *)v6 + 5) )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 82;
          }
          *(_BYTE *)(*((_QWORD *)v6 + 6) + v7) &= 0xF0u;
          if ( v7 >= *((_QWORD *)v6 + 10) )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 82;
          }
          *(_QWORD *)(*((_QWORD *)v6 + 11) + 8 * v7) = 0LL;
        }
      }
    }
  }
}
