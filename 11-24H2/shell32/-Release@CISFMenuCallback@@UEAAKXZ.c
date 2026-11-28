/*
 * XREFs of ?Release@CISFMenuCallback@@UEAAKXZ @ 0x1805760B0
 * Callers:
 *     ?_DropdownItem@CISFBand@@IEAAJPEFBU_ITEMID_CHILD@@I@Z @ 0x18055AA5C (-_DropdownItem@CISFBand@@IEAAJPEFBU_ITEMID_CHILD@@I@Z.c)
 *     ?Release@CISFMenuCallback@@W7EAAKXZ @ 0x1805760E0 (-Release@CISFMenuCallback@@W7EAAKXZ.c)
 * Callees:
 *     ??_GCISFMenuCallback@@EEAAPEAXI@Z @ 0x180575F30 (--_GCISFMenuCallback@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CISFMenuCallback::Release(CISFMenuCallback *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 6) - 1);
  *((_DWORD *)this + 6) = result;
  if ( (int)result <= 0 )
  {
    CISFMenuCallback::`scalar deleting destructor'(this, 1);
    return 0LL;
  }
  return result;
}
