/*
 * XREFs of ?SetBackgroundTaskExtensionsList@CApplicationTileInformation@@UEAAJPEAUIXMLDOMNodeList@@@Z @ 0x180351C00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall CApplicationTileInformation::SetBackgroundTaskExtensionsList(
        CApplicationTileInformation *this,
        struct IXMLDOMNodeList *a2)
{
  char *v2; // rbx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rdi

  v2 = (char *)this + 88;
  QueryInterface = a2->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 11);
  return ((__int64 (__fastcall *)(struct IXMLDOMNodeList *, GUID *, char *))QueryInterface)(
           a2,
           &GUID_2933bf82_7b36_11d2_b20e_00c04f983e60,
           v2);
}
