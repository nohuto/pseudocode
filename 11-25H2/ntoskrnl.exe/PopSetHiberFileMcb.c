/*
 * XREFs of PopSetHiberFileMcb
 * Callers:
 *     PopCreateHiberFile
 *     PopResizeHiberFile
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 */

__int64 __fastcall PopSetHiberFileMcb(PVOID P, SIZE_T NumberOfBytes)
{
  unsigned int v2; // ebx
  SIZE_T v3; // rsi
  PVOID Pool2; // rax

  v2 = 0;
  v3 = (unsigned int)NumberOfBytes;
  if ( P )
  {
    if ( qword_140F0C818 )
    {
      ExFreePoolWithTag(qword_140F0C818, 'rbih');
    }
    LODWORD(dword_140F0C820) = v3;
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v3, 'rbih');
    qword_140F0C818 = Pool2;
    if ( Pool2 )
    {
      memmove(Pool2, P, (unsigned int)dword_140F0C820);
      ExFreePoolWithTag(P, 0);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v2;
}
