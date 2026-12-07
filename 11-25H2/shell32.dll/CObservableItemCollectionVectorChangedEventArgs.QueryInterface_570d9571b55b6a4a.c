/*
 * XREFs of ?QueryInterface@CObservableItemCollectionVectorChangedEventArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CObservableItemCollectionVectorChangedEventArgs@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CObservableItemCollectionVectorChangedEventArgs::QueryInterface(
        __int64 a1,
        struct _GUID *a2,
        void **a3)
{
  return CObservableItemCollectionVectorChangedEventArgs::QueryInterface(
           (CObservableItemCollectionVectorChangedEventArgs *)(a1 - 8),
           a2,
           a3);
}
