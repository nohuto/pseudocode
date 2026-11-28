/*
 * XREFs of ?DoesDynamicPackageGraphEntryFlagMatchFilter@ReservedForLocalUse@@YA_NI_N@Z @ 0x1800B5FB0
 * Callers:
 *     _lambda_f830115b137f198007f866aa86b5a3f5_::operator() @ 0x1801474B4 (_lambda_f830115b137f198007f866aa86b5a3f5_--operator().c)
 * Callees:
 *     <none>
 */

bool __fastcall ReservedForLocalUse::DoesDynamicPackageGraphEntryFlagMatchFilter(ReservedForLocalUse *this, char a2)
{
  bool result; // al
  unsigned int v3; // ecx

  result = 1;
  if ( (((unsigned int)this & 0x80000) == 0 || a2) && (((unsigned int)this & 0x100000) == 0 || !a2) )
  {
    v3 = (unsigned int)this & 0x180000;
    if ( v3 )
    {
      if ( v3 != 1572864 )
        return 0;
    }
  }
  return result;
}
