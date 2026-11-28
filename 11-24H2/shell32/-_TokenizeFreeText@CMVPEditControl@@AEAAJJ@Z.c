/*
 * XREFs of ?_TokenizeFreeText@CMVPEditControl@@AEAAJJ@Z @ 0x180417CF0
 * Callers:
 *     ?_GetCurrentAMV@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DE2F0 (-_GetCurrentAMV@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OnEditExpandKey@CMVPEditControl@@AEAA_JH@Z @ 0x180415D10 (-_OnEditExpandKey@CMVPEditControl@@AEAA_JH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_GetRestorableSelection@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x180414F08 (-_GetRestorableSelection@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z @ 0x180417A54 (-_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z.c)
 *     ?_TokenIndexToCharacterPosition@CMVPEditControl@@AEAAJJ@Z @ 0x180417C14 (-_TokenIndexToCharacterPosition@CMVPEditControl@@AEAAJJ@Z.c)
 *     ?_TokenizeSelection@CMVPEditControl@@AEAAJPEAJPEAU_charrange@@@Z @ 0x180417E24 (-_TokenizeSelection@CMVPEditControl@@AEAAJPEAJPEAU_charrange@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMVPEditControl::_TokenizeFreeText(CMVPEditControl *this)
{
  char v1; // r12
  int v2; // r15d
  int v3; // edi
  LONG v4; // ebp
  LONG v6; // eax
  LONG v7; // r14d
  int v8; // eax
  __int64 result; // rax
  int v10; // [rsp+20h] [rbp-48h] BYREF
  struct _charrange v11; // [rsp+28h] [rbp-40h] BYREF
  struct _charrange v12; // [rsp+30h] [rbp-38h] BYREF

  v1 = *((_BYTE *)this + 696);
  v2 = 0;
  v3 = 0;
  *((_BYTE *)this + 696) = v1 | 2;
  v4 = 0;
  while ( v3 <= (*(int (__fastcall **)(_QWORD))(**((_QWORD **)this + 49) + 32LL))(*((_QWORD *)this + 49)) )
  {
    v6 = CMVPEditControl::_TokenIndexToCharacterPosition((HWND *)this, v3);
    v7 = v6;
    if ( v3 != -1 && v6 > v4 )
    {
      v11 = 0LL;
      CMVPEditControl::_GetRestorableSelection((HWND *)this, &v11);
      v12.cpMin = v4;
      v12.cpMax = v7;
      CMVPEditControl::_SetSelEx(this, &v12);
      v10 = 0;
      v2 = CMVPEditControl::_TokenizeSelection(this, &v10, &v11);
      if ( v2 >= 0 )
        v3 += v10;
      CMVPEditControl::_SetSelEx(this, &v11);
    }
    v8 = CMVPEditControl::_TokenIndexToCharacterPosition((HWND *)this, v3++);
    v4 = v8 + 1;
  }
  result = (unsigned int)v2;
  *((_BYTE *)this + 696) ^= (v1 ^ *((_BYTE *)this + 696)) & 2;
  return result;
}
