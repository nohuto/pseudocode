/*
 * XREFs of ?_SetVisibility@CDetailsContainer@@AEAAXH@Z
 * Callers:
 *     ?_Update@CDetailsContainer@@AEAAXXZ
 * Callees:
 *     __security_check_cookie
 */

void __fastcall CDetailsContainer::_SetVisibility(IPropertyBag **this, BOOL a2)
{
  BOOL value; // [rsp+20h] [rbp-18h] BYREF

  value = 0;
  if ( PSPropertyBag_ReadBOOL(this[33], L"DetailsContainerSizer_Visible", &value) < 0 || a2 != value )
  {
    PSPropertyBag_WriteBOOL(this[33], L"DetailsContainerSizer_Visible", a2);
  }
}
