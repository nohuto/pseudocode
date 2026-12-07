/*
 * XREFs of NtOpenJobObject
 * Callers:
 *     <none>
 * Callees:
 *     EtwTraceJob
 *     ObOpenObjectByNameEx
 *     PsGetCurrentSilo
 */

NTSTATUS NtOpenJobObject(PHANDLE JobHandle, ACCESS_MASK DesiredAccess, PCOBJECT_ATTRIBUTES ObjectAttributes)
{
  char PreviousMode; // si
  __int64 v7; // rdx
  POBJECT_TYPE *v8; // rbx
  _EJOB *CurrentSilo; // rax
  int v10; // ebx
  void *v12; // [rsp+88h] [rbp+20h] BYREF

  v12 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    v7 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)JobHandle < 0x7FFFFFFF0000LL )
    {
      v7 = (__int64)JobHandle;
    }
    *(_QWORD *)v7 = *(_QWORD *)v7;
  }
  v8 = PsJobType;
  CurrentSilo = PsGetCurrentSilo();
  v10 = ObOpenObjectByNameEx(
          (__int64)ObjectAttributes,
          (struct _OBJECT_TYPE *)v8,
          PreviousMode,
          0LL,
          DesiredAccess,
          0LL,
          CurrentSilo,
          &v12);
  if ( v10 >= 0 )
  {
    *JobHandle = v12;
  }
  if ( (PerfGlobalGroupMask[0] & 0x80000) != 0 )
  {
    EtwTraceJob(0LL, 0, v10, 0x722u);
  }
  return v10;
}
