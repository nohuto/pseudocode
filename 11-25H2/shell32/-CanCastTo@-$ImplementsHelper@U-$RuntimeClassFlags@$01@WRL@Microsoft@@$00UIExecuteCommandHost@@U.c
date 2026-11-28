/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIExecuteCommandHost@@UILocalCopyDownloadSettings@@UIWakeOnRPCCalls@@UILaunchTargetMonitor@@UIUpdateViewValueSet@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18011CA4C
 * Callers:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UIShouldSwitchToDesktop@@UILayoutPreferencesOnAppLaunch@@UIExecuteCommandHost@@UILocalCopyDownloadSettings@@UIWakeOnRPCCalls@@UILaunchTargetMonitor@@UIUpdateViewValueSet@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UIShouldSwitchToDesktop@@UILayoutPreferencesOnAppLaunch@@UIExecuteCommandHost@@UILocalCopyDownloadSettings@@UIWakeOnRPCCalls@@UILaunchTargetMonitor@@UIUpdateViewValueSet@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18011C870 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCW_ea_18011C870.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IExecuteCommandHost,ILocalCopyDownloadSettings,IWakeOnRPCCalls,ILaunchTargetMonitor,IUpdateViewValueSet,Microsoft::WRL::FtmBase>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  unsigned int v3; // r9d
  int v4; // eax
  __int64 v5; // rcx
  int v6; // eax

  v3 = 0;
  if ( *a2 != 1265119906
    || a2[1] != *(_DWORD *)&GUID_4b6832a2_5f04_4c9d_b89d_727a15d103e7.Data2
    || a2[2] != *(_DWORD *)GUID_4b6832a2_5f04_4c9d_b89d_727a15d103e7.Data4
    || (v4 = 1, a2[3] != *(_DWORD *)&GUID_4b6832a2_5f04_4c9d_b89d_727a15d103e7.Data4[4]) )
  {
    v4 = 0;
  }
  if ( !v4 )
  {
    v5 = a1 + 8;
    if ( *a2 == 1719077073
      && a2[1] == *(_DWORD *)&GUID_667708d1_a931_4a85_9999_609eaa7dd85a.Data2
      && a2[2] == *(_DWORD *)GUID_667708d1_a931_4a85_9999_609eaa7dd85a.Data4
      && a2[3] == *(_DWORD *)&GUID_667708d1_a931_4a85_9999_609eaa7dd85a.Data4[4] )
    {
      goto LABEL_15;
    }
    v5 += 8LL;
    if ( *a2 == 1921948993
      && a2[1] == *(_DWORD *)&GUID_728e9d41_2d68_4714_99bd_fae3742125d5.Data2
      && a2[2] == *(_DWORD *)GUID_728e9d41_2d68_4714_99bd_fae3742125d5.Data4
      && a2[3] == *(_DWORD *)&GUID_728e9d41_2d68_4714_99bd_fae3742125d5.Data4[4] )
    {
      goto LABEL_15;
    }
    v5 += 8LL;
    if ( *a2 == 644856958
      && a2[1] == *(_DWORD *)&GUID_266fbc7e_490d_46ed_a96b_2274db252003.Data2
      && a2[2] == *(_DWORD *)GUID_266fbc7e_490d_46ed_a96b_2274db252003.Data4
      && a2[3] == *(_DWORD *)&GUID_266fbc7e_490d_46ed_a96b_2274db252003.Data4[4] )
    {
      goto LABEL_15;
    }
    v5 += 8LL;
    if ( *a2 == -516420832
      && a2[1] == *(_DWORD *)&GUID_e1380b20_f578_40aa_bb7d_a22bd11b0836.Data2
      && a2[2] == *(_DWORD *)GUID_e1380b20_f578_40aa_bb7d_a22bd11b0836.Data4
      && a2[3] == *(_DWORD *)&GUID_e1380b20_f578_40aa_bb7d_a22bd11b0836.Data4[4] )
    {
      goto LABEL_15;
    }
    v5 += 8LL;
    if ( *a2 == -1796592748 )
    {
      if ( a2[1] != *(_DWORD *)&GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data2
        || a2[2] != *(_DWORD *)GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data4 )
      {
        return (unsigned int)-2147467262;
      }
      v6 = *(_DWORD *)&GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data4[4];
    }
    else
    {
      if ( *a2 != 3
        || a2[1] != *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data2
        || a2[2] != *(_DWORD *)GUID_00000003_0000_0000_c000_000000000046.Data4 )
      {
        return (unsigned int)-2147467262;
      }
      v6 = *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data4[4];
    }
    if ( a2[3] == v6 )
    {
LABEL_15:
      *a3 = v5;
      return v3;
    }
    return (unsigned int)-2147467262;
  }
  *a3 = a1;
  return 0LL;
}
