/*
 * XREFs of MmCanFileBeTruncated
 * Callers:
 *     CcPurgeCacheSection
 * Callees:
 *     MiCanFileBeTruncatedInternal
 *     MiReleaseSpinLockExclusive
 */

BOOLEAN __stdcall MmCanFileBeTruncated(PSECTION_OBJECT_POINTERS SectionPointer, PLARGE_INTEGER NewFileSize)
{
  LONGLONG QuadPart; // rax
  __int64 CanFileBeTruncatedInternal; // rax
  KIRQL v5; // [rsp+40h] [rbp+8h] BYREF
  LONGLONG v6; // [rsp+48h] [rbp+10h] BYREF

  v6 = 0LL;
  v5 = 0;
  if ( NewFileSize )
  {
    QuadPart = NewFileSize->QuadPart;
    NewFileSize = (PLARGE_INTEGER)&v6;
    v6 = QuadPart;
  }
  CanFileBeTruncatedInternal = MiCanFileBeTruncatedInternal(
                                 (__int64 *)SectionPointer,
                                 (unsigned __int64 *)&NewFileSize->QuadPart,
                                 0,
                                 0,
                                 &v5);
  if ( v5 == 17 )
  {
    return 0;
  }
  if ( CanFileBeTruncatedInternal )
  {
    MiReleaseSpinLockExclusive((_DWORD *)(CanFileBeTruncatedInternal + 72), v5);
  }
  return 1;
}
