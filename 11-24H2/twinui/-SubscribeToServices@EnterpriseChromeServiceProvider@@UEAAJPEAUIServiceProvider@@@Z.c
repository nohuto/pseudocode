/*
 * XREFs of ?SubscribeToServices@EnterpriseChromeServiceProvider@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800D21A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall EnterpriseChromeServiceProvider::SubscribeToServices(
        EnterpriseChromeServiceProvider *this,
        struct IServiceProvider *a2)
{
  char *v2; // rbx
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  int v6; // ebx
  __int64 v7; // rdx
  HRESULT (__cdecl *v9)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (char *)this + 128;
  QueryService = a2->QueryService;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 16);
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))QueryService)(
         a2,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         v2);
  if ( v6 < 0 )
  {
    v7 = 83LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  v9 = a2->QueryService;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 17);
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v9)(
         a2,
         &IID_IImmersiveApplicationNotificationService,
         &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
         (char *)this + 136);
  if ( v6 < 0 )
  {
    v7 = 84LL;
    goto LABEL_3;
  }
  return 0LL;
}
