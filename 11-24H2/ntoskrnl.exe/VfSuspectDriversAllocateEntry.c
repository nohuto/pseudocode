/*
 * XREFs of VfSuspectDriversAllocateEntry
 * Callers:
 *     VfAddVerifierEntry
 *     VfSuspectDriversLoadCallback
 *     VfSuspectDriversParseRegistryString
 *     VfVolatileApplyDifVerification
 * Callees:
 *     ExAllocatePool2
 *     memmove
 *     RtlUShortAdd
 */

_DWORD *__fastcall VfSuspectDriversAllocateEntry(const void **a1)
{
  USHORT v2; // ax
  _DWORD *Pool2; // rax
  _DWORD *v4; // rbx
  USHORT pusResult; // [rsp+30h] [rbp+8h] BYREF

  pusResult = *(_WORD *)a1 + 2;
  if ( RtlUShortAdd(pusResult, 2u, &pusResult) == STATUS_INTEGER_OVERFLOW )
  {
    v2 = -1;
  }
  else
  {
    v2 = pusResult;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v2 + 56LL, 'DSfV');
  v4 = Pool2;
  if ( Pool2 )
  {
    Pool2[4] = 0;
    Pool2[5] = 0;
    *((_QWORD *)Pool2 + 6) = Pool2 + 14;
    *((_WORD *)Pool2 + 20) = *(_WORD *)a1;
    *((_WORD *)Pool2 + 21) = *((_WORD *)a1 + 1);
    memmove(Pool2 + 14, a1[1], *(unsigned __int16 *)a1);
  }
  return v4;
}
