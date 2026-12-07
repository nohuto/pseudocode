/*
 * XREFs of MmReturnPoolQuota
 * Callers:
 *     PspReturnQuota
 *     PspReturnResourceQuota
 * Callees:
 *     <none>
 */

void __fastcall MmReturnPoolQuota(int a1, __int64 a2)
{
  if ( a1 == 1 )
  {
    qword_140E2CD50 -= a2;
  }
  else
  {
    qword_140E2CD58 -= a2;
  }
}
