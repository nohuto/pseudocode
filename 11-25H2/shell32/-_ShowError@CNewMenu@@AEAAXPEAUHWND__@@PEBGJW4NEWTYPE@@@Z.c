/*
 * XREFs of ?_ShowError@CNewMenu@@AEAAXPEAUHWND__@@PEBGJW4NEWTYPE@@@Z @ 0x1804EC39C
 * Callers:
 *     ?InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804E91A0 (-InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CNewMenu::_ShowError(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4, int a5)
{
  UINT v6; // edx
  __int64 v9; // r8
  WCHAR Buffer[264]; // [rsp+30h] [rbp-238h] BYREF

  v6 = 6479;
  if ( a5 == 5 )
    v6 = 6461;
  LoadStringW(g_hinst, v6, Buffer, 260);
  v9 = 8728LL;
  if ( a5 == 5 )
    v9 = 8730LL;
  return SHSysErrorMessageBox(a2, Buffer, v9, a4, a3, 48);
}
