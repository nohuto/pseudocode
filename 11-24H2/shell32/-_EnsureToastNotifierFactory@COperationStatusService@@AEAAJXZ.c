/*
 * XREFs of ?_EnsureToastNotifierFactory@COperationStatusService@@AEAAJXZ @ 0x1803BB748
 * Callers:
 *     ?_CreateAndShowToast@COperationStatusService@@AEAAJPEAUIToastNotificationManagerStatics@Notifications@UI@Windows@@PEAUIXmlDocument@Dom@Xml@Data@5@@Z @ 0x1803BA744 (-_CreateAndShowToast@COperationStatusService@@AEAAJPEAUIToastNotificationManagerStatics@Notifica.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusService::_EnsureToastNotifierFactory(COperationStatusService *this)
{
  char *v1; // rdi
  unsigned int v2; // ebx
  HSTRING string; // [rsp+20h] [rbp-28h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-20h] BYREF

  v1 = (char *)this + 352;
  v2 = 0;
  if ( !*((_QWORD *)this + 44) )
  {
    if ( WindowsCreateStringReference(L"Windows.UI.Notifications.ToastNotification", 0x2Au, &hstringHeader, &string) < 0 )
      RaiseException(0xC000000D, 1u, 0, 0LL);
    return (unsigned int)RoGetActivationFactory(string, &GUID_04124b20_82c6_4229_b109_fd9ed4662b53, v1);
  }
  return v2;
}
