/*
 * XREFs of MiObtainSystemCharges
 * Callers:
 *     MiGetLargePagesForSystemMapping
 *     MiGetPageTablePages
 * Callees:
 *     MiChargeCommit
 *     MiChargeResident
 *     MiReturnCommit
 */

__int64 __fastcall MiObtainSystemCharges(ULONG *a1, unsigned __int64 a2, int a3)
{
  __int64 v6; // r8

  if ( !(unsigned int)MiChargeCommit((__int64)a1, a2, 1) )
  {
    return 0LL;
  }
  v6 = 128LL;
  if ( a3 != 1 )
  {
    v6 = 0LL;
  }
  if ( !(unsigned int)MiChargeResident(a1, a2, v6) )
  {
    MiReturnCommit((__int64)a1, a2, 0);
    return 0LL;
  }
  if ( a3 != 1 )
  {
    if ( a3 == 3 )
    {
      _InterlockedAdd64(&qword_140E37778, a2);
    }
    else
    {
      _InterlockedAdd64(&qword_140E37760, a2);
    }
  }
  return 1LL;
}
