/*
 * XREFs of ?AddUrlToIntranetZone@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUIUriRuntimeClassFactory@Foundation@Windows@@PEBG@Z @ 0x18020FFCC
 * Callers:
 *     ?DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z @ 0x18020BBAC (-DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180033CE0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?_AddUriToSecurityZone@CWebAuthHelper@DataModel@SystemSettings@@IEAAJPEAUIUriRuntimeClass@Foundation@Windows@@W4tagURLZONE@@@Z @ 0x180210460 (-_AddUriToSecurityZone@CWebAuthHelper@DataModel@SystemSettings@@IEAAJPEAUIUriRuntimeClass@Founda.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CWebAuthHelper::AddUrlToIntranetZone(
        SystemSettings::DataModel::CWebAuthHelper *this,
        struct Windows::Foundation::IUriRuntimeClassFactory *a2,
        const WCHAR *a3)
{
  __int64 (__fastcall *v4)(struct Windows::Foundation::IUriRuntimeClassFactory *, PVOID, struct Windows::Foundation::IUriRuntimeClass **); // rbx
  unsigned int v5; // r8d
  HSTRING_HEADER *v6; // rax
  SystemSettings::DataModel::CWebAuthHelper *v7; // rcx
  int v8; // ebx
  enum tagURLZONE v9; // r8d
  struct Windows::Foundation::IUriRuntimeClass *v11; // [rsp+20h] [rbp-48h] BYREF
  const WCHAR *v12; // [rsp+28h] [rbp-40h] BYREF
  HSTRING_HEADER v13; // [rsp+30h] [rbp-38h] BYREF

  v12 = a3;
  v11 = 0LL;
  v4 = *(__int64 (__fastcall **)(struct Windows::Foundation::IUriRuntimeClassFactory *, PVOID, struct Windows::Foundation::IUriRuntimeClass **))(*(_QWORD *)a2 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v13, &v12, v5);
  v8 = v4(a2, v6[1].Reserved.Reserved1, &v11);
  if ( v8 >= 0 )
    v8 = SystemSettings::DataModel::CWebAuthHelper::_AddUriToSecurityZone(v7, v11, v9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return (unsigned int)v8;
}
