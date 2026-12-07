/*
 * XREFs of EtwpReferenceStackLookasideList
 * Callers:
 *     EtwpEnableGuid
 *     EtwpInitializeClassicStackTracing
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAllocateCalloutStackEx
 *     RtlpInterlockedPushEntrySList
 */

__int64 EtwpReferenceStackLookasideList()
{
  signed __int32 v0; // ebx
  _SLIST_ENTRY *Pool2; // rax
  _SLIST_ENTRY *v2; // rdi
  __int64 result; // rax

  v0 = 2 * KeNumberProcessors_0 * _InterlockedIncrement(&dword_140E29040);
  while ( dword_140E29044 < v0 )
  {
    if ( _InterlockedIncrement(&dword_140E29044) > v0 )
    {
      goto LABEL_8;
    }
    Pool2 = (_SLIST_ENTRY *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x830uLL, 'lwtE');
    v2 = Pool2;
    if ( !Pool2 )
    {
      goto LABEL_8;
    }
    LODWORD(Pool2[1].Next) = -1;
    if ( (int)KeAllocateCalloutStackEx(2, 1u, 0LL, (_QWORD *)&Pool2[1].Next + 1) < 0 )
    {
      ExFreePoolWithTag(v2, 0);
LABEL_8:
      _InterlockedDecrement(&dword_140E29044);
      break;
    }
    RtlpInterlockedPushEntrySList(&EtwpStackLookAsideList, v2);
  }
  result = (unsigned int)dword_140E29044;
  if ( dword_140E29044 > dword_140E29048 )
  {
    return (unsigned int)_InterlockedExchange(&dword_140E29048, dword_140E29044);
  }
  return result;
}
