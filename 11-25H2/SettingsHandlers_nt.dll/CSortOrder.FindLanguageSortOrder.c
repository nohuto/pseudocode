/*
 * XREFs of ?FindLanguageSortOrder@CSortOrder@@AEAAPEAV?$CListEntry@PEAUSortOrderItem@@@@G@Z
 * Callers:
 *     ?AddLanguage@CSortOrder@@QEAAXG@Z
 *     ?RemoveAssemblyItem@CSortOrder@@QEAAXPEAUInputContainer@@@Z
 * Callees:
 *     <none>
 */

__int64 **__fastcall CSortOrder::FindLanguageSortOrder(__int64 ***a1, __int16 a2)
{
  __int64 **i; // r8

  for ( i = *a1; i; i = (__int64 **)*i )
  {
    if ( *(_WORD *)i[2] == a2 )
    {
      return i;
    }
  }
  return 0LL;
}
