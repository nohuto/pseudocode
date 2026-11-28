/*
 * XREFs of ?Invoke@?$GitInvokeHelper@UIDevicesCharmProjectionManagerEventHandlerAdapter@@V?$GitPtrSupportsAgile@UIDevicesCharmProjectionManagerEventHandlerAdapter@@@Internal@Windows@@$0A@@Details@Internal@Windows@@UEAAJXZ @ 0x1802F9A00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CopyTo@AgileRef@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1800AC8B8 (-CopyTo@AgileRef@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::Internal::Details::GitInvokeHelper<IDevicesCharmProjectionManagerEventHandlerAdapter,Windows::Internal::GitPtrSupportsAgile<IDevicesCharmProjectionManagerEventHandlerAdapter>,0>::Invoke(
        __int64 a1)
{
  Microsoft::WRL::AgileRef *v1; // rbx
  int v2; // ebx
  struct IUnknown *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  v1 = (Microsoft::WRL::AgileRef *)(a1 + 48);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v4);
  if ( *(_QWORD *)v1 )
  {
    v2 = Microsoft::WRL::AgileRef::CopyTo(v1, &GUID_8813377b_4451_440f_ac11_80a44c9e049c, &v4);
    if ( v2 >= 0 )
      v2 = ((__int64 (__fastcall *)(struct IUnknown *))v4->__vftable[1].QueryInterface)(v4);
  }
  else
  {
    v4 = 0LL;
    v2 = -2147024809;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v4);
  return (unsigned int)v2;
}
