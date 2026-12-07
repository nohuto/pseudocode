/*
 * XREFs of CiSystemUpdateThreadTag
 * Callers:
 *     CiSchedulerAddThread
 * Callees:
 *     CiLogThreadBuffering
 */

__int64 __fastcall CiSystemUpdateThreadTag(__int64 a1, unsigned int a2)
{
  if ( byte_1400090D0 )
  {
    CiLogThreadBuffering(a1, a2 == 1);
  }
  return KeUpdateThreadTag(*(_QWORD *)(a1 + 96), a2);
}
