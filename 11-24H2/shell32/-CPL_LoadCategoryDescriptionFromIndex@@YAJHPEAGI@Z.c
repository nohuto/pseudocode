/*
 * XREFs of ?CPL_LoadCategoryDescriptionFromIndex@@YAJHPEAGI@Z @ 0x18032382C
 * Callers:
 *     ?GetDetailsEx@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180155F40 (-GetDetailsEx@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtag.c)
 * Callees:
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x180140F18 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     ?IsPersonalizationFeatureAvailable@@YA_NXZ @ 0x180157C38 (-IsPersonalizationFeatureAvailable@@YA_NXZ.c)
 *     ResultFromLastError @ 0x180223E78 (ResultFromLastError.c)
 */

__int64 __fastcall CPL_LoadCategoryDescriptionFromIndex(int a1, unsigned __int16 *a2)
{
  unsigned int v3; // ebx
  UINT v4; // edi

  v3 = -2147467259;
  if ( (unsigned int)(a1 - 1) <= 0xA )
  {
    v3 = 0;
    v4 = dword_1806842D0[a1];
    if ( a1 != 9 )
    {
      switch ( a1 )
      {
        case 1:
          if ( IsPersonalizationFeatureAvailable() )
            v4 = 32019;
          break;
        case 2:
          if ( (unsigned int)IsOS_OS_ANYSERVER() )
            v4 = 32023;
          break;
        case 6:
          v4 = 32027;
          break;
      }
    }
    if ( !LoadStringW(g_hinst, v4, a2, 260) )
      return (unsigned int)ResultFromLastError();
  }
  return v3;
}
