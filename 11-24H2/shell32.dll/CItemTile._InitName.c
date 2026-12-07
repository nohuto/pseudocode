/*
 * XREFs of ?_InitName@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@@Z
 * Callers:
 *     ?Initialize@CItemTile@@QEAAJPEAVElement@DirectUI@@PEAKPEAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@PEAUITileIconLoader@@@Z
 * Callees:
 *     ?_GetItemPropertyValueAndText2@CItemTile@@AEAAJPEAUIShellItem2@@AEBU_tagpropertykey@@1W4PROPDESC_FORMAT_FLAGS@@PEAUtagPROPVARIANT@@PEAPEAG@Z
 *     ?_SetElement@@YAJPEAVElement@DirectUI@@PEBG1@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CItemTile::_InitName(CItemTile *this, const struct CONFIRM_CONFLICT_ITEM *a2)
{
  int ItemPropertyValueAndText2; // edi
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  CItemTile *v7; // rcx
  struct DirectUI::Element *v8; // rbx
  const unsigned __int16 *pszOriginalName; // r8
  LPVOID pv; // [rsp+40h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-30h] BYREF

  ItemPropertyValueAndText2 = -2147023728;
  v5 = StrToID((__int64)L"tileName");
  Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v5);
  v8 = Descendent;
  if ( Descendent )
  {
    pszOriginalName = a2->pszOriginalName;
    if ( pszOriginalName )
    {
      return (unsigned int)_SetElement(Descendent, 0LL, pszOriginalName);
    }
    else
    {
      memset(&pvar, 0, sizeof(pvar));
      pv = 0LL;
      ItemPropertyValueAndText2 = CItemTile::_GetItemPropertyValueAndText2(
                                    v7,
                                    a2->pShellItem,
                                    (const struct _tagpropertykey *)&DEVPKEY_NAME,
                                    (struct _tagpropertykey *)&PKEY_Null,
                                    PDFF_DEFAULT,
                                    &pvar,
                                    (unsigned __int16 **)&pv);
      if ( ItemPropertyValueAndText2 >= 0 )
      {
        ItemPropertyValueAndText2 = _SetElement(v8, 0LL, (const unsigned __int16 *)pv);
        CoTaskMemFree(pv);
      }
      PropVariantClear(&pvar);
    }
  }
  return (unsigned int)ItemPropertyValueAndText2;
}
