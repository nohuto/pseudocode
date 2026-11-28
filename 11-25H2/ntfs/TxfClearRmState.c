/*
 * XREFs of TxfClearRmState @ 0x140283B14
 * Callers:
 *     TxfShutdownRm @ 0x140274288 (TxfShutdownRm.c)
 * Callees:
 *     memset @ 0x14005AF40 (memset.c)
 */

LONG __fastcall TxfClearRmState(__int64 a1, char a2, char a3)
{
  LONG result; // eax

  *(_QWORD *)(a1 + 408) = CLFS_LSN_NULL_EXT;
  *(_QWORD *)(a1 + 416) = CLFS_LSN_NULL_EXT;
  *(_QWORD *)(a1 + 424) = CLFS_LSN_NULL_EXT;
  *(_QWORD *)(a1 + 432) = CLFS_LSN_NULL_EXT;
  *(_QWORD *)(a1 + 448) = CLFS_LSN_NULL_EXT;
  *(_QWORD *)(a1 + 456) = CLFS_LSN_NULL_EXT;
  *(_QWORD *)(a1 + 8920) = CLFS_LSN_NULL_EXT;
  *(_DWORD *)(a1 + 8904) = 0;
  result = (unsigned int)memset((void *)(a1 + 712), 0, 0x2000uLL);
  *(_QWORD *)(a1 + 464) = CLFS_LSN_NULL_EXT;
  *(_QWORD *)(a1 + 440) = 0LL;
  *(_BYTE *)(a1 + 480) = 0;
  *(_DWORD *)(a1 + 488) = 0;
  *(_DWORD *)(a1 + 568) = 0;
  *(_DWORD *)(a1 + 504) = 0;
  *(_DWORD *)(a1 + 552) = 0;
  *(_OWORD *)(a1 + 600) = 0LL;
  *(_OWORD *)(a1 + 616) = 0LL;
  *(_DWORD *)(a1 + 128) &= 1u;
  _InterlockedAnd((volatile signed __int32 *)(a1 + 136), 0xF71C6E00);
  if ( !a2 )
  {
    if ( a3 )
    {
      _InterlockedAnd((volatile signed __int32 *)(a1 + 136), 0xFFFFBFFF);
      return KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 24) + 1280LL), 0, 0);
    }
  }
  return result;
}
