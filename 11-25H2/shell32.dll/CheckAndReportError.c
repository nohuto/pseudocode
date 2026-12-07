/*
 * XREFs of ?CheckAndReportError@@YAJJ@Z
 * Callers:
 *     ?First@CObservableItemCollection@@UEAAJPEAPEAUIBindableIterator@Interop@Xaml@UI@Windows@@@Z
 *     ?GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z
 *     ?GetIndexedValue@CObservableProperty@@UEAAJPEAUIInspectable@@0PEAPEAU2@@Z
 *     ?GetItem@CObservableItem@@UEAAJPEAPEAUIItem@@@Z
 *     ?OnUniqueLeafCountChanged@CObservableItemCollection@@UEAAJXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CheckAndReportError(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = a1;
  RoOriginateError(a1, 0LL);
  return v1;
}
