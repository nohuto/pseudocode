/*
 * XREFs of EtwpInitializeBufferHeader
 * Callers:
 *     EtwpAllocateFreeBuffers
 *     EtwpInitializeProviderInfoBuffer
 *     EtwpPreserveLogger
 *     EtwpRealtimeSendEmptyMarker
 *     EtwpRealtimeUpdateReferenceTime
 *     EtwpUpdateFileHeader
 * Callees:
 *     memset_0
 */

__int64 __fastcall EtwpInitializeBufferHeader(__int16 *a1, _DWORD *a2)
{
  __int16 v4; // ax
  __int64 result; // rax

  memset_0(a2, 0, 0x48uLL);
  a2[2] = 72;
  a2[12] = a2[2];
  *a2 = *((_DWORD *)a1 + 1);
  v4 = *a1;
  *((_WORD *)a2 + 21) = *a1;
  if ( !v4 )
  {
    *((_WORD *)a2 + 21) = -1;
  }
  result = 256LL;
  *((_WORD *)a2 + 26) |= 0x100u;
  return result;
}
