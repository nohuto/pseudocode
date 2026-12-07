/*
 * XREFs of ?CPL_LoadCategoryDescriptionFromIndex@@YAJHPEAGI@Z
 * Callers:
 *     ?GetDetailsEx@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z
 * Callees:
 *     ?IsOS_OS_ANYSERVER@@YAHXZ
 *     ?IsPersonalizationFeatureAvailable@@YA_NXZ
 *     ResultFromLastError
 */

__int64 __fastcall CPL_LoadCategoryDescriptionFromIndex(int a1, unsigned __int16 *a2)
{
  unsigned int v3; // ebx
  UINT v4; // edi

  v3 = -2147467259;
  if ( (unsigned int)(a1 - 1) <= 0xA )
  {
    v3 = 0;
    v4 = dword_18069B350[a1];
    if ( a1 != 9 )
    {
      switch ( a1 )
      {
        case 1:
          if ( IsPersonalizationFeatureAvailable() )
          {
            v4 = 32019;
          }
          break;
        case 2:
          if ( (unsigned int)IsOS_OS_ANYSERVER() )
          {
            v4 = 32023;
          }
          break;
        case 6:
          v4 = 32027;
          break;
      }
    }
    if ( !LoadStringW(g_hinst, v4, a2, 260) )
    {
      return (unsigned int)ResultFromLastError();
    }
  }
  return v3;
}
