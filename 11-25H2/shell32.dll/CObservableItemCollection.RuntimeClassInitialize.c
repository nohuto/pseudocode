/*
 * XREFs of ?RuntimeClassInitialize@CObservableItemCollection@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VCObservableItemCollection@@UIInspectable@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@@Z
 *     ??$MakeAndInitialize@VCObservableItemCollection@@UIObjectWithItemCollection@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIObjectWithItemCollection@@@Z
 * Callees:
 *     ?GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall CObservableItemCollection::RuntimeClassInitialize(CObservableItemCollection *this)
{
  struct INotificationDispatcher **v1; // rbx

  v1 = (struct INotificationDispatcher **)((char *)this + 352);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 44);
  return CNotificationDispatcher::GetForCurrentThread(v1);
}
