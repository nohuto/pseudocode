/*
 * XREFs of ?AddUrlToIntranetZone@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUIUriRuntimeClassFactory@Foundation@Windows@@PEBG@Z @ 0x1801B420C
 * Callers:
 *     ?DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z @ 0x1801AFB3C (-DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001E0E4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_AddUriToSecurityZone@CWebAuthHelper@DataModel@SystemSettings@@IEAAJPEAUIUriRuntimeClass@Foundation@Windows@@W4tagURLZONE@@@Z @ 0x1801B46C0 (-_AddUriToSecurityZone@CWebAuthHelper@DataModel@SystemSettings@@IEAAJPEAUIUriRuntimeClass@Founda.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CWebAuthHelper::AddUrlToIntranetZone(
        SystemSettings::DataModel::CWebAuthHelper *this,
        struct Windows::Foundation::IUriRuntimeClassFactory *a2,
        const WCHAR *a3)
{
  __int64 (__fastcall *v4)(struct Windows::Foundation::IUriRuntimeClassFactory *, PVOID, struct Windows::Foundation::IUriRuntimeClass **); // rbx
  HSTRING_HEADER *v5; // rax
  SystemSettings::DataModel::CWebAuthHelper *v6; // rcx
  int v7; // ebx
  enum tagURLZONE v8; // r8d
  struct Windows::Foundation::IUriRuntimeClass *v10; // [rsp+20h] [rbp-48h] BYREF
  const WCHAR *v11; // [rsp+28h] [rbp-40h] BYREF
  HSTRING_HEADER v12; // [rsp+30h] [rbp-38h] BYREF

  v11 = a3;
  v10 = 0LL;
  v4 = *(__int64 (__fastcall **)(struct Windows::Foundation::IUriRuntimeClassFactory *, PVOID, struct Windows::Foundation::IUriRuntimeClass **))(*(_QWORD *)a2 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v12, &v11);
  v7 = v4(a2, v5[1].Reserved.Reserved1, &v10);
  if ( v7 >= 0 )
    v7 = SystemSettings::DataModel::CWebAuthHelper::_AddUriToSecurityZone(v6, v10, v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  return (unsigned int)v7;
}
