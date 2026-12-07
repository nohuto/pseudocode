/*
 * XREFs of NtUnmapViewOfSection
 * Callers:
 *     <none>
 * Callees:
 *     MiUnmapViewOfSection
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 */

NTSTATUS NtUnmapViewOfSection(HANDLE ProcessHandle, PVOID BaseAddress)
{
  char PreviousMode; // r9
  NTSTATUS result; // eax
  NTSTATUS v5; // edi
  PVOID Object; // [rsp+60h] [rbp+18h] BYREF

  Object = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode == 1 && (unsigned __int64)BaseAddress > 0x7FFFFFFEFFFFLL )
  {
    return STATUS_NOT_MAPPED_VIEW;
  }
  result = ObpReferenceObjectByHandleWithTag(
             (ULONG_PTR)ProcessHandle,
             8,
             (__int64)PsProcessType,
             PreviousMode,
             'wVmM',
             &Object,
             0LL,
             0LL);
  if ( result >= 0 )
  {
    v5 = MiUnmapViewOfSection((PRKPROCESS)Object, (__int64)BaseAddress, 0, 0);
    ObfDereferenceObjectWithTag(Object, 'wVmM');
    return v5;
  }
  return result;
}
