/*
 * XREFs of ?InitializeWithPropertyStore@CApplicationTileInformation@@UEAAJPEAUIPropertyStore@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeWithPropertyStore@CApplicationTileInformation@@AEAAJPEAUIPropertyStore@@@Z
 */

HRESULT __fastcall CApplicationTileInformation::InitializeWithPropertyStore(void **this, struct IPropertyStore *a2)
{
  *((_DWORD *)this + 27) = 2;
  *((_DWORD *)this + 28) = 3;
  *((_DWORD *)this + 26) = 66557;
  return CApplicationTileInformation::_InitializeWithPropertyStore(this, a2);
}
