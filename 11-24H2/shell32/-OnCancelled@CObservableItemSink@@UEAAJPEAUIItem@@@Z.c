/*
 * XREFs of ?OnCancelled@CObservableItemSink@@UEAAJPEAUIItem@@@Z @ 0x18032E190
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800BBFFC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     Microsoft::WRL::Details::Make_CDispatchNotification__lambda_6d63b24307e8dbf56959c6fde0623a82_____lambda_6d63b24307e8dbf56959c6fde0623a82__const_&_ @ 0x1803280A0 (Microsoft--WRL--Details--Make_CDispatchNotification__lambda_6d63b24307e8dbf56959c6fde0623a82____.c)
 *     _lambda_6d63b24307e8dbf56959c6fde0623a82_::__lambda_6d63b24307e8dbf56959c6fde0623a82_ @ 0x18032A030 (_lambda_6d63b24307e8dbf56959c6fde0623a82_--__lambda_6d63b24307e8dbf56959c6fde0623a82_.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CObservableItemSink::OnCancelled(CObservableItemSink *this, struct IItem *a2)
{
  __int64 v4; // rdi
  __int64 v5; // rbx
  unsigned int v6; // edi
  struct IItem *v8; // [rsp+20h] [rbp-30h] BYREF
  CObservableItemSink *v9; // [rsp+28h] [rbp-28h] BYREF
  CObservableItemSink *v10; // [rsp+30h] [rbp-20h] BYREF
  struct IItem *v11; // [rsp+38h] [rbp-18h] BYREF
  __int64 v12; // [rsp+40h] [rbp-10h] BYREF

  v9 = this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v9);
  v8 = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v8);
  v10 = this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v10);
  v11 = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v11);
  v4 = *((_QWORD *)this + 7);
  Microsoft::WRL::Details::Make_CDispatchNotification__lambda_6d63b24307e8dbf56959c6fde0623a82_____lambda_6d63b24307e8dbf56959c6fde0623a82__const___(
    &v12,
    &v10);
  v5 = v12;
  if ( v12 )
    v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 24LL))(v4, v12);
  else
    v6 = -2147024882;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  lambda_6d63b24307e8dbf56959c6fde0623a82_::__lambda_6d63b24307e8dbf56959c6fde0623a82_((__int64 *)&v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  return v6;
}
