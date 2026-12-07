/*
 * XREFs of NtExtendSection
 * Callers:
 *     <none>
 * Callees:
 *     ExRaiseDatatypeMisalignment
 *     MmExtendSection
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 */

NTSTATUS NtExtendSection(HANDLE SectionHandle, PLARGE_INTEGER NewSectionSize)
{
  char PreviousMode; // r9
  NTSTATUS result; // eax
  __int64 v6; // rcx
  PVOID Object[3]; // [rsp+40h] [rbp-18h] BYREF
  NTSTATUS v8; // [rsp+70h] [rbp+18h]
  LARGE_INTEGER v9; // [rsp+78h] [rbp+20h] BYREF

  Object[0] = 0LL;
  v9.QuadPart = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    if ( ((unsigned __int8)NewSectionSize & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v6 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)NewSectionSize < 0x7FFFFFFF0000LL )
    {
      v6 = (__int64)NewSectionSize;
    }
    *(_BYTE *)v6 = *(_BYTE *)v6;
    *(_BYTE *)(v6 + 7) = *(_BYTE *)(v6 + 7);
    v9 = *NewSectionSize;
  }
  else
  {
    v9 = *NewSectionSize;
  }
  result = ObpReferenceObjectByHandleWithTag(
             (ULONG_PTR)SectionHandle,
             16,
             (__int64)MmSectionObjectType,
             PreviousMode,
             'cSmM',
             Object,
             0LL,
             0LL);
  if ( result >= 0 )
  {
    v8 = MmExtendSection((__int64)Object[0], &v9, 0);
    ObfDereferenceObjectWithTag(Object[0], 'cSmM');
    *NewSectionSize = v9;
    return v8;
  }
  return result;
}
