/*
 * XREFs of ExpStringCapture
 * Callers:
 *     ExpGetDeviceDataInformation
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     memmove
 */

__int64 __fastcall ExpStringCapture(_QWORD *a1, unsigned __int16 *a2)
{
  __int64 v4; // rax
  size_t v5; // rsi
  PVOID Pool2; // rbx

  v4 = *a2;
  if ( (v4 & 1) != 0 || !(_WORD)v4 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    v5 = *a2;
    Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v4 + 2, 'PSXE');
    if ( Pool2 )
    {
      if ( (*((_QWORD *)a2 + 1) & 1) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      memmove(Pool2, *((const void **)a2 + 1), v5);
      *((_WORD *)Pool2 + (v5 >> 1)) = 0;
      *a1 = Pool2;
      return 0;
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
}
