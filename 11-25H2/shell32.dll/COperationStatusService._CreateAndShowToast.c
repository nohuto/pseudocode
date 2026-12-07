/*
 * XREFs of ?_CreateAndShowToast@COperationStatusService@@AEAAJPEAUIToastNotificationManagerStatics@Notifications@UI@Windows@@PEAUIXmlDocument@Dom@Xml@Data@5@@Z
 * Callers:
 *     ?FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_OPTIONS@@@Z
 * Callees:
 *     ??$?0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_EnsureToastNotifierFactory@COperationStatusService@@AEAAJXZ
 *     ?_SetToastCallbacks@COperationStatusService@@AEAAJPEAUIToastNotification@Notifications@UI@Windows@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall COperationStatusService::_CreateAndShowToast(
        COperationStatusService *this,
        struct Windows::UI::Notifications::IToastNotificationManagerStatics *a2,
        struct Windows::Data::Xml::Dom::IXmlDocument *a3)
{
  __int64 (__fastcall *v6)(struct Windows::UI::Notifications::IToastNotificationManagerStatics *, HSTRING, __int64 *); // rbx
  HSTRING *v7; // rax
  int v8; // ebx
  HSTRING string; // [rsp+20h] [rbp-58h] BYREF
  struct Windows::UI::Notifications::IToastNotification *v11; // [rsp+40h] [rbp-38h] BYREF
  __int64 v12; // [rsp+48h] [rbp-30h] BYREF

  v12 = 0LL;
  v6 = *(__int64 (__fastcall **)(struct Windows::UI::Notifications::IToastNotificationManagerStatics *, HSTRING, __int64 *))(*(_QWORD *)a2 + 56LL);
  v7 = Windows::Internal::StringReference::StringReference(&string, L"Windows.SystemToast.Explorer");
  v8 = v6(a2, *v7, &v12);
  if ( v8 >= 0 )
  {
    v8 = COperationStatusService::_EnsureToastNotifierFactory(this);
    if ( v8 >= 0 )
    {
      v11 = 0LL;
      v8 = (*(__int64 (__fastcall **)(_QWORD, struct Windows::Data::Xml::Dom::IXmlDocument *, struct Windows::UI::Notifications::IToastNotification **))(**((_QWORD **)this + 44) + 48LL))(
             *((_QWORD *)this + 44),
             a3,
             &v11);
      if ( v8 >= 0 )
      {
        v8 = COperationStatusService::_SetToastCallbacks(this, v11);
        if ( v8 >= 0 )
        {
          v8 = (*(__int64 (__fastcall **)(__int64, struct Windows::UI::Notifications::IToastNotification *))(*(_QWORD *)v12 + 48LL))(
                 v12,
                 v11);
          if ( v8 >= 0 )
          {
            *((_BYTE *)this + 376) = 0;
          }
        }
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v11);
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v12);
  return (unsigned int)v8;
}
