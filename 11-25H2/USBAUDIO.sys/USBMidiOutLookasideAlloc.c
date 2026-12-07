/*
 * XREFs of USBMidiOutLookasideAlloc
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall USBMidiOutLookasideAlloc(POOL_TYPE PoolType, SIZE_T NumberOfBytes, ULONG Tag)
{
  _QWORD *result; // rax
  int v4; // ebx

  result = 0LL;
  v4 = NumberOfBytes;
  if ( PoolType == NonPagedPoolNx )
  {
    result = ExAllocatePool2(POOL_FLAG_NON_PAGED, NumberOfBytes + 184, 'AbxE');
    if ( result )
    {
      result[2] = 0LL;
      result[3] = result + 7;
      result[6] = result + 23;
      *((_DWORD *)result + 9) = v4;
    }
  }
  return result;
}
