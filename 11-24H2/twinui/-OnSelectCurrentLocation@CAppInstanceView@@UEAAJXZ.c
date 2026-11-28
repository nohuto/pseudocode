/*
 * XREFs of ?OnSelectCurrentLocation@CAppInstanceView@@UEAAJXZ @ 0x180292780
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIHostedViewEventSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIHostedViewEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x18028870C (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIHostedViewEventSink@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceView::OnSelectCurrentLocation(CAppInstanceView *this)
{
  int v1; // ebx
  Microsoft::WRL::Details::WeakReferenceImpl **v2; // rcx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  v2 = (Microsoft::WRL::Details::WeakReferenceImpl **)((char *)this + 264);
  if ( *v2 )
  {
    v4 = 0LL;
    v1 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IHostedViewEventSink>>>(v2, &v4);
    if ( v1 >= 0 )
      v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 56LL))(v4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
  }
  return (unsigned int)v1;
}
