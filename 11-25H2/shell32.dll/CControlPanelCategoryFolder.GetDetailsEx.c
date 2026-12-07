/*
 * XREFs of ?GetDetailsEx@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsValidCategoryPidl@CControlPanelCategoryFolder@@AEAAPEFAUCPCATIDL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?CPL_LoadCategoryDescriptionFromIndex@@YAJHPEAGI@Z
 *     ?CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z
 *     __security_check_cookie
 *     DisplayNameOfW
 *     IsEqualGUID
 */

__int64 __fastcall CControlPanelCategoryFolder::GetDetailsEx(
        CControlPanelCategoryFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  __int64 v7; // r8
  unsigned int v8; // r9d
  int v9; // r10d
  __int64 v10; // r11
  int CategoryNameFromIndex; // eax
  __int64 v12; // r11
  __int64 v13; // r11
  LONG v14; // eax
  unsigned __int16 v16[264]; // [rsp+30h] [rbp-238h] BYREF

  if ( !CControlPanelCategoryFolder::_IsValidCategoryPidl(this, a2) || !v7 )
  {
    return v8;
  }
  v9 = *(_DWORD *)(v7 + 16);
  if ( v9 == 10 )
  {
    if ( IsEqualGUID((_QWORD *)v7, &DEVPKEY_NAME) )
    {
      CategoryNameFromIndex = CPL_LoadCategoryNameFromIndex(*(_DWORD *)(v10 + 8), v16, 260);
      goto LABEL_15;
    }
  }
  else if ( v9 == 6 && IsEqualGUID((_QWORD *)v7, &PKEY_Comment) )
  {
    CategoryNameFromIndex = CPL_LoadCategoryDescriptionFromIndex(*(_DWORD *)(v12 + 8), v16);
    goto LABEL_15;
  }
  if ( v9 == PKEY_ControlPanel_Category.pid && IsEqualGUID((_QWORD *)v7, &PKEY_ControlPanel_Category) )
  {
    v14 = *(_DWORD *)(v13 + 8);
    a4->vt = 3;
    a4->lVal = v14;
    return 0;
  }
  if ( v9 != 30 || !IsEqualGUID((_QWORD *)v7, &PKEY_ParsingPath) )
  {
    if ( v9 != 100 || !IsEqualGUID((_QWORD *)v7, PKEY_HideInGrepSearch) )
    {
      return v8;
    }
    a4->iVal = -1;
    a4->vt = 11;
    return 0;
  }
  CategoryNameFromIndex = DisplayNameOfW((__int64)this, (const ITEMIDLIST *)a2, 0x8000u, v16, 0x104u);
LABEL_15:
  v8 = CategoryNameFromIndex;
  if ( CategoryNameFromIndex >= 0 )
  {
    return (unsigned int)InitVariantFromString(v16, a4);
  }
  return v8;
}
