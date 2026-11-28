/*
 * XREFs of ?_SetupForDeleteMultiple@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z @ 0x180343150
 * Callers:
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x18019A85C (-_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z.c)
 * Callees:
 *     SHFormatMessageArgAlloc @ 0x1800B1C18 (SHFormatMessageArgAlloc.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CTransferConfirmation::_SetupForDeleteMultiple(CTransferConfirmation *this, HWND a2)
{
  _BYTE v4[80]; // [rsp+30h] [rbp-68h] BYREF

  AddCommas(*((unsigned int *)this + 29), v4, 40LL);
  LocalFree(*((HLOCAL *)this + 34));
  return SHFormatMessageArgAlloc(1280, *((const void **)this + 31), 0, 0, (WCHAR *)this + 136, v4);
}
