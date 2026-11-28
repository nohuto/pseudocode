/*
 * XREFs of ?GetWeakReference@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIShareOperation@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Details@WRL@Microsoft@@UEAAJPEAPEAUIWeakReference@@@Z @ 0x180098050
 * Callers:
 *     ??0CPlayToReceiverManager@@QEAA@XZ @ 0x1802C3678 (--0CPlayToReceiverManager@@QEAA@XZ.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800138B0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?CreateWeakReference@Details@WRL@Microsoft@@YAPEAVWeakReferenceImpl@123@PEAUIUnknown@@@Z @ 0x1800983F4 (-CreateWeakReference@Details@WRL@Microsoft@@YAPEAVWeakReferenceImpl@123@PEAUIUnknown@@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation>::GetWeakReference(
        __int64 a1,
        struct IUnknown *a2)
{
  signed __int64 v4; // rbx
  __int64 v5; // rbx
  __int64 WeakReference; // rcx
  bool v8; // zf
  __int64 v9; // rax

  v4 = *(_QWORD *)(a1 + 16);
  a2->__vftable = 0LL;
  if ( v4 >= 0 )
  {
    WeakReference = (__int64)Microsoft::WRL::Details::CreateWeakReference((Microsoft::WRL::Details *)(a1 - 8), a2);
    if ( !WeakReference )
      return 2147942414LL;
    while ( 1 )
    {
      *(_DWORD *)(WeakReference + 16) = v4;
      v9 = _InterlockedCompareExchange64(
             (volatile signed __int64 *)(a1 + 16),
             (WeakReference >> 1) | 0x8000000000000000uLL,
             v4);
      v8 = v4 == v9;
      v4 = v9;
      if ( v8 )
        break;
      if ( v9 < 0 )
      {
        *(_QWORD *)WeakReference = &Microsoft::WRL::Details::WeakReferenceImpl::`vftable';
        *(_DWORD *)(WeakReference + 16) = -1073741823;
        *(_DWORD *)(WeakReference + 12) = -1073741823;
        operator delete((void *)WeakReference, (const struct std::nothrow_t *)0x20);
        goto LABEL_2;
      }
    }
    a2->__vftable = (IUnknown_vtbl *)WeakReference;
  }
  else
  {
LABEL_2:
    v5 = 2 * v4;
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v5 + 12), (volatile int *)a2);
    a2->__vftable = (IUnknown_vtbl *)v5;
  }
  return 0LL;
}
