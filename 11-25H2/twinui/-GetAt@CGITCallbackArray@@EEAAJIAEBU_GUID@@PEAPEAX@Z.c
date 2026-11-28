/*
 * XREFs of ?GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18005D440
 * Callers:
 *     ?_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z @ 0x180021BF4 (-_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z.c)
 *     ?SetOuterWorkArea@CBandWorkArea@@UEAA_NPEBUtagRECT@@_N@Z @ 0x180052A10 (-SetOuterWorkArea@CBandWorkArea@@UEAA_NPEBUtagRECT@@_N@Z.c)
 *     ?NotifyListeners@CBandWorkArea@@UEAAXXZ @ 0x180053AF0 (-NotifyListeners@CBandWorkArea@@UEAAXXZ.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIRudeWindowManagerEvents@@V?$ComPtr@UIRudeWindowManagerEvents@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x18005BA98 (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UIRudeWindowManagerEvents@@V-$ComPtr@UIRudeW.c)
 *     _lambda_5845e6e4604f51f91a2809903abb4c7b_::operator() @ 0x18005C468 (_lambda_5845e6e4604f51f91a2809903abb4c7b_--operator().c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIShellTargetingChangeNotification@@V?$ComPtr@UIShellTargetingChangeNotification@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x18005C6A8 (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UIShellTargetingChangeNotification@@V-$ComPt.c)
 *     _lambda_1a0458faa9eb0afafa21d8806d05367a_::operator() @ 0x18005C790 (_lambda_1a0458faa9eb0afafa21d8806d05367a_--operator().c)
 *     ?_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x18005CBEC (-_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aec193b40b7c92849621bc60c728a02d__&_::Run @ 0x18005D380 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_aec193b40b7c92849621bc60c728a02d__-_--Run.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIGlobalRudeWindowNotifications@@V?$ComPtr@UIGlobalRudeWindowNotifications@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x180085E0C (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UIGlobalRudeWindowNotifications@@V-$ComPtr@U.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CGITCallbackArray::GetAt(
        CGITCallbackArray *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v4; // rcx

  *a4 = 0LL;
  if ( (unsigned __int64)a2 >= *((_QWORD *)this + 3) )
    return 2147942487LL;
  v4 = *(_QWORD *)(*((_QWORD *)this + 2) + 8LL * a2);
  return (*(__int64 (__fastcall **)(__int64, const struct _GUID *, void **))(*(_QWORD *)v4 + 24LL))(v4, a3, a4);
}
