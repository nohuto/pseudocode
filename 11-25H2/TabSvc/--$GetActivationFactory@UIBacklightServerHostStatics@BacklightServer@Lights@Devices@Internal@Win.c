/*
 * XREFs of ??$GetActivationFactory@UIBacklightServerHostStatics@BacklightServer@Lights@Devices@Internal@Windows@@@wil@@YA?AV?$com_ptr_t@UIBacklightServerHostStatics@BacklightServer@Lights@Devices@Internal@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z @ 0x1800194DC
 * Callers:
 *     ?_TryLoadBacklightServer@CServiceModule@@IEAAJXZ @ 0x18002BC94 (-_TryLoadBacklightServer@CServiceModule@@IEAAJXZ.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180023954 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002BBFC (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180037C10 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall wil::GetActivationFactory<Windows::Internal::Devices::Lights::BacklightServer::IBacklightServerHostStatics>(
        _QWORD *a1)
{
  HRESULT v2; // eax
  int v3; // edx
  unsigned int v4; // r8d
  int ActivationFactory; // eax
  void *v6; // rdx
  unsigned int v7; // r8d
  HSTRING_HEADER v9; // [rsp+30h] [rbp-38h] BYREF
  HSTRING v10; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a1 = 0LL;
  v10 = 0LL;
  v2 = WindowsCreateStringReference(
         L"Windows.Internal.Devices.Lights.BacklightServer.BacklightServerHost",
         0x43u,
         &v9,
         &v10);
  if ( v2 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v2, v3, v4);
    JUMPOUT(0x18001957FLL);
  }
  ActivationFactory = RoGetActivationFactory(v10, &GUID_cae695c6_333a_5a99_8148_ba9214157583, a1);
  if ( ActivationFactory < 0 )
    wil::details::in1diag3::_Throw_Hr(retaddr, v6, v7, (const char *)(unsigned int)ActivationFactory, 1);
  return a1;
}
