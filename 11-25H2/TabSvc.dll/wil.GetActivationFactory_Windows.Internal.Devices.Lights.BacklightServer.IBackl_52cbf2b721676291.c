/*
 * XREFs of ??$GetActivationFactory@UIBacklightServerHostStatics@BacklightServer@Lights@Devices@Internal@Windows@@@wil@@YA?AV?$com_ptr_t@UIBacklightServerHostStatics@BacklightServer@Lights@Devices@Internal@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z
 * Callers:
 *     ?_TryLoadBacklightServer@CServiceModule@@IEAAJXZ
 * Callees:
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall wil::GetActivationFactory<Windows::Internal::Devices::Lights::BacklightServer::IBacklightServerHostStatics>(
        _QWORD *a1)
{
  HRESULT v2; // eax
  int ActivationFactory; // eax
  __int64 v4; // rdx
  __int64 v5; // r8
  HSTRING_HEADER v7; // [rsp+30h] [rbp-38h] BYREF
  __int64 v8; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a1 = 0LL;
  v8 = 0LL;
  v2 = WindowsCreateStringReference(
         L"Windows.Internal.Devices.Lights.BacklightServer.BacklightServerHost",
         0x43u,
         &v7,
         (HSTRING *)&v8);
  if ( v2 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v2);
    JUMPOUT(0x18001957FLL);
  }
  ActivationFactory = RoGetActivationFactory(v8, (__int64)&GUID_cae695c6_333a_5a99_8148_ba9214157583, (__int64)a1);
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(retaddr, v4, v5, (const char *)(unsigned int)ActivationFactory, 1);
  }
  return a1;
}
