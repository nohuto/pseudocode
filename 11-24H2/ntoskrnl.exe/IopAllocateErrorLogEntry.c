/*
 * XREFs of IopAllocateErrorLogEntry
 * Callers:
 *     IoAllocateErrorLogEntry
 *     IoAllocateGenericErrorLogEntry
 *     MiBadMemoryLogger
 * Callees:
 *     ExAllocatePool2
 *     ObfReferenceObjectWithTag
 */

_WORD *__fastcall IopAllocateErrorLogEntry(PVOID Object, PVOID a2, char a3)
{
  unsigned int v5; // ebx
  _WORD *Pool2; // rdi
  _WORD *result; // rax

  if ( (unsigned __int8)(a3 - 48) > 0xC0u )
  {
    return 0LL;
  }
  v5 = ((a3 + 7) & 0xF8) + 48;
  if ( (unsigned int)_InterlockedExchangeAdd(&IopErrorLogAllocation, v5) > 0x64000
    || (Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v5, 'rEoI')) == 0LL )
  {
    _InterlockedAdd(&IopErrorLogAllocation, -v5);
    return 0LL;
  }
  if ( Object )
  {
    ObfReferenceObjectWithTag(Object, 'tlfD');
  }
  if ( a2 )
  {
    ObfReferenceObjectWithTag(a2, 'tlfD');
  }
  *Pool2 = 11;
  result = Pool2 + 24;
  Pool2[1] = v5;
  *((_QWORD *)Pool2 + 3) = Object;
  *((_QWORD *)Pool2 + 4) = a2;
  return result;
}
