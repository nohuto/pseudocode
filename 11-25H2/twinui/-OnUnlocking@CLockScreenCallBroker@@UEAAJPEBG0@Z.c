/*
 * XREFs of ?OnUnlocking@CLockScreenCallBroker@@UEAAJPEBG0@Z @ 0x180262070
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StartCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG1@Z @ 0x180262410 (-StartCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG1@Z.c)
 *     ?_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z @ 0x1802626C4 (-_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLockScreenCallBroker::OnUnlocking(
        CLockScreenCallBroker *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  HRESULT v4; // ebx
  void *ppvOut; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
  {
    v4 = CLockScreenCallBroker::StartCall(this, &GUID_NULL, a2, a3);
    if ( v4 >= 0 )
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 33) + 136LL))(*((_QWORD *)this + 33));
  }
  else
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    v4 = IUnknown_QueryService(
           *((IUnknown **)this - 1),
           (const GUID *const)&SID_ImmersiveLauncher,
           &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
           &ppvOut);
    if ( v4 >= 0 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 48LL))(ppvOut);
      v4 = -2147467259;
    }
    CLockScreenCallBroker::_ResetCallState((char *)this - 24, 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  }
  return (unsigned int)v4;
}
