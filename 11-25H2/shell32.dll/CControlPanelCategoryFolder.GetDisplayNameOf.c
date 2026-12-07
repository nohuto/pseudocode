/*
 * XREFs of ?GetDisplayNameOf@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

__int64 __fastcall CControlPanelCategoryFolder::GetDisplayNameOf(
        CControlPanelCategoryFolder *this,
        const struct _ITEMID_CHILD *a2,
        __int64 a3,
        struct _STRRET *a4)
{
  int v5; // eax
  const struct _ITEMIDLIST_RELATIVE *v6; // rcx
  __int16 v7; // r8
  __int64 v8; // r10
  __int64 v9; // r11
  unsigned int v10; // r9d
  unsigned int v11; // ebx
  int CategoryNameFromIndex; // eax
  int StringW; // edx
  _BYTE v15[80]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR psz[264]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v17; // [rsp+290h] [rbp+190h] BYREF
  unsigned __int16 v18[263]; // [rsp+292h] [rbp+192h] BYREF

  v5 = ILIsEmpty(a2);
  v10 = v9 + 1;
  if ( !v5
    && *(_WORD *)v8 >= (unsigned __int16)(v9 + 12)
    && *(_DWORD *)(v8 + 4) == 970858884
    && *(_WORD *)(v8 + 2) == (_WORD)v10
    && *(_DWORD *)(v8 + 8) < (unsigned int)(v9 + 12) )
  {
    v9 = v8;
  }
  if ( v9 )
  {
    v11 = *(_DWORD *)(v9 + 8);
    if ( (v7 & 0x8000) == 0 || (v7 & 0x4000) != 0 )
    {
      if ( (v7 & 0xC000) != 0xC000 || ((unsigned __int8)v7 & (unsigned __int8)v10) != 0 )
      {
        CategoryNameFromIndex = CPL_LoadCategoryNameFromIndex(v11, psz, 260);
      }
      else
      {
        StringW = LoadStringW(g_hinst, 0x1041u, psz, 260);
        if ( StringW < 0 )
        {
          return (unsigned int)StringW;
        }
        v17 = 92;
        StringW = CPL_LoadCategoryNameFromIndex(v11, v18, 259);
        if ( StringW < 0 )
        {
          return (unsigned int)StringW;
        }
        CategoryNameFromIndex = StringCchCatW(psz, 260LL, (char *)&v17);
      }
      goto LABEL_18;
    }
    if ( ((unsigned __int8)v7 & (unsigned __int8)v10) != 0 )
    {
      CategoryNameFromIndex = StringCchPrintfW(psz, 260LL, L"%d", v11);
    }
    else
    {
      StringW = SHStringFromGUIDW((__int64)&CLSID_ControlPanelCategory, (__int64)v15, 39LL);
      if ( StringW >= 0 )
      {
        StringW = StringCchPrintfW(&v17, 260LL, L"::%s", v15);
      }
      if ( StringW < 0 )
      {
        return (unsigned int)StringW;
      }
      CategoryNameFromIndex = StringCchPrintfW(psz, 260LL, L"%s\\%d", &v17, v11);
    }
LABEL_18:
    StringW = CategoryNameFromIndex;
    if ( CategoryNameFromIndex >= 0 )
    {
      a4->uType = 0;
      return (unsigned int)SHStrDupW(psz, &a4->pOleStr);
    }
    return (unsigned int)StringW;
  }
  if ( !v8 || (unsigned int)ILIsEmpty(v6) )
  {
    return v10;
  }
  return (unsigned int)StringW;
}
