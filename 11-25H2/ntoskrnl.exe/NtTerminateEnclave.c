/*
 * XREFs of NtTerminateEnclave
 * Callers:
 *     <none>
 * Callees:
 *     MiObtainReferencedVadEx
 *     MiTerminateEnclave
 *     MiUnlockAndDereferenceVad
 */

NTSTATUS NtTerminateEnclave(PVOID BaseAddress, ULONG Flags)
{
  struct _LIST_ENTRY *v5; // rax
  ULONG_PTR v6; // rdi
  NTSTATUS v7; // ebx
  NTSTATUS v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = 0;
  if ( (Flags & 0xFFFFFFFA) != 0 )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  v5 = MiObtainReferencedVadEx((unsigned __int64)BaseAddress, 0, &v8);
  v6 = (ULONG_PTR)v5;
  if ( !v5 )
  {
    return v8;
  }
  if ( ((__int64)v5[3].Flink & 0xC200000) == 0x8200000
    && (PVOID)((LODWORD(v5[1].Blink) | ((unsigned __int64)LOBYTE(v5[2].Flink) << 32)) << 12) == BaseAddress )
  {
    v7 = MiTerminateEnclave((__int64)KeGetCurrentThread()->ApcState.Process, (__int64)v5, Flags);
  }
  else
  {
    v7 = STATUS_CONFLICTING_ADDRESSES;
  }
  MiUnlockAndDereferenceVad(v6);
  return v7;
}
