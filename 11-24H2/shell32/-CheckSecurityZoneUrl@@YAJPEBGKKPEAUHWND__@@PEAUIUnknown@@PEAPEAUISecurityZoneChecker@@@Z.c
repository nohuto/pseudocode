/*
 * XREFs of ?CheckSecurityZoneUrl@@YAJPEBGKKPEAUHWND__@@PEAUIUnknown@@PEAPEAUISecurityZoneChecker@@@Z @ 0x180162A34
 * Callers:
 *     ?IsSafeToDrop@CDefView@@UEAAHPEAUIDataObject@@H@Z @ 0x18008DA60 (-IsSafeToDrop@CDefView@@UEAAHPEAUIDataObject@@H@Z.c)
 *     ?_ZoneCheck@CDefView@@AEAAJKK@Z @ 0x18020E59C (-_ZoneCheck@CDefView@@AEAAJKK@Z.c)
 *     ?s_ZonePreWarmCallback@CDefView@@CAKPEAX@Z @ 0x1802F49FC (-s_ZonePreWarmCallback@CDefView@@CAKPEAX@Z.c)
 *     ?s_OpenLocation@COpenLocationTask@@SAKPEAX@Z @ 0x180515C10 (-s_OpenLocation@COpenLocationTask@@SAKPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetSecurityZoneChecker@@YAJPEAPEAUISecurityZoneChecker@@0@Z @ 0x180162B20 (-_GetSecurityZoneChecker@@YAJPEAPEAUISecurityZoneChecker@@0@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CheckSecurityZoneUrl(
        const unsigned __int16 *a1,
        unsigned int a2,
        unsigned int a3,
        HWND a4,
        struct IUnknown *a5)
{
  struct ISecurityZoneChecker **v9; // rcx
  int SecurityZoneChecker; // eax
  int v11; // ebx
  struct ISecurityZoneChecker *v12; // rcx
  struct ISecurityZoneChecker *v14; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  SecurityZoneChecker = _GetSecurityZoneChecker(v9, &v14);
  v11 = SecurityZoneChecker;
  if ( SecurityZoneChecker < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7C,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SecurityZoneHelpers.h",
      (const char *)(unsigned int)SecurityZoneChecker);
LABEL_8:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    return (unsigned int)v11;
  }
  v11 = (*(__int64 (__fastcall **)(struct ISecurityZoneChecker *, const unsigned __int16 *, _QWORD, _QWORD, HWND, struct IUnknown *, _QWORD))(*(_QWORD *)v14 + 24LL))(
          v14,
          a1,
          a2,
          a3,
          a4,
          a5,
          0LL);
  if ( v11 >= 0 )
  {
    v11 = 0;
    goto LABEL_8;
  }
  v12 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(struct ISecurityZoneChecker *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v11;
}
