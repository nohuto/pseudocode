/*
 * XREFs of ?_SetupForDeleteMultiple@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z @ 0x18033BBC0
 * Callers:
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x1801A110C (-_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z.c)
 * Callees:
 *     SHFormatMessageArgAlloc @ 0x1800D6468 (SHFormatMessageArgAlloc.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CTransferConfirmation::_SetupForDeleteMultiple(CTransferConfirmation *this, HWND a2)
{
  _BYTE v4[80]; // [rsp+30h] [rbp-68h] BYREF

  AddCommas(*((unsigned int *)this + 29), v4, 40LL);
  LocalFree(*((HLOCAL *)this + 34));
  return SHFormatMessageArgAlloc(1280, *((const void **)this + 31), 0, 0, (WCHAR *)this + 136, v4);
}
