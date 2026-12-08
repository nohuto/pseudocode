/*
 * XREFs of KiAffinityContainsProcessorsOtherThanSelf
 * Callers:
 *     KiEnterLongDpcProcessing
 *     KxFlushEntireTb
 *     KxFlushNonGlobalTb
 * Callees:
 *     <none>
 */

__int64 __fastcall KiAffinityContainsProcessorsOtherThanSelf(struct _KPRCB *a1, unsigned __int16 *a2)
{
  unsigned __int16 i; // ax
  __int64 v3; // r9

  for ( i = 0; ; ++i )
  {
    if ( i >= *a2 )
    {
      return 0LL;
    }
    v3 = *(_QWORD *)&a2[4 * i + 4];
    if ( v3 )
    {
      if ( i != a1->Group || v3 != a1->GroupSetMember )
      {
        break;
      }
    }
  }
  return 1LL;
}
