/*
 * XREFs of _anonymous_namespace_::GetLogoFileFromContent
 * Callers:
 *     RequestNotificationPinConsentAsync$_ResumeCoro$1
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _anonymous_namespace_::CreateTemporaryLogoFile
 *     _anonymous_namespace_::GetWicBitmapFromHBitmap
 *     _anonymous_namespace_::GetWicBitmapFromStreamReference
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall anonymous_namespace_::GetLogoFileFromContent(__int64 a1, __int64 a2)
{
  __int64 *WicBitmapFromHBitmap; // rax
  __int64 *v4; // rcx
  __int64 *WicBitmapFromStreamReference; // rax
  int v7; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  winrt::impl::implements_delegate_base *v9; // [rsp+48h] [rbp+10h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  if ( !a2 )
  {
    goto LABEL_7;
  }
  if ( *(_BYTE *)(a2 + 8) )
  {
    if ( *(_BYTE *)(a2 + 8) == 1 )
    {
      v9 = *(winrt::impl::implements_delegate_base **)a2;
      winrt::Windows::Foundation::IUnknown::add_ref(&v9);
      WicBitmapFromStreamReference = anonymous_namespace_::GetWicBitmapFromStreamReference(&v10, (__int64 *)&v9);
      anonymous_namespace_::CreateTemporaryLogoFile(a1, *WicBitmapFromStreamReference);
      v4 = &v10;
      goto LABEL_4;
    }
LABEL_7:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      135LL,
      (__int64)"pcshell\\twinui\\pinmanager\\lib\\NotificationPinConsentPrompt.cpp",
      (const char *)0x80070057LL,
      v7);
  }
  WicBitmapFromHBitmap = anonymous_namespace_::GetWicBitmapFromHBitmap(&v9, *(_QWORD *)a2);
  anonymous_namespace_::CreateTemporaryLogoFile(a1, *WicBitmapFromHBitmap);
  v4 = (__int64 *)&v9;
LABEL_4:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v4);
  return a1;
}
