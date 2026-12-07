/*
 * XREFs of ?_SetIsLoadingCountFlag@CObservableItemCollection@@AEAAX_N@Z
 * Callers:
 *     ?_GetSnapshotSize@CObservableItemCollection@@AEAAJPEAI@Z
 *     ?_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ
 * Callees:
 *     ?_SendPropertyChangedNotification@CObservableItemCollection@@AEAAJPEBG@Z
 */

void __fastcall CObservableItemCollection::_SetIsLoadingCountFlag(CObservableItemCollection *this, char a2)
{
  if ( *((_BYTE *)this + 336) != a2 )
  {
    *((_BYTE *)this + 336) = a2;
    CObservableItemCollection::_SendPropertyChangedNotification(this, L"System_IsLoadingCount");
  }
}
