/*
 * XREFs of ?_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z @ 0x1805A7E80
 * Callers:
 *     EasEngineIsEASInstalled @ 0x1805A7904 (EasEngineIsEASInstalled.c)
 *     ?_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x1805A813C (-_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 * Callees:
 *     ?_myVariantClear@@YAJPEAUtagPROPVARIANT@@@Z @ 0x1805A85C8 (-_myVariantClear@@YAJPEAUtagPROPVARIANT@@@Z.c)
 */

void __fastcall _FreePolicies(int a1, struct _tagEASPolicy *a2)
{
  struct tagPROPVARIANT *v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // r8

  if ( a2 )
  {
    if ( a1 )
    {
      v2 = (struct tagPROPVARIANT *)((char *)a2 + 8);
      do
      {
        _myVariantClear(v2);
        v2 = (struct tagPROPVARIANT *)(v3 + 32);
      }
      while ( v4 != 1 );
    }
    LocalFree(a2);
  }
}
