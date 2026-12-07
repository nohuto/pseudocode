/*
 * XREFs of ?SubscribeToServices@RemoteAppBrokerFactory@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIApplicationStateChangeOutOfProcNotificationService@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall RemoteAppBrokerFactory::SubscribeToServices(
        RemoteAppBrokerFactory *this,
        struct IServiceProvider *a2)
{
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  int v5; // ebx
  __int64 v6; // rdx
  HRESULT (__cdecl *v8)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  HRESULT (__cdecl *v9)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  QueryService = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<IApplicationStateChangeOutOfProcNotificationService>::InternalRelease((__int64 *)this + 13);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))QueryService)(
         a2,
         &GUID_ea149c36_d9b1_42c3_8f3e_be55df1a26d9,
         &GUID_ea149c36_d9b1_42c3_8f3e_be55df1a26d9,
         (char *)this + 104);
  if ( v5 < 0 )
  {
    v6 = 17LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\twinui\\remoteapp\\lib\\remoteappbrokerfactory.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  v8 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 14);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v8)(
         a2,
         &GUID_cd3d4fae_01e6_473b_ad74_73f37cd2b64b,
         &GUID_cd3d4fae_01e6_473b_ad74_73f37cd2b64b,
         (char *)this + 112);
  if ( v5 < 0 )
  {
    v6 = 18LL;
    goto LABEL_3;
  }
  v9 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 15);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v9)(
         a2,
         &GUID_4aa32b90_a324_4d8b_aa7e_c8a4b13e5b90,
         &GUID_4aa32b90_a324_4d8b_aa7e_c8a4b13e5b90,
         (char *)this + 120);
  if ( v5 < 0 )
  {
    v6 = 19LL;
    goto LABEL_3;
  }
  return 0LL;
}
