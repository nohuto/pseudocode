/*
 * XREFs of ?_SetIsLoadingCountFlag@CObservableItemCollection@@AEAAX_N@Z @ 0x18033B40C
 * Callers:
 *     ?_GetSnapshotSize@CObservableItemCollection@@AEAAJPEAI@Z @ 0x180339F58 (-_GetSnapshotSize@CObservableItemCollection@@AEAAJPEAI@Z.c)
 *     ?_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ @ 0x18033A3F8 (-_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ.c)
 * Callees:
 *     ?_SendPropertyChangedNotification@CObservableItemCollection@@AEAAJPEBG@Z @ 0x18033B374 (-_SendPropertyChangedNotification@CObservableItemCollection@@AEAAJPEBG@Z.c)
 */

void __fastcall CObservableItemCollection::_SetIsLoadingCountFlag(CObservableItemCollection *this, char a2)
{
  if ( *((_BYTE *)this + 336) != a2 )
  {
    *((_BYTE *)this + 336) = a2;
    CObservableItemCollection::_SendPropertyChangedNotification(this, L"System_IsLoadingCount");
  }
}
