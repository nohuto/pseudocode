/*
 * XREFs of ?OptionallyTakeInitialFocus@CControlPanelCategoryModuleInner@@UEAAJPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AEAAJXZ
 */

__int64 __fastcall CControlPanelCategoryModuleInner::OptionallyTakeInitialFocus(
        CControlPanelCategoryModuleInner *this,
        int *a2)
{
  bool v3; // zf
  char *v5; // rsi

  *a2 = 0;
  v3 = *((_BYTE *)this + 96) == 0;
  *((_BYTE *)this + 168) = 1;
  if ( v3 )
  {
    v5 = (char *)this - 256;
    if ( (int)CControlPanelCategoryModuleInner::_SetFocusToFirstItem((CControlPanelCategoryModuleInner *)((char *)this - 256)) >= 0 )
    {
      if ( (unsigned __int8)DirectUI::Element::GetKeyWithin((__int64)v5) )
      {
        *((_BYTE *)this + 168) = 0;
        *a2 = 1;
      }
    }
  }
  return 0LL;
}
