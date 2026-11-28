/*
 * XREFs of ?_EnsureToastNotificationManager@COperationStatusService@@AEAAJXZ @ 0x1803BB6C0
 * Callers:
 *     ?FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_OPTIONS@@@Z @ 0x1803B5060 (-FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusService::_EnsureToastNotificationManager(COperationStatusService *this)
{
  char *v1; // rdi
  unsigned int v2; // ebx
  HSTRING string; // [rsp+20h] [rbp-28h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-20h] BYREF

  v1 = (char *)this + 360;
  v2 = 0;
  if ( !*((_QWORD *)this + 45) )
  {
    if ( WindowsCreateStringReference(
           L"Windows.UI.Notifications.ToastNotificationManager",
           0x31u,
           &hstringHeader,
           &string) < 0 )
      RaiseException(0xC000000D, 1u, 0, 0LL);
    return (unsigned int)RoGetActivationFactory(string, &GUID_50ac103f_d235_4598_bbef_98fe4d1a3ad4, v1);
  }
  return v2;
}
