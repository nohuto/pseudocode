/*
 * XREFs of ?_CharacterPositionFromPoint@CMVPEditControl@@AEAAJUtagPOINT@@@Z
 * Callers:
 *     ?_OnEditMouseMove@CMVPEditControl@@AEAAX_J@Z
 *     ?_OnOuterTTNeedText@CMVPEditControl@@AEAA_JPEAUtagNMTTDISPINFOW@@@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall CMVPEditControl::_CharacterPositionFromPoint(CMVPEditControl *this, struct tagPOINT a2)
{
  HWND v2; // rcx
  int v3; // ecx
  __int64 result; // rax
  LPARAM lParam; // [rsp+20h] [rbp-18h] BYREF

  v2 = (HWND)*((_QWORD *)this + 44);
  lParam = (LPARAM)a2;
  v3 = SendMessageW(v2, 0xD7u, 0LL, (LPARAM)&lParam) - 1;
  result = 0LL;
  if ( v3 >= 0 )
  {
    return (unsigned int)v3;
  }
  return result;
}
