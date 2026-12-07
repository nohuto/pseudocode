/*
 * XREFs of NtUnmapViewOfSectionEx
 * Callers:
 *     <none>
 * Callees:
 *     MiUnmapViewOfSection
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 */

NTSTATUS NtUnmapViewOfSectionEx(HANDLE ProcessHandle, PVOID BaseAddress, ULONG Flags)
{
  char v4; // di
  int v5; // ebx
  char PreviousMode; // r9
  NTSTATUS result; // eax
  NTSTATUS v8; // ebx
  PVOID Object; // [rsp+68h] [rbp+20h] BYREF

  v4 = Flags;
  Object = 0LL;
  if ( (Flags & 0xFFFFFFFC) != 0 )
  {
    return STATUS_INVALID_PARAMETER_3;
  }
  v5 = (Flags & 2) << 25;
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
    v8 = MiUnmapViewOfSection((PRKPROCESS)Object, (__int64)BaseAddress, v4 & 1, v5);
    ObfDereferenceObjectWithTag(Object, 'wVmM');
    return v8;
  }
  return result;
}
