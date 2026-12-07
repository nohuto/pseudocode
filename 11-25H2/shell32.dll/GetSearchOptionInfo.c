/*
 * XREFs of ?GetSearchOptionInfo@@YAJKPEAPEBUSEARCHOPTIONINFO@@@Z
 * Callers:
 *     ?_SaveAdvSearchDlg@CSearchPropSheet@@AEAAXXZ
 *     ?_UpdateAdvSearchDlg@CSearchPropSheet@@AEAAXH@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall GetSearchOptionInfo(unsigned int a1, const struct SEARCHOPTIONINFO **a2)
{
  unsigned int i; // r8d
  __int64 result; // rax

  *a2 = 0LL;
  for ( i = 0; ; ++i )
  {
    result = 2147942487LL;
    if ( i >= 6 )
    {
      break;
    }
    if ( *((_DWORD *)&c_rgsoi + 8 * i) == a1 )
    {
      *a2 = (const struct SEARCHOPTIONINFO *)((char *)&c_rgsoi + 32 * a1);
      return 0LL;
    }
  }
  return result;
}
