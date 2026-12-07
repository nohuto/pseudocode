/*
 * XREFs of NtCreateCrossVmMutant
 * Callers:
 *     <none>
 * Callees:
 *     ExpCreateCrossVmMutant
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS NtCreateCrossVmMutant(
        PHANDLE EventHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        ULONG CrossVmEventFlags,
        LPCGUID VMID,
        LPCGUID ServiceID)
{
  __int64 v8; // rdx
  NTSTATUS v9; // edx
  void *v11; // [rsp+48h] [rbp-10h] BYREF

  v11 = 0LL;
  if ( KeGetCurrentThread()->PreviousMode )
  {
    v8 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)EventHandle < 0x7FFFFFFF0000LL )
    {
      v8 = (__int64)EventHandle;
    }
    *(_QWORD *)v8 = *(_QWORD *)v8;
  }
  v9 = ExpCreateCrossVmMutant(
         &v11,
         DesiredAccess,
         (__int64)ObjectAttributes,
         *(__int64 *)&CrossVmEventFlags,
         (__int64)VMID,
         (__int64)ServiceID);
  if ( v9 >= 0 )
  {
    *EventHandle = v11;
  }
  return v9;
}
