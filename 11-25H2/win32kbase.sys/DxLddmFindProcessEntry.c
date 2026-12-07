/*
 * XREFs of DxLddmFindProcessEntry
 * Callers:
 *     ?DxLddmPrimaryLockProcessDestroy@@YAXPEAUHDEV__@@KPEAK@Z
 * Callees:
 *     <none>
 */

__int64 *__fastcall DxLddmFindProcessEntry(__int64 *a1, int a2)
{
  __int64 *result; // rax

  result = a1;
  while ( 1 )
  {
    result = (__int64 *)*result;
    if ( result == a1 )
    {
      break;
    }
    if ( *((_DWORD *)result + 4) == a2 )
    {
      return result;
    }
  }
  return 0LL;
}
