/*
 * XREFs of NtOpenMutant
 * Callers:
 *     <none>
 * Callees:
 *     ObOpenObjectByName
 *     ObOpenObjectByNameEx
 *     PsGetCurrentSilo
 */

NTSTATUS NtOpenMutant(PHANDLE MutantHandle, ACCESS_MASK DesiredAccess, PCOBJECT_ATTRIBUTES ObjectAttributes)
{
  char PreviousMode; // si
  __int64 v7; // rdx
  struct _OBJECT_TYPE *v8; // rbx
  _EJOB *CurrentSilo; // rax
  NTSTATUS v10; // ecx
  _QWORD v12[5]; // [rsp+40h] [rbp-28h] BYREF

  v12[0] = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    v7 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)MutantHandle < 0x7FFFFFFF0000LL )
    {
      v7 = (__int64)MutantHandle;
    }
    *(_QWORD *)v7 = *(_QWORD *)v7;
  }
  v8 = ExMutantObjectType;
  CurrentSilo = PsGetCurrentSilo();
  v10 = ObOpenObjectByNameEx((__int64)ObjectAttributes, v8, PreviousMode, 0LL, DesiredAccess, 0LL, CurrentSilo, v12);
  if ( v10 == STATUS_OBJECT_TYPE_MISMATCH && ExCrossVmMutantObjectType )
  {
    v10 = ObOpenObjectByName(
            (__int64)ObjectAttributes,
            ExCrossVmMutantObjectType,
            PreviousMode,
            0LL,
            DesiredAccess,
            0LL,
            v12);
  }
  if ( v10 >= 0 )
  {
    *MutantHandle = (HANDLE)v12[0];
  }
  return v10;
}
