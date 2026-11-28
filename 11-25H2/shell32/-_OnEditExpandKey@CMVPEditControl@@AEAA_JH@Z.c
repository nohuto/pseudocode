/*
 * XREFs of ?_OnEditExpandKey@CMVPEditControl@@AEAA_JH@Z @ 0x18041E190
 * Callers:
 *     ?_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z @ 0x18041E258 (-_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_ExpandSelectedTokens@CMVPEditControl@@AEAAXXZ @ 0x18041C8B8 (-_ExpandSelectedTokens@CMVPEditControl@@AEAAXXZ.c)
 *     ?_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x18041CCF8 (-_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z @ 0x18041FED4 (-_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z.c)
 *     ?_TokenizeFreeText@CMVPEditControl@@AEAAJJ@Z @ 0x180420170 (-_TokenizeFreeText@CMVPEditControl@@AEAAJJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMVPEditControl::_OnEditExpandKey(CMVPEditControl *this, int a2)
{
  int v4; // edx
  struct _charrange v6; // [rsp+20h] [rbp-28h] BYREF
  struct _charrange v7; // [rsp+28h] [rbp-20h] BYREF

  *((_BYTE *)this + 696) |= 2u;
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 50) + 144LL))(*((_QWORD *)this + 50), 0LL);
  if ( a2 )
  {
    v6 = 0LL;
    CMVPEditControl::_GetCharacterSelRange((HWND *)this, &v6);
    if ( v6.cpMax == v6.cpMin )
    {
      v7.cpMin = v6.cpMin;
      v7.cpMax = v6.cpMin + 1;
      CMVPEditControl::_SetSelEx(this, &v7);
    }
    CMVPEditControl::_ExpandSelectedTokens(this);
  }
  else
  {
    CMVPEditControl::_TokenizeFreeText(this, v4);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 50) + 152LL))(*((_QWORD *)this + 50), 0LL);
  *((_BYTE *)this + 696) &= ~2u;
  return 0LL;
}
