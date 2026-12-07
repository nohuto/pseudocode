/*
 * XREFs of ?SetSite@CISFMenuCallback@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     ?_DropdownItem@CISFBand@@IEAAJPEFBU_ITEMID_CHILD@@I@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CISFMenuCallback::SetSite(CISFMenuCallback *this, struct IUnknown *a2)
{
  IUnknown **v2; // rcx

  v2 = (IUnknown **)((char *)this + 32);
  if ( a2 != *v2 )
  {
    IUnknown_Set(v2, a2);
  }
  return 0LL;
}
