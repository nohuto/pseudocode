/*
 * XREFs of ?_GetIEnumIDList@CMenuSFToolbar@@MEAAJKPEAPEAUIEnumIDList@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetIEnumIDList@CSFToolbar@@MEAAJKPEAPEAUIEnumIDList@@@Z
 */

__int64 __fastcall CMenuSFToolbar::_GetIEnumIDList(CMenuSFToolbar *this, int a2, struct IEnumIDList **a3)
{
  int IEnumIDList; // edi

  IEnumIDList = CSFToolbar::_GetIEnumIDList(this, a2, a3);
  if ( IEnumIDList >= 0 )
  {
    IUnknown_SetSite((IUnknown *)*a3, (IUnknown *)(((unsigned __int64)this + 384) & -(__int64)(this != 0LL)));
  }
  return (unsigned int)IEnumIDList;
}
