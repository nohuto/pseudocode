/*
 * XREFs of NtOpenEvent
 * Callers:
 *     <none>
 * Callees:
 *     ObOpenObjectByName
 *     ObOpenObjectByNameEx
 *     PsGetCurrentSilo
 */

NTSTATUS NtOpenEvent(PHANDLE EventHandle, ACCESS_MASK DesiredAccess, POBJECT_ATTRIBUTES ObjectAttributes)
{
  char PreviousMode; // si
  __int64 v7; // rdx
  POBJECT_TYPE *v8; // rbx
  _EJOB *CurrentSilo; // rax
  NTSTATUS v10; // ecx
  _QWORD v12[5]; // [rsp+40h] [rbp-28h] BYREF

  v12[0] = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    v7 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)EventHandle < 0x7FFFFFFF0000LL )
    {
      v7 = (__int64)EventHandle;
    }
    *(_QWORD *)v7 = *(_QWORD *)v7;
  }
  v8 = ExEventObjectType;
  CurrentSilo = PsGetCurrentSilo();
  v10 = ObOpenObjectByNameEx(
          (__int64)ObjectAttributes,
          (struct _OBJECT_TYPE *)v8,
          PreviousMode,
          0LL,
          DesiredAccess,
          0LL,
          CurrentSilo,
          v12);
  if ( v10 == STATUS_OBJECT_TYPE_MISMATCH && ExCrossVmEventObjectType )
  {
    v10 = ObOpenObjectByName(
            (__int64)ObjectAttributes,
            ExCrossVmEventObjectType,
            PreviousMode,
            0LL,
            DesiredAccess,
            0LL,
            v12);
  }
  if ( v10 >= 0 )
  {
    *EventHandle = (HANDLE)v12[0];
  }
  return v10;
}
