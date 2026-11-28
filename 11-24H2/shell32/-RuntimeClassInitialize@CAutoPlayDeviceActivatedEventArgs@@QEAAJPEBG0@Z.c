/*
 * XREFs of ?RuntimeClassInitialize@CAutoPlayDeviceActivatedEventArgs@@QEAAJPEBG0@Z @ 0x1803FA864
 * Callers:
 *     ??$MakeAndInitialize@VCAutoPlayDeviceActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@AEAPEAGAEAPEAG@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@AEAPEAG1@Z @ 0x1803F6954 (--$MakeAndInitialize@VCAutoPlayDeviceActivatedEventArgs@@UIActivatedEventArgs@Activation@Applica.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18024936C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x1803292AC (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 */

__int64 __fastcall CAutoPlayDeviceActivatedEventArgs::RuntimeClassInitialize(
        HSTRING *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const char *a4)
{
  HRESULT v5; // ebx
  __int64 v6; // rdx
  int v8[2]; // [rsp+20h] [rbp-28h] BYREF
  const unsigned __int16 *v9; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *(_QWORD *)v8 = a2;
  v9 = a3;
  if ( !a2 )
    wil::details::in1diag3::_FailFast_Unexpected(retaddr, 48LL, (__int64)"shell\\shell32\\autoplayhandler.cpp", a4);
  if ( !a3 )
    wil::details::in1diag3::_FailFast_Unexpected(retaddr, 49LL, (__int64)"shell\\shell32\\autoplayhandler.cpp", a4);
  v5 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(this + 9, (const unsigned __int16 **)v8);
  if ( v5 < 0 )
  {
    v6 = 50LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"shell\\shell32\\autoplayhandler.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  v5 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(this + 10, &v9);
  if ( v5 < 0 )
  {
    v6 = 51LL;
    goto LABEL_7;
  }
  return 0LL;
}
