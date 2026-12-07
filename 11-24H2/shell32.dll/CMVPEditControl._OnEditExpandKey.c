/*
 * XREFs of ?_OnEditExpandKey@CMVPEditControl@@AEAA_JH@Z
 * Callers:
 *     ?_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z
 * Callees:
 *     ?_ExpandSelectedTokens@CMVPEditControl@@AEAAXXZ
 *     ?_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z
 *     ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z
 *     ?_TokenizeFreeText@CMVPEditControl@@AEAAJJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMVPEditControl::_OnEditExpandKey(CMVPEditControl *this, int a2)
{
  struct _charrange v5; // [rsp+20h] [rbp-28h] BYREF
  struct _charrange v6; // [rsp+28h] [rbp-20h] BYREF

  *((_BYTE *)this + 696) |= 2u;
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 50) + 144LL))(*((_QWORD *)this + 50), 0LL);
  if ( a2 )
  {
    v5 = 0LL;
    CMVPEditControl::_GetCharacterSelRange((HWND *)this, &v5);
    if ( v5.cpMax == v5.cpMin )
    {
      v6.cpMin = v5.cpMin;
      v6.cpMax = v5.cpMin + 1;
      CMVPEditControl::_SetSelEx(this, &v6);
    }
    CMVPEditControl::_ExpandSelectedTokens((HWND *)this);
  }
  else
  {
    CMVPEditControl::_TokenizeFreeText(this);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 50) + 152LL))(*((_QWORD *)this + 50), 0LL);
  *((_BYTE *)this + 696) &= ~2u;
  return 0LL;
}
