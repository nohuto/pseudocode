/*
 * XREFs of ?CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z
 * Callers:
 *     ?GetDetailsEx@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z
 *     ?GetDisplayNameOf@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z
 * Callees:
 *     ?IsOS_OS_ANYSERVER@@YAHXZ
 *     ?IsPersonalizationFeatureAvailable@@YA_NXZ
 *     ResultFromLastError
 */

int __fastcall CPL_LoadCategoryNameFromIndex(int a1, unsigned __int16 *a2, int a3)
{
  int result; // eax
  __int64 v6; // rax
  UINT v7; // ebx

  result = -2147467259;
  if ( a1 >= 0 )
  {
    v6 = 0LL;
    if ( a1 < 12 )
    {
      v6 = (unsigned int)a1;
    }
    v7 = dword_18067F368[v6];
    switch ( (_DWORD)v6 )
    {
      case 1:
        if ( IsPersonalizationFeatureAvailable() )
        {
          v7 = 32018;
        }
        break;
      case 2:
        if ( (unsigned int)IsOS_OS_ANYSERVER() )
        {
          v7 = 32022;
        }
        break;
      case 6:
        v7 = 32026;
        break;
    }
    if ( LoadStringW(g_hinst, v7, a2, a3) )
    {
      return 0;
    }
    else
    {
      return ResultFromLastError();
    }
  }
  return result;
}
