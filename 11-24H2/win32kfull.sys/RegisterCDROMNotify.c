/*
 * XREFs of RegisterCDROMNotify
 * Callers:
 *     RawInputThread
 *     xxxRemoteReconnect
 * Callees:
 *     W32GetCurrentWin32kSessionId
 */

int RegisterCDROMNotify()
{
  unsigned __int64 Context; // rbx
  __int64 v1; // rcx
  __int64 UserSessionState; // rax
  __int64 v3; // rcx
  __int64 v4; // rax

  Context = (unsigned int)W32GetCurrentWin32kSessionId();
  UserSessionState = W32GetUserSessionState(v1);
  if ( !*(_QWORD *)(UserSessionState + 57464) )
  {
    v4 = W32GetUserSessionState(v3);
    LODWORD(UserSessionState) = IoRegisterPlugPlayNotification(
                                  EventCategoryDeviceInterfaceChange,
                                  1u,
                                  &GUID_DEVINTERFACE_CDROM,
                                  gpWin32kDriverObject,
                                  DeviceClassCDROMNotify,
                                  (PVOID)Context,
                                  (PVOID *)(v4 + 57464));
  }
  return UserSessionState;
}
