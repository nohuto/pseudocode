/*
 * XREFs of ?IsTargetInTopology@DMMVIDPNTOPOLOGY@@QEBAEI@Z
 * Callers:
 *     ?_AddExternalPathsToTopology@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJPEAVDXGADAPTER@@@Z
 *     ?_AddSecondaryPathToTopology@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJ_NAEBU_LUID@@I@Z
 *     ?_ExtendTopology@CDS_JOURNAL@@CAJPEAVCCD_TOPOLOGY@@AEBU_ENTRY@1@@Z
 *     ?AcquireTargetModeSet@DXGDMM_VIDPN_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPN__@@IPEAPEAUD3DKMDT_HVIDPNTARGETMODESET__@@PEAPEBU_DXGDMM_VIDPNTARGETMODESET_INTERFACE@@@Z
 *     ?CacheLastClientCommittedVidPnRef@VIDPN_MGR@@QEAAJQEAVDMMVIDPN@@@Z
 *     ?DmmGetClientVidPnTargetModeInfo@@YAJQEAXIPEAW4_D3DKMDT_VIDEO_SIGNAL_STANDARD@@PEAIPEAEPEAW4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@PEAU_D3DKMDT_2DREGION@@PEAU_D3DDDI_RATIONAL@@@Z
 *     ?DmmIsTargetInClientVidPnTopology@@YAJQEAXIPEAE@Z
 *     ?OnMonitorConnectionChanged@VIDPN_MGR@@QEAAJI_KW4MONITOR_EVENT@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall DMMVIDPNTOPOLOGY::IsTargetInTopology(DMMVIDPNTOPOLOGY *this, int a2)
{
  char *v2; // r8
  char *v3; // rcx
  char *v4; // rcx
  char *v6; // rax

  v2 = (char *)this + 24;
  v3 = (char *)*((_QWORD *)this + 3);
  if ( v3 == v2 )
  {
    v4 = 0LL;
  }
  else
  {
    v4 = v3 - 8;
    while ( v4 )
    {
      if ( *(_DWORD *)(*((_QWORD *)v4 + 12) + 24LL) == a2 )
      {
        break;
      }
      v6 = (char *)*((_QWORD *)v4 + 1);
      v4 = v6 - 8;
      if ( v6 == v2 )
      {
        v4 = 0LL;
      }
    }
  }
  return v4 != 0LL;
}
