/*
 * XREFs of ?cleanUpAndReplace@GroupedFGBoostProp@@AEAAXKPEAPEAU_EPROCESS@@@Z
 * Callers:
 *     ?ClearGroupedFGBoost@GroupedFGBoostProp@@SAJPEAUtagWND@@@Z
 *     ?Delete@GroupedFGBoostProp@@UEAAXXZ
 *     ?SetGroupedFGBoost@GroupedFGBoostProp@@SAJPEAUtagWND@@KPEAPEAU_EPROCESS@@@Z
 * Callees:
 *     GreDeleteFastMutex
 */

void __fastcall GroupedFGBoostProp::cleanUpAndReplace(GroupedFGBoostProp *this, int a2, struct _EPROCESS **a3)
{
  char *v5; // rcx

  v5 = (char *)*((_QWORD *)this + 4);
  if ( v5 )
  {
    GreDeleteFastMutex(v5);
  }
  *((_DWORD *)this + 6) = a2;
  *((_QWORD *)this + 4) = a3;
}
