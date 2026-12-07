/*
 * XREFs of ?HintVisualDestroyed@CEdgeUiManager@@UEAAJPEAUIEdgeUiHint@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 */

__int64 __fastcall CEdgeUiManager::HintVisualDestroyed(struct IUnknown **this, struct IUnknown *a2)
{
  __int64 *v2; // rbx

  v2 = (__int64 *)(this + 45);
  if ( (unsigned int)SHIsSameObject(this[45], a2) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
  }
  return 0LL;
}
