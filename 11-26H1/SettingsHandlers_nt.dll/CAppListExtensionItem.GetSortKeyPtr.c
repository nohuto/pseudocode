/*
 * XREFs of ?GetSortKeyPtr@CAppListExtensionItem@@UEAAJPEAPEBEPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GenerateSortKey@@YAJPEBGPEAPEAEPEAK@Z
 *     ?GetDisplayProperties@CAppListExtensionItem@@UEAAJPEAPEAUIPropertyStore@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAppListExtensionItem::GetSortKeyPtr(
        CAppListExtensionItem *this,
        unsigned __int8 **a2,
        unsigned int *a3)
{
  unsigned __int8 **v3; // rsi
  int DisplayProperties; // ebx
  VARTYPE vt; // ax
  PROPVARIANT pvar; // [rsp+20h] [rbp-20h] BYREF
  struct IPropertyStore *v11; // [rsp+70h] [rbp+30h] BYREF

  v3 = (unsigned __int8 **)((char *)this + 40);
  *a2 = 0LL;
  *a3 = 0;
  DisplayProperties = 0;
  if ( *((_QWORD *)this + 5) )
  {
    goto LABEL_14;
  }
  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  DisplayProperties = CAppListExtensionItem::GetDisplayProperties(this, &v11);
  if ( DisplayProperties < 0 )
  {
    goto LABEL_13;
  }
  pvar.vt = 0;
  if ( ((int (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v11->lpVtbl->GetValue)(
         v11,
         &PKEY_ItemNameSortOverride,
         &pvar) >= 0 )
  {
    vt = pvar.vt;
    if ( pvar.vt )
    {
      goto LABEL_9;
    }
  }
  if ( ((int (__fastcall *)(struct IPropertyStore *, __int128 *, PROPVARIANT *))v11->lpVtbl->GetValue)(
         v11,
         &PKEY_Tile_LongDisplayName,
         &pvar) >= 0 )
  {
    vt = pvar.vt;
    if ( pvar.vt )
    {
      goto LABEL_9;
    }
  }
  DisplayProperties = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v11->lpVtbl->GetValue)(
                        v11,
                        &PKEY_ItemNameDisplay,
                        &pvar);
  if ( DisplayProperties >= 0 )
  {
    vt = pvar.vt;
LABEL_9:
    if ( vt == 31 )
    {
      DisplayProperties = GenerateSortKey(pvar.bstrVal, v3, (unsigned int *)this + 12);
    }
    else
    {
      DisplayProperties = -2147467259;
    }
  }
  PropVariantClear(&pvar);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  if ( DisplayProperties >= 0 )
  {
LABEL_14:
    *a2 = *v3;
    *a3 = *((_DWORD *)this + 12);
  }
  return (unsigned int)DisplayProperties;
}
