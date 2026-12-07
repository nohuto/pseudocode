/*
 * XREFs of SmpInitializeSessionManagement
 * Callers:
 *     SmpLoadDataFromRegistry
 * Callees:
 *     SmpInitCoreProcessArray
 */

NTSTATUS SmpInitializeSessionManagement()
{
  NTSTATUS result; // eax
  _OBJECT_ATTRIBUTES v1; // [rsp+30h] [rbp-38h] BYREF

  memset(&v1.Attributes + 1, 0, 20);
  v1.RootDirectory = 0LL;
  v1.ObjectName = 0LL;
  *(_QWORD *)&v1.Length = 48LL;
  v1.Attributes = OBJ_INHERIT;
  result = NtCreateEvent(&SmpSessionCreateBlockEvent, 0x100002u, &v1, NotificationEvent, 1u);
  if ( result >= 0 )
  {
    return SmpInitCoreProcessArray();
  }
  return result;
}
