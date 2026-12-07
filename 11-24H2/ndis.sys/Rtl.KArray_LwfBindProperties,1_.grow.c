/*
 * XREFs of ?grow@?$KArray@ULwfBindProperties@@$00@Rtl@@AEAA_N_K@Z
 * Callers:
 *     ?insertAt@?$KArray@ULwfBindProperties@@$00@Rtl@@QEAA_N_K$$QEAULwfBindProperties@@@Z
 *     ?insertSorted@?$KArray@ULwfBindProperties@@$00@Rtl@@QEAA_N$$QEAULwfBindProperties@@P6A_NAEBU3@1@Z@Z
 * Callees:
 *     ?reserve@?$KArray@ULwfBindProperties@@$00@Rtl@@QEAA_N_K@Z
 */

char __fastcall Rtl::KArray<LwfBindProperties,1>::grow(unsigned int *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r8
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rdx

  v2 = *a1;
  if ( v2 >= a2 )
  {
    return 1;
  }
  v5 = 4LL;
  if ( a2 >= 4 )
  {
    v5 = a2;
  }
  v6 = (unsigned int)v2 + ((unsigned int)v2 >> 1);
  if ( v5 >= v6 )
  {
    v6 = v5;
  }
  return Rtl::KArray<LwfBindProperties,1>::reserve(a1, v6);
}
