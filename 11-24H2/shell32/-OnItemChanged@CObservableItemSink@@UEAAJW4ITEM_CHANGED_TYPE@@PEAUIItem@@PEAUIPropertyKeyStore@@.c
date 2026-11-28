/*
 * XREFs of ?OnItemChanged@CObservableItemSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x18032E5D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800BBFFC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     Microsoft::WRL::Details::Make_CDispatchNotification__lambda_26d12d7c24b193715e7aced9afbeda64_____lambda_26d12d7c24b193715e7aced9afbeda64__const_&_ @ 0x180327F34 (Microsoft--WRL--Details--Make_CDispatchNotification__lambda_26d12d7c24b193715e7aced9afbeda64____.c)
 *     _lambda_26d12d7c24b193715e7aced9afbeda64_::__lambda_26d12d7c24b193715e7aced9afbeda64_ @ 0x18032A000 (_lambda_26d12d7c24b193715e7aced9afbeda64_--__lambda_26d12d7c24b193715e7aced9afbeda64_.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CObservableItemSink::OnItemChanged(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rdi
  __int64 v9; // rbx
  unsigned int v10; // edi
  __int64 v12; // [rsp+20h] [rbp-50h] BYREF
  __int64 v13; // [rsp+28h] [rbp-48h] BYREF
  __int64 v14; // [rsp+30h] [rbp-40h] BYREF
  __int64 v15; // [rsp+38h] [rbp-38h] BYREF
  int v16; // [rsp+40h] [rbp-30h]
  __int64 v17; // [rsp+48h] [rbp-28h] BYREF
  __int64 v18; // [rsp+50h] [rbp-20h] BYREF
  __int64 v19; // [rsp+58h] [rbp-18h] BYREF

  v14 = a1;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v14);
  v13 = a3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v13);
  v12 = a4;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v12);
  v15 = a1;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v15);
  v16 = a2;
  v17 = a3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v17);
  v18 = a4;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v18);
  v8 = *(_QWORD *)(a1 + 56);
  Microsoft::WRL::Details::Make_CDispatchNotification__lambda_26d12d7c24b193715e7aced9afbeda64_____lambda_26d12d7c24b193715e7aced9afbeda64__const___(
    &v19,
    (__int64)&v15);
  v9 = v19;
  if ( v19 )
    v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 24LL))(v8, v19);
  else
    v10 = -2147024882;
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  lambda_26d12d7c24b193715e7aced9afbeda64_::__lambda_26d12d7c24b193715e7aced9afbeda64_(&v15);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return v10;
}
