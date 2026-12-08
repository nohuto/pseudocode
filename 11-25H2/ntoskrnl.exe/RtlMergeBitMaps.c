/*
 * XREFs of RtlMergeBitMaps
 * Callers:
 *     CmpFlushHive
 *     HvFoldBackUnreconciledData
 *     HvpPerformLogFileRecovery
 *     HvStoreModifiedData
 *     HvUnCOWReconciledPages
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlMergeBitMaps(RTL_BITMAP *a1, unsigned int *a2)
{
  unsigned int SizeOfBitMap; // r9d
  __int64 result; // rax
  __int64 v4; // r10
  unsigned int *Buffer; // r8

  SizeOfBitMap = a1->SizeOfBitMap;
  result = *a2;
  if ( a1->SizeOfBitMap >= (unsigned int)result )
  {
    SizeOfBitMap = *a2;
  }
  v4 = 0LL;
  if ( SizeOfBitMap )
  {
    while ( 1 )
    {
      Buffer = a1->Buffer;
      if ( SizeOfBitMap < 0x20 )
      {
        break;
      }
      Buffer[v4] |= *(_DWORD *)(*((_QWORD *)a2 + 1) + 4 * v4);
      v4 = (unsigned int)(v4 + 1);
      SizeOfBitMap -= 32;
      if ( !SizeOfBitMap )
      {
        return result;
      }
    }
    Buffer[v4] |= *(_DWORD *)(*((_QWORD *)a2 + 1) + 4 * v4) & ((1LL << SizeOfBitMap) - 1);
  }
  return result;
}
