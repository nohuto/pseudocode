/*
 * XREFs of MiPreemptivePageDemoteAmount
 * Callers:
 *     MiDemoteLocalLargePage
 * Callees:
 *     MiCacheAttributeHasValue
 */

__int64 __fastcall MiPreemptivePageDemoteAmount(__int64 a1, unsigned int a2)
{
  unsigned __int64 v2; // r8
  __int64 v3; // r9
  unsigned __int64 v4; // r8

  v2 = 1LL;
  switch ( a2 & 0x30000 )
  {
    case 0x30000u:
      if ( MiCacheAttributeHasValue((a2 >> 18) & 3, (a2 >> 18) & 3, 1LL) )
      {
        v4 = *(int *)(*(_QWORD *)(v3 + 14984) + 16976LL);
        if ( v4 >= 0x10 )
        {
          v4 = 16LL;
        }
        v2 = (unsigned int)(dword_140E2DD4C - 1) * v4;
        if ( v2 < 0x10 )
        {
          return 16LL;
        }
        return v2;
      }
      return 16LL;
    case 0x20000u:
      return 16LL;
    case 0x10000u:
      return 4LL;
  }
  return v2;
}
