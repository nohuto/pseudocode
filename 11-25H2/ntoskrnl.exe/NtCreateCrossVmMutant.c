/*
 * XREFs of NtCreateCrossVmMutant
 * Callers:
 *     <none>
 * Callees:
 *     ExpCreateCrossVmMutant
 */

NTSTATUS NtCreateCrossVmMutant(
        PHANDLE EventHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        ULONG CrossVmEventFlags,
        LPCGUID VMID,
        LPCGUID ServiceID)
{
  char PreviousMode; // di
  __int64 v9; // rdx
  NTSTATUS v10; // edx
  void *v12; // [rsp+48h] [rbp-10h] BYREF

  v12 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    v9 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)EventHandle < 0x7FFFFFFF0000LL )
    {
      v9 = (__int64)EventHandle;
    }
    *(_QWORD *)v9 = *(_QWORD *)v9;
  }
  v10 = ExpCreateCrossVmMutant(
          &v12,
          DesiredAccess,
          (__int64)ObjectAttributes,
          CrossVmEventFlags,
          (__int64)VMID,
          (__int64)ServiceID,
          PreviousMode);
  if ( v10 >= 0 )
  {
    *EventHandle = v12;
  }
  return v10;
}
