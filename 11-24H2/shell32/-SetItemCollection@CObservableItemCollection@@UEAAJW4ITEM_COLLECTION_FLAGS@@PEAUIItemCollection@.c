/*
 * XREFs of ?SetItemCollection@CObservableItemCollection@@UEAAJW4ITEM_COLLECTION_FLAGS@@PEAUIItemCollection@@@Z @ 0x180330D50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemValueProvider@Storage@Internal@Windows@@@Z @ 0x180022028 (--4-$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemV.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18006BFB0 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCObservableItemCollectionSink@@V1@PEAVCObservableItemCollection@@AEAW4ITEM_COLLECTION_FLAGS@@@Details@WRL@Microsoft@@YAJPEAPEAVCObservableItemCollectionSink@@$$QEAPEAVCObservableItemCollection@@AEAW4ITEM_COLLECTION_FLAGS@@@Z @ 0x1803286C8 (--$MakeAndInitialize@VCObservableItemCollectionSink@@V1@PEAVCObservableItemCollection@@AEAW4ITEM.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CObservableItemCollection::SetItemCollection(__int64 a1, int a2, struct IUnknown *a3)
{
  struct IUnknown v3; // rax
  int v7; // ebp
  IUnknown **v8; // rsi
  struct IUnknown *v9; // rcx
  _QWORD *v10; // r15
  __int64 *v11; // rdi
  _DWORD *v12; // r14
  __int64 v13; // rax
  IUnknown *v14; // rdx
  __int64 v16; // [rsp+20h] [rbp-58h] BYREF
  IUnknown *v17; // [rsp+28h] [rbp-50h]
  int v18; // [rsp+30h] [rbp-48h] BYREF
  int v19; // [rsp+88h] [rbp+10h] BYREF

  v19 = a2;
  v3.lpVtbl = a3->lpVtbl;
  v18 = 0;
  v7 = ((__int64 (__fastcall *)(struct IUnknown *, int *))v3.lpVtbl[2].QueryInterface)(a3, &v18);
  if ( v7 < 0 )
    return (unsigned int)v7;
  v8 = (IUnknown **)(a1 + 112);
  v9 = *(struct IUnknown **)(a1 + 112);
  if ( v9 )
  {
    if ( *(_DWORD *)(a1 + 260) == v18 && a2 == *(_DWORD *)(a1 + 248) && (unsigned int)SHIsSameObject(v9, a3) )
      return (unsigned int)v7;
  }
  if ( !*v8 )
  {
    v10 = (_QWORD *)(a1 + 120);
    v11 = (__int64 *)(a1 + 120);
    v12 = (_DWORD *)(a1 + 108);
LABEL_13:
    v17 = *v8;
    Microsoft::WRL::ComPtr<Windows::Internal::Storage::IItemValueProvider>::operator=(
      (__int64 *)(a1 + 112),
      (__int64)a3);
    *(_DWORD *)(a1 + 260) = v18;
    v16 = a1 - 64;
    *(_DWORD *)(a1 + 248) = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
    v7 = Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollectionSink,CObservableItemCollectionSink,CObservableItemCollection *,enum ITEM_COLLECTION_FLAGS &>(
           v11,
           &v16,
           &v19);
    if ( v7 >= 0 )
    {
      v14 = *(IUnknown **)(a1 + 64);
      if ( v14 )
        IUnknown_SetSite(*v8, v14);
      v7 = ((__int64 (__fastcall *)(IUnknown *, __int64, _DWORD *))(*v8)->lpVtbl[4].Release)(*v8, *v11, v12);
      if ( v7 >= 0 )
      {
        if ( v17 )
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*v10 + 24LL))(
            *v10,
            *(unsigned int *)(a1 + 260),
            0LL);
      }
      else
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
      }
    }
    return (unsigned int)v7;
  }
  IUnknown_SetSite(*v8, 0LL);
  v11 = (__int64 *)(a1 + 120);
  v13 = *(_QWORD *)(a1 + 120);
  if ( v13 )
  {
    *(_QWORD *)(v13 + 48) = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 120));
  }
  v12 = (_DWORD *)(a1 + 108);
  if ( *(_DWORD *)(a1 + 108) )
  {
    v7 = ((__int64 (__fastcall *)(IUnknown *))(*v8)->lpVtbl[5].QueryInterface)(*v8);
    *v12 = 0;
  }
  v10 = (_QWORD *)(a1 + 120);
  if ( v7 >= 0 )
    goto LABEL_13;
  return (unsigned int)v7;
}
