/*
 * XREFs of ?CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z @ 0x180157B90
 * Callers:
 *     ?GetDetailsEx@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180155F40 (-GetDetailsEx@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtag.c)
 *     ?GetDisplayNameOf@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x180157980 (-GetDisplayNameOf@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 * Callees:
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x180140F18 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     ?IsPersonalizationFeatureAvailable@@YA_NXZ @ 0x180157C38 (-IsPersonalizationFeatureAvailable@@YA_NXZ.c)
 *     ResultFromLastError @ 0x180223E78 (ResultFromLastError.c)
 */

__int64 __fastcall CPL_LoadCategoryNameFromIndex(int a1, unsigned __int16 *a2, int a3)
{
  __int64 result; // rax
  __int64 v6; // rax
  UINT v7; // ebx

  result = 2147500037LL;
  if ( a1 >= 0 )
  {
    v6 = 0LL;
    if ( a1 < 12 )
      v6 = (unsigned int)a1;
    v7 = dword_180667B28[v6];
    switch ( (_DWORD)v6 )
    {
      case 1:
        if ( IsPersonalizationFeatureAvailable() )
          v7 = 32018;
        break;
      case 2:
        if ( (unsigned int)IsOS_OS_ANYSERVER() )
          v7 = 32022;
        break;
      case 6:
        v7 = 32026;
        break;
    }
    if ( LoadStringW(g_hinst, v7, a2, a3) )
      return 0LL;
    else
      return ResultFromLastError();
  }
  return result;
}
