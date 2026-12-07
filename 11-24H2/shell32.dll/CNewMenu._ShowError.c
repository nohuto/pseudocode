/*
 * XREFs of ?_ShowError@CNewMenu@@AEAAXPEAUHWND__@@PEBGJW4NEWTYPE@@@Z
 * Callers:
 *     ?InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall CNewMenu::_ShowError(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4, int a5)
{
  UINT v6; // edx
  __int64 v9; // r8
  __int64 v11; // [rsp+28h] [rbp-240h]
  WCHAR Buffer[264]; // [rsp+30h] [rbp-238h] BYREF

  v6 = 6479;
  if ( a5 == 5 )
  {
    v6 = 6461;
  }
  LoadStringW(g_hinst, v6, Buffer, 260);
  LODWORD(v11) = 48;
  v9 = 8728LL;
  if ( a5 == 5 )
  {
    v9 = 8730LL;
  }
  return SHSysErrorMessageBox(a2, (__int64)Buffer, v9, a4, a3, v11);
}
