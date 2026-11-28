/*
 * XREFs of IppCreateAndInsertMfeUnderLock @ 0x1400CFCC0
 * Callers:
 *     IppCreateMfeForPacket @ 0x1400CFC40 (IppCreateMfeForPacket.c)
 *     IppCommitSetAllMfeParameters @ 0x1401845DC (IppCommitSetAllMfeParameters.c)
 * Callees:
 *     IppInsertMfeUnderLock @ 0x1400CFD08 (IppInsertMfeUnderLock.c)
 *     IppCreateMfe @ 0x1400CFDA0 (IppCreateMfe.c)
 */

__int64 IppCreateAndInsertMfeUnderLock()
{
  __int64 Mfe; // rax
  __int64 v1; // rbx

  Mfe = IppCreateMfe();
  v1 = Mfe;
  if ( Mfe )
  {
    IppInsertMfeUnderLock(Mfe);
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v1 + 16)) <= 1 )
      __fastfail(0xEu);
  }
  return v1;
}
