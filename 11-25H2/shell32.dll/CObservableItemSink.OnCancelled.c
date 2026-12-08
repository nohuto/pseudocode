/*
 * XREFs of ?OnCancelled@CObservableItemSink@@UEAAJPEAUIItem@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_6d63b24307e8dbf56959c6fde0623a82_::__lambda_6d63b24307e8dbf56959c6fde0623a82_
 *     Microsoft::WRL::Details::Make_CDispatchNotification__lambda_6d63b24307e8dbf56959c6fde0623a82_____lambda_6d63b24307e8dbf56959c6fde0623a82__const_&_
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CObservableItemSink::OnCancelled(CObservableItemSink *this, struct IItem *a2)
{
  __int64 v4; // rdi
  __int64 v5; // rbx
  unsigned int v6; // edi
  struct IShellItem v8; // [rsp+20h] [rbp-30h] BYREF
  struct IShellItem v9; // [rsp+28h] [rbp-28h] BYREF
  struct IShellItem v10; // [rsp+30h] [rbp-20h] BYREF
  struct IShellItem v11; // [rsp+38h] [rbp-18h] BYREF
  __int64 v12; // [rsp+40h] [rbp-10h] BYREF

  v9.lpVtbl = (struct IShellItemVtbl *)this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v9);
  v8.lpVtbl = (struct IShellItemVtbl *)a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v8);
  v10.lpVtbl = (struct IShellItemVtbl *)this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v10);
  v11.lpVtbl = (struct IShellItemVtbl *)a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v11);
  v4 = *((_QWORD *)this + 7);
  Microsoft::WRL::Details::Make_CDispatchNotification__lambda_6d63b24307e8dbf56959c6fde0623a82_____lambda_6d63b24307e8dbf56959c6fde0623a82__const___(
    &v12,
    &v10);
  v5 = v12;
  if ( v12 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 24LL))(v4, v12);
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  lambda_6d63b24307e8dbf56959c6fde0623a82_::__lambda_6d63b24307e8dbf56959c6fde0623a82_((__int64 *)&v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  return v6;
}
