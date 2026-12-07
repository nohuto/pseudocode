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
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 UserSessionState; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax

  Context = (unsigned int)W32GetCurrentWin32kSessionId();
  UserSessionState = W32GetUserSessionState(v2, v1);
  if ( !*(_QWORD *)(UserSessionState + 57464) )
  {
    v6 = W32GetUserSessionState(v5, v4);
    LODWORD(UserSessionState) = IoRegisterPlugPlayNotification(
                                  EventCategoryDeviceInterfaceChange,
                                  1u,
                                  &GUID_DEVINTERFACE_CDROM,
                                  gpWin32kDriverObject,
                                  DeviceClassCDROMNotify,
                                  (PVOID)Context,
                                  (PVOID *)(v6 + 57464));
  }
  return UserSessionState;
}
