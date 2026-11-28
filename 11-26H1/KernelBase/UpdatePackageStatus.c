/*
 * XREFs of UpdatePackageStatus @ 0x180111540
 * Callers:
 *     RemovePackageStatus @ 0x180111520 (RemovePackageStatus.c)
 *     AddDependencyToProcessPackageGraph @ 0x18011DE30 (AddDependencyToProcessPackageGraph.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UpdatePackageStatus(ARI::Internal *this, const unsigned __int16 *a2, int a3)
{
  if ( this
    && *(_WORD *)this
    && ((a3 | (unsigned int)a2) & 0xD4903C20) == 0
    && a3 | (unsigned int)a2
    && ((unsigned int)a2 & a3) == 0 )
  {
    return ARI::Internal::UpdateStatus(this, a2, a3);
  }
  else
  {
    return 87LL;
  }
}
