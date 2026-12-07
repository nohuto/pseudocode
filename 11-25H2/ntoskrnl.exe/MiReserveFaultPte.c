/*
 * XREFs of MiReserveFaultPte
 * Callers:
 *     MiValidateImagePfn
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     MiReleaseSpinLockExclusive
 *     RtlFindClearBitsAndSet
 */

__int64 MiReserveFaultPte()
{
  KIRQL v0; // bl
  __int64 ClearBitsAndSet; // rdi
  RTL_BITMAP BitMapHeader; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 16LL;
  BitMapHeader.Buffer = (unsigned int *)byte_140E37594;
  v0 = ExAcquireSpinLockExclusive(&dword_140E37590);
  ClearBitsAndSet = RtlFindClearBitsAndSet(&BitMapHeader, 1u, 0);
  MiReleaseSpinLockExclusive(&dword_140E37590, v0);
  if ( (_DWORD)ClearBitsAndSet == -1 )
  {
    return 0LL;
  }
  else
  {
    return qword_140E37588 + 8 * ClearBitsAndSet;
  }
}
