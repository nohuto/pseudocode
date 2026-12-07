/*
 * XREFs of ?s_DeferredCallUIDisconnectTimerCallback@CLockScreenCallBroker@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall CLockScreenCallBroker::s_DeferredCallUIDisconnectTimerCallback(
        PTP_CALLBACK_INSTANCE Instance,
        CMarshaledInterface *Context,
        PTP_TIMER Timer)
{
  void *v5; // [rsp+38h] [rbp+10h] BYREF

  if ( CoInitializeEx(0LL, 0) >= 0 )
  {
    v5 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v5);
    v5 = 0LL;
    if ( *(_QWORD *)Context
      && (int)CMarshaledInterface::_Unmarshal(Context, &GUID_8bd75dbc_6b52_49d0_8544_1f2f8c1d2926, &v5, 1) >= 0 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 64LL))(v5);
    }
    CoUninitialize();
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v5);
  }
  CloseThreadpoolTimer(Timer);
  if ( Context )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)Context);
    operator delete(Context);
  }
}
