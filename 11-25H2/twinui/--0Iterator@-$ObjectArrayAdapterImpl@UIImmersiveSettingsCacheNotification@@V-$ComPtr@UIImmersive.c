/*
 * XREFs of ??0Iterator@?$ObjectArrayAdapterImpl@UIImmersiveSettingsCacheNotification@@V?$ComPtr@UIImmersiveSettingsCacheNotification@@@WRL@Microsoft@@@details@@QEAA@QEAV12@I@Z @ 0x1802D643C
 * Callers:
 *     _lambda_700e0d94c227f22f93875e7026d8ff2a_::operator() @ 0x1802D64C4 (_lambda_700e0d94c227f22f93875e7026d8ff2a_--operator().c)
 * Callees:
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIImmersiveSettingsCacheNotification@@V?$ComPtr@UIImmersiveSettingsCacheNotification@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x1802D6658 (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UIImmersiveSettingsCacheNotification@@V-$Com.c)
 */

__int64 __fastcall details::ObjectArrayAdapterImpl<IImmersiveSettingsCacheNotification,Microsoft::WRL::ComPtr<IImmersiveSettingsCacheNotification>>::Iterator::Iterator(
        __int64 a1,
        __int64 a2,
        int a3)
{
  *(_DWORD *)a1 = a3;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = a2;
  details::ObjectArrayAdapterImpl<IImmersiveSettingsCacheNotification,Microsoft::WRL::ComPtr<IImmersiveSettingsCacheNotification>>::Iterator::GetCurrentObject();
  return a1;
}
