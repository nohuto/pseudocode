/*
 * XREFs of ?_GetBurnHR@CCDBurn@@AEAAJXZ @ 0x180257C78
 * Callers:
 *     ?_DoneDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802560B0 (-_DoneDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_WizardThreadProc@CCDBurn@@AEAAJXZ @ 0x18025E1EC (-_WizardThreadProc@CCDBurn@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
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
    return value;
  return v2;
}
