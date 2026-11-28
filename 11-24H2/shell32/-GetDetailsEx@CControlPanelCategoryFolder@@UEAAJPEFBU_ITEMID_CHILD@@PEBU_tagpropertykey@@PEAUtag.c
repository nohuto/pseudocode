/*
 * XREFs of ?GetDetailsEx@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180155F40
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x1800482C0 (IsEqualGUID.c)
 *     DisplayNameOfW @ 0x180071D30 (DisplayNameOfW.c)
 *     ?_IsValidCategoryPidl@CControlPanelCategoryFolder@@AEAAPEFAUCPCATIDL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1801561E8 (-_IsValidCategoryPidl@CControlPanelCategoryFolder@@AEAAPEFAUCPCATIDL@@PEFBU_ITEMIDLIST_RELATIVE@.c)
 *     ?CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z @ 0x180157B90 (-CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x1801A0FC0 (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?CPL_LoadCategoryDescriptionFromIndex@@YAJHPEAGI@Z @ 0x18032382C (-CPL_LoadCategoryDescriptionFromIndex@@YAJHPEAGI@Z.c)
 */

__int64 __fastcall CControlPanelCategoryFolder::GetDetailsEx(
        CControlPanelCategoryFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  const GUID *v7; // r8
  unsigned int v8; // r9d
  unsigned int Data1; // r10d
  __int64 v10; // r11
  HRESULT CategoryNameFromIndex; // eax
  __int64 v12; // r11
  __int64 v13; // r11
  LONG v14; // eax
  unsigned __int16 v16[264]; // [rsp+30h] [rbp-238h] BYREF

  if ( !CControlPanelCategoryFolder::_IsValidCategoryPidl(this, a2) || !v7 )
    return v8;
  Data1 = v7[1].Data1;
  if ( Data1 == 10 )
  {
    if ( IsEqualGUID(v7, &DEVPKEY_NAME.fmtid) )
    {
      CategoryNameFromIndex = CPL_LoadCategoryNameFromIndex(*(_DWORD *)(v10 + 8), v16, 0x104u);
      goto LABEL_15;
    }
  }
  else if ( Data1 == 6 && IsEqualGUID(v7, &PKEY_Comment.fmtid) )
  {
    CategoryNameFromIndex = CPL_LoadCategoryDescriptionFromIndex(*(_DWORD *)(v12 + 8), v16, (unsigned int)v7);
    goto LABEL_15;
  }
  if ( Data1 == 2 && IsEqualGUID(v7, &PKEY_ControlPanel_Category) )
  {
    v14 = *(_DWORD *)(v13 + 8);
    a4->vt = 3;
    a4->lVal = v14;
    return 0;
  }
  if ( Data1 != 30 || !IsEqualGUID(v7, &PKEY_ParsingPath.fmtid) )
  {
    if ( Data1 != 100 || !IsEqualGUID(v7, &PKEY_HideInGrepSearch) )
      return v8;
    a4->iVal = -1;
    a4->vt = 11;
    return 0;
  }
  CategoryNameFromIndex = DisplayNameOfW((__int64)this, (const ITEMIDLIST *)a2, 0x8000u, v16, 0x104u);
LABEL_15:
  v8 = CategoryNameFromIndex;
  if ( CategoryNameFromIndex >= 0 )
    return (unsigned int)InitVariantFromString(v16, a4);
  return v8;
}
