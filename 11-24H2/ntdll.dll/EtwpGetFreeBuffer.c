/*
 * XREFs of EtwpGetFreeBuffer
 * Callers:
 *     EtwpSwitchBuffer
 * Callees:
 *     EtwpAllocateFreeBuffers
 *     EtwpDequeueFreeBuffer
 */

_QWORD *__fastcall EtwpGetFreeBuffer(__int64 a1)
{
  _QWORD *v2; // rbx

  v2 = EtwpDequeueFreeBuffer(a1);
  if ( !v2 && (*(_DWORD *)(a1 + 308) & 0x400) == 0 )
  {
    do
    {
      if ( (unsigned int)EtwpAllocateFreeBuffers(a1, 1u) != 1 )
      {
        break;
      }
      v2 = EtwpDequeueFreeBuffer(a1);
    }
    while ( !v2 );
  }
  return v2;
}
