/*
 * XREFs of ?GetPathSourceFromTarget@DMMVIDPNTOPOLOGY@@QEBAII@Z
 * Callers:
 *     ?_AddExternalPathsToTopology@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJPEAVDXGADAPTER@@@Z
 *     ?_FindAnchorAdaptersCallback@_ANCHOR_INFO@BTL_TOPOLOGY_CONSTRUCTOR@@SAJPEAVDXGADAPTER@@PEAX@Z
 *     ?_ResolveCloneGroupOnAdapter@CCD_BTL_CLONE_GROUP_RESOLVER@@AEAAJPEAVDXGADAPTER@@IPEAVDMMVIDPN@@@Z
 *     ?CacheLastClientCommittedVidPnRef@VIDPN_MGR@@QEAAJQEAVDMMVIDPN@@@Z
 *     ?DmmGetSourceConnectedToTargetInClientVidPn@@YAJQEAXIPEAI@Z
 *     ?DmmUpdateGammaRampOnVidPnTarget@@YAJQEAXIPEBUDXGK_GAMMA_RAMP@@@Z
 *     ?FindFirstAvailableTarget@DMMVIDPNTOPOLOGY@@QEBAJIW4_D3DKMDT_VIDEO_PRESENT_TARGET_SUBSET_TYPE@@PEAIPEAW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@2PEAW4_D3DKMT_DISPLAY_TARGET_USAGE@@@Z
 *     ?GetPathFromTargetInClientVidPn@VIDPN_MGR@@QEAAPEBVDMMVIDPNPRESENTPATH@@I@Z
 *     ?GetPathSourceFromTarget@DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTOPOLOGY__@@IPEAI@Z
 *     ?GetPathSourceFromTarget@DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTOPOLOGY__@@IPEAI@Z
 *     ?OnMonitorConnectionChanged@VIDPN_MGR@@QEAAJI_KW4MONITOR_EVENT@@@Z
 *     ?PinMode@DMMVIDPNTARGETMODESET@@QEAAJI@Z
 *     ?SerializeFunctionalPathDrivingTarget@DMMVIDPN@@QEBAJIQEAU_D3DKMDT_FUNCTIONAL_VIDPN_PRESENT_PATH@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall DMMVIDPNTOPOLOGY::GetPathSourceFromTarget(DMMVIDPNTOPOLOGY *this, __int64 a2)
{
  DMMVIDPNTOPOLOGY *v2; // r10
  __int64 v3; // rdi
  DMMVIDPNTOPOLOGY *v4; // r9
  char *v6; // r8
  char *v8; // rax
  __int64 v9; // rax

  v2 = (DMMVIDPNTOPOLOGY *)((char *)this + 24);
  v3 = (unsigned int)a2;
  v4 = (DMMVIDPNTOPOLOGY *)*((_QWORD *)this + 3);
  v6 = 0LL;
  if ( v4 != (DMMVIDPNTOPOLOGY *)((char *)this + 24) )
  {
    v6 = (char *)v4 - 8;
  }
  while ( v6 )
  {
    if ( *(_DWORD *)(*((_QWORD *)v6 + 12) + 24LL) == (_DWORD)a2 )
    {
      return *(unsigned int *)(*((_QWORD *)v6 + 11) + 24LL);
    }
    v8 = (char *)*((_QWORD *)v6 + 1);
    v6 = v8 - 8;
    if ( v8 == (char *)v2 )
    {
      v6 = 0LL;
    }
  }
  if ( v4 == v2 || v4 == (DMMVIDPNTOPOLOGY *)8 )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(0LL, a2) + 24) = this;
    WdLogGlobalForLineNumber = 245;
  }
  else
  {
    v9 = WdLogNewEntry5_WdTrace(0LL, a2);
    *(_QWORD *)(v9 + 24) = v3;
    *(_QWORD *)(v9 + 32) = this;
    WdLogGlobalForLineNumber = 240;
  }
  return 0xFFFFFFFFLL;
}
