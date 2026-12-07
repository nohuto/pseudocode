/*
 * XREFs of ?GetPrivilegedArrangementOperations@CGlobals@ApplicationViewManagement@@SA?AV?$ComPtr@UIPrivilegedArrangementOperations@@@WRL@Microsoft@@XZ
 * Callers:
 *     ?InsertAfterWindow@CApplicationViewBase@@UEAAJPEAUHWND__@@@Z
 *     ?SetWindowPosition@CWin32ApplicationView@@AEAAJPEAUHWND__@@AEBUtagWINDOWPLACEMENT@@@Z
 * Callees:
 *     ?Get@?$CGlobals@V0ApplicationViewManagement@@@GlobalsUtility@@SA?AV?$ComPtr@VCGlobals@ApplicationViewManagement@@@WRL@Microsoft@@XZ
 *     ?InternalRelease@?$ComPtr@VNotificationDispatcher@@@WRL@Microsoft@@IEAAKXZ
 *     _lambda_a869f7513e8efdf703e23387751d77d1_::operator()
 */

__int64 *__fastcall ApplicationViewManagement::CGlobals::GetPrivilegedArrangementOperations(__int64 *a1)
{
  volatile signed __int32 *v3; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v4; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v4 = a1;
  GlobalsUtility::CGlobals<ApplicationViewManagement::CGlobals>::Get((__int64 *)&v3);
  if ( v3 )
  {
    lambda_a869f7513e8efdf703e23387751d77d1_::operator()(&v4, (__int64)v3);
  }
  Microsoft::WRL::ComPtr<NotificationDispatcher>::InternalRelease(&v3);
  return a1;
}
