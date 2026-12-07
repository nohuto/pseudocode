/*
 * XREFs of ?_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z
 * Callers:
 *     ?_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z
 *     EasEngineIsEASInstalled
 * Callees:
 *     ?_myVariantClear@@YAJPEAUtagPROPVARIANT@@@Z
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
