/*
 * XREFs of UpdatePackageStatusForUserSid @ 0x180150040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall UpdatePackageStatusForUserSid(
        ARI::Internal *a1,
        ARI::Internal *a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        unsigned int a5)
{
  if ( a2
    && *(_WORD *)a2
    && ((a4 | (unsigned int)a3) & 0xDB7FE05F) == 0
    && a4 | (unsigned int)a3
    && ((unsigned int)a3 & a4) == 0 )
  {
    return ARI::Internal::UpdateStatusForUser(a1, a2, a3, a4, a5);
  }
  else
  {
    return 87LL;
  }
}
