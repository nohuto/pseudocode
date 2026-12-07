/*
 * XREFs of ?Delete@GroupedFGBoostProp@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?cleanUpAndReplace@GroupedFGBoostProp@@AEAAXKPEAPEAU_EPROCESS@@@Z
 *     ?deRefAll@GroupedFGBoostProp@@AEAAXXZ
 *     GreDeleteFastMutex
 */

void __fastcall GroupedFGBoostProp::Delete(GroupedFGBoostProp *this)
{
  GroupedFGBoostProp::deRefAll(this);
  GroupedFGBoostProp::cleanUpAndReplace(this, 0, 0LL);
  GreDeleteFastMutex((char *)this);
}
