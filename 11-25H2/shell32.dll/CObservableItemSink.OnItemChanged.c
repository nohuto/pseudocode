/*
 * XREFs of ?OnItemChanged@CObservableItemSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_26d12d7c24b193715e7aced9afbeda64_::__lambda_26d12d7c24b193715e7aced9afbeda64_
 *     Microsoft::WRL::Details::Make_CDispatchNotification__lambda_26d12d7c24b193715e7aced9afbeda64_____lambda_26d12d7c24b193715e7aced9afbeda64__const_&_
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CObservableItemSink::OnItemChanged(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rdi
  __int64 v9; // rbx
  unsigned int v10; // edi
  struct IShellItem v12; // [rsp+20h] [rbp-50h] BYREF
  struct IShellItem v13; // [rsp+28h] [rbp-48h] BYREF
  struct IShellItem v14; // [rsp+30h] [rbp-40h] BYREF
  struct IShellItem v15; // [rsp+38h] [rbp-38h] BYREF
  int v16; // [rsp+40h] [rbp-30h]
  struct IShellItem v17; // [rsp+48h] [rbp-28h] BYREF
  struct IShellItem v18; // [rsp+50h] [rbp-20h] BYREF
  __int64 v19; // [rsp+58h] [rbp-18h] BYREF

  v14.lpVtbl = (struct IShellItemVtbl *)a1;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v14);
  v13.lpVtbl = (struct IShellItemVtbl *)a3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v13);
  v12.lpVtbl = (struct IShellItemVtbl *)a4;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v12);
  v15.lpVtbl = (struct IShellItemVtbl *)a1;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v15);
  v16 = a2;
  v17.lpVtbl = (struct IShellItemVtbl *)a3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v17);
  v18.lpVtbl = (struct IShellItemVtbl *)a4;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v18);
  v8 = *(_QWORD *)(a1 + 56);
  Microsoft::WRL::Details::Make_CDispatchNotification__lambda_26d12d7c24b193715e7aced9afbeda64_____lambda_26d12d7c24b193715e7aced9afbeda64__const___(
    &v19,
    (__int64)&v15);
  v9 = v19;
  if ( v19 )
  {
    v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 24LL))(v8, v19);
  }
  else
  {
    v10 = -2147024882;
  }
  if ( v9 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  lambda_26d12d7c24b193715e7aced9afbeda64_::__lambda_26d12d7c24b193715e7aced9afbeda64_((__int64 *)&v15);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  return v10;
}
