/*
 * XREFs of ?CreateClientVidPnFromLastClientCommitedVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 * Callers:
 *     ?_AddExternalPathsToTopology@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJPEAVDXGADAPTER@@@Z
 *     ?_FindAnchorAdaptersCallback@_ANCHOR_INFO@BTL_TOPOLOGY_CONSTRUCTOR@@SAJPEAVDXGADAPTER@@PEAX@Z
 *     ?AcquireDiagInfo@VIDPN_MGR@@QEAAJQEAX_KW4DIAGINFO_TYPE@1@QEBTDIAGINFO_CONTEXT@1@QEA_K@Z
 *     ?CommitVidPnOnAdapter@VIDPN_MGR@@AEAAJKW4_DMM_CLIENT_TYPE@@QEBVDMMVIDPN@@KPEAU_DXGK_SET_TIMING_PATH_INFO@@PEAIPEAUD3DKMT_VIDPN_SOURCE_MASKS@@AEAK3PEAU_DXGK_SET_TIMING_RESULTS@@PEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@E@Z
 *     ?CreateVidPnFromLastClientCommittedVidPn@DXGDMM_INTERFACE_V1_IMPL@@YAJQEAXPEAPEAUD3DKMDT_HVIDPN__@@PEAPEBU_DXGDMM_VIDPN_INTERFACE@@@Z
 *     ?DmmCanAddPresentPathToClientVidPn@@YAJQEAXIIPEAE@Z
 *     ?DmmDisableAllFailurePathsOnAdapter@@YAJPEAXKW4_DMM_CLIENT_TYPE@@PEAVDXGDEVICE@@@Z
 *     ?DmmGetMultisamplingMethodSetFromClientVidPnSource@@YAJQEAXIIIW4_D3DDDIFORMAT@@_KPEAU_D3DDDI_MULTISAMPLINGMETHOD@@PEA_K@Z
 *     ?DmmRemovePathsFromVidPnSource@@YAJPEAVDXGDEVICE@@IE@Z
 *     _BtlPreAcquireSharedAccess_&CCD_BTL_ACTIVE_PATHS_COLLECTOR::_CollectActiveAdaptersCallback_1_0_
 *     _BtlPreAcquireSharedAccess_&CCD_BTL_ACTIVE_PATHS_COLLECTOR::_CollectActiveAdaptersCallback_1_1_
 *     _BtlPreAcquireSharedAccess_&CCD_BTL_ACTIVE_PATHS_COLLECTOR::_CollectAllPathsAdaptersCallback_0_1_
 *     _BtlPreAcquireSharedAccess_&CCD_BTL_CLONE_GROUP_RESOLVER::_ResolveAdaptersCallback_0_1_
 * Callees:
 *     ?AcquireLastClientCommittedVidPnRef@VIDPN_MGR@@QEBAPEBVDMMVIDPN@@XZ
 *     ?CreateClientVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?CreateVidPnCopyForClient@VIDPN_MGR@@QEAAJQEBVDMMVIDPN@@PEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_rc@$$CBVDMMVIDPN@@@@QEAAXPEBVDMMVIDPN@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPN@@@@QEAAXPEAVDMMVIDPN@@@Z
 */

__int64 __fastcall VIDPN_MGR::CreateClientVidPnFromLastClientCommitedVidPn(VIDPN_MGR *this, __int64 *a2)
{
  const struct DMMVIDPNSOURCESET **ClientCommittedVidPnRef; // rax
  VIDPN_MGR *v5; // rcx
  __int64 v6; // rbx
  int v7; // eax
  int v8; // esi
  __int64 v9; // rcx
  __int64 v10; // rbx
  unsigned int v11; // ebx
  int v13; // eax
  __int64 v14; // [rsp+38h] [rbp+10h] BYREF
  const struct DMMVIDPNSOURCESET **v15; // [rsp+40h] [rbp+18h] BYREF

  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1079;
  }
  if ( *a2 )
  {
    ReferenceCounted::Release((ReferenceCounted *)(*a2 + 24));
  }
  *a2 = 0LL;
  ClientCommittedVidPnRef = (const struct DMMVIDPNSOURCESET **)VIDPN_MGR::AcquireLastClientCommittedVidPnRef(this);
  v14 = 0LL;
  v6 = (__int64)ClientCommittedVidPnRef;
  v15 = ClientCommittedVidPnRef;
  if ( ClientCommittedVidPnRef )
  {
    v7 = VIDPN_MGR::CreateVidPnCopyForClient(v5, ClientCommittedVidPnRef, &v14);
    v8 = v7;
    if ( v7 < 0 )
    {
      WdLogSingleEntry2(2LL, v6, v7);
      WdLogGlobalForLineNumber = 1111;
      auto_rc<DMMVIDPN>::reset(&v14, 0LL);
      v11 = v8;
      goto LABEL_9;
    }
    goto LABEL_7;
  }
  v13 = VIDPN_MGR::CreateClientVidPn((struct _KTHREAD **)v5, &v14);
  v11 = v13;
  if ( v13 >= 0 )
  {
LABEL_7:
    v9 = *a2;
    v10 = v14;
    if ( *a2 && v14 != v9 )
    {
      ReferenceCounted::Release((ReferenceCounted *)(v9 + 24));
    }
    *a2 = v10;
    v11 = 0;
    goto LABEL_9;
  }
  WdLogSingleEntry1(2LL, v13);
  WdLogGlobalForLineNumber = 1098;
  if ( v14 )
  {
    ReferenceCounted::Release((ReferenceCounted *)(v14 + 24));
  }
LABEL_9:
  auto_rc<DMMVIDPN const>::reset((__int64 *)&v15, 0LL);
  return v11;
}
