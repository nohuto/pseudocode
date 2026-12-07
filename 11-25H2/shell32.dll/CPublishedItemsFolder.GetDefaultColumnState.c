/*
 * XREFs of ?GetDefaultColumnState@CPublishedItemsFolder@@UEAAJIPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureMetadataList@CPublishedItemsFolder@@AEAAJXZ
 *     ?GetStateFromPropertyDescriptionList@@YAJPEAUIPropertyDescriptionList@@IPEAK@Z
 */

__int64 __fastcall CPublishedItemsFolder::GetDefaultColumnState(
        struct IPropertyDescriptionList **this,
        unsigned int a2,
        unsigned int *a3)
{
  int StateFromPropertyDescriptionList; // ebx

  *a3 = 0;
  StateFromPropertyDescriptionList = CPublishedItemsFolder::_EnsureMetadataList((CPublishedItemsFolder *)(this - 10));
  if ( StateFromPropertyDescriptionList >= 0 )
  {
    StateFromPropertyDescriptionList = GetStateFromPropertyDescriptionList(this[19], a2, a3);
    if ( StateFromPropertyDescriptionList >= 0 )
    {
      CFSFolder_AdjustForSlowColumn((__int64)this[19], a2, (__int64)a3);
    }
  }
  return (unsigned int)StateFromPropertyDescriptionList;
}
