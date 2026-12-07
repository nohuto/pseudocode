/*
 * XREFs of ?_GetBurnHR@CCDBurn@@AEAAJXZ
 * Callers:
 *     ?_DoneDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_WizardThreadProc@CCDBurn@@AEAAJXZ
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall CCDBurn::_GetBurnHR(CCDBurn *this)
{
  IPropertyBag *v1; // rcx
  unsigned int v2; // ebx
  DWORD value; // [rsp+20h] [rbp-18h] BYREF

  v1 = (IPropertyBag *)*((_QWORD *)this + 86);
  value = 0;
  v2 = -2147467259;
  if ( PSPropertyBag_ReadDWORD(v1, L"HR", &value) >= 0 )
  {
    return value;
  }
  return v2;
}
