/*
 * XREFs of LdrEnumerateLoadedModules
 * Callers:
 *     RtlLockModuleSection
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     LdrpAcquireLoaderLock
 *     LdrpDrainWorkQueue
 *     LdrpDropLastInProgressCount
 *     LdrpReleaseLoaderLock
 */

NTSTATUS LdrEnumerateLoadedModules(
        BOOLEAN ReservedFlag,
        PLDR_LOADED_MODULE_ENUMERATION_CALLBACK_FUNCTION EnumProc,
        PVOID Context)
{
  char v5; // bl
  __int64 v6; // rcx
  __int64 *i; // rdi
  char v9; // [rsp+40h] [rbp+8h] BYREF
  char v10; // [rsp+58h] [rbp+20h]

  if ( ReservedFlag || !EnumProc )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v9 = 0;
  if ( (NtCurrentTeb()->SameTebFlags & 0x1000) != 0 )
  {
    v5 = 1;
    v10 = 1;
  }
  else
  {
    v5 = 0;
    v10 = 0;
    LdrpDrainWorkQueue(0);
  }
  LdrpAcquireLoaderLock();
  for ( i = (__int64 *)qword_1801D78F0; i != &qword_1801D78F0; i = (__int64 *)*i )
  {
    ((void (__fastcall *)(__int64 *, PVOID, char *))EnumProc)(i, Context, &v9);
    if ( v9 )
    {
      break;
    }
  }
  LdrpReleaseLoaderLock(v6, 0xFu, 0);
  if ( !v5 )
  {
    LdrpDropLastInProgressCount();
  }
  return 0;
}
