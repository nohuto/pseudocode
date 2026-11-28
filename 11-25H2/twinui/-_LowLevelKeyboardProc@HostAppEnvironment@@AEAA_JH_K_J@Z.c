/*
 * XREFs of ?_LowLevelKeyboardProc@HostAppEnvironment@@AEAA_JH_K_J@Z @ 0x18039DB14
 * Callers:
 *     ?s_LowLevelKeyboardProc@HostAppEnvironment@@SA_JH_K_J@Z @ 0x18039E170 (-s_LowLevelKeyboardProc@HostAppEnvironment@@SA_JH_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     memset_0 @ 0x180111CBC (memset_0.c)
 *     ?_IsHotKeyFiltered@HostAppEnvironment@@AEAA_NK@Z @ 0x18039DABC (-_IsHotKeyFiltered@HostAppEnvironment@@AEAA_NK@Z.c)
 *     ?_ReleaseSyntheticWinKey@HostAppEnvironment@@AEAAXXZ @ 0x18039DD98 (-_ReleaseSyntheticWinKey@HostAppEnvironment@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Hostapp_BlockWinKey@@@details@wil@@QEAA_NXZ @ 0x18039E104 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Hostapp_BlockWinKey@_ea_18039E104.c)
 */

LRESULT __fastcall HostAppEnvironment::_LowLevelKeyboardProc(
        HostAppEnvironment *this,
        int nCode,
        WPARAM wParam,
        LPARAM lParam)
{
  __int64 v8; // rsi
  DWORD TickCount; // eax
  HostAppEnvironment *v10; // rcx
  int v11; // r15d
  bool v12; // r12
  WORD v13; // dx
  UINT v14; // ecx
  SHORT AsyncKeyState; // bx
  HostAppEnvironment *v16; // rcx
  tagINPUT pInputs; // [rsp+20h] [rbp-79h] BYREF
  int v19; // [rsp+48h] [rbp-51h]
  __int16 v20; // [rsp+50h] [rbp-49h]
  __int16 v21; // [rsp+52h] [rbp-47h]
  int v22; // [rsp+54h] [rbp-45h]
  int v23; // [rsp+70h] [rbp-29h]
  WORD v24; // [rsp+78h] [rbp-21h]
  int v25; // [rsp+7Ch] [rbp-1Dh]

  if ( nCode )
    return CallNextHookEx(0LL, nCode, wParam, lParam);
  v8 = 1LL;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Hostapp_BlockWinKey>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Hostapp_BlockWinKey>::GetImpl'::`2'::impl) )
  {
    TickCount = GetTickCount();
    LOBYTE(v10) = *((_BYTE *)this + 35);
    if ( (_BYTE)v10
      && *((_BYTE *)this + 36)
      && !*((_BYTE *)this + 37)
      && *((_DWORD *)this + 10)
      && TickCount - *((_DWORD *)this + 10) > 0x3E8 )
    {
      *(_WORD *)((char *)this + 35) = 0;
      LOBYTE(v10) = 0;
      *((_WORD *)this + 19) = 0;
    }
    *((_DWORD *)this + 10) = TickCount;
    if ( (*(_BYTE *)(lParam + 8) & 0x10) == 0 )
    {
      if ( (unsigned int)(*(_DWORD *)lParam - 91) <= 1 )
      {
        if ( ((wParam - 256) & 0xFFFFFFFFFFFFFFFBuLL) != 0 )
        {
          if ( ((wParam - 257) & 0xFFFFFFFFFFFFFFFBuLL) == 0 )
          {
            *((_DWORD *)this + 11) = *(_DWORD *)(lParam + 12);
            HostAppEnvironment::_ReleaseSyntheticWinKey(this);
            *(_WORD *)((char *)this + 35) = 0;
            *((_WORD *)this + 19) = 0;
          }
        }
        else if ( !(_BYTE)v10 && *(_DWORD *)(lParam + 12) > (unsigned int)(*((_DWORD *)this + 11) + 100) )
        {
          *((_BYTE *)this + 35) = 1;
          *((_WORD *)this + 19) = *(_WORD *)lParam;
          *((_WORD *)this + 18) = 0;
        }
        return v8;
      }
      if ( (_BYTE)v10 && ((wParam - 256) & 0xFFFFFFFFFFFFFFFBuLL) == 0 )
      {
        if ( HostAppEnvironment::_IsHotKeyFiltered(v10, *(_DWORD *)lParam) )
          return v8;
        if ( !*((_BYTE *)this + 36) )
        {
          v11 = *(_DWORD *)lParam;
          v12 = *(_DWORD *)lParam == 32;
          memset_0(&pInputs, 0, 0x78uLL);
          v13 = *((_WORD *)this + 19);
          v20 = v11;
          v21 = *(_WORD *)(lParam + 4);
          pInputs.type = 1;
          pInputs.ki.wVk = v13;
          v19 = 1;
          if ( (*(_BYTE *)(lParam + 8) & 1) != 0 )
            v22 |= 1u;
          v14 = 1;
          if ( v11 != 32 )
          {
            v23 = 1;
            v14 = 3;
            v24 = v13;
            v25 = 2;
          }
          SendInput(v14, &pInputs, 40);
          *((_BYTE *)this + 36) = 1;
          *((_BYTE *)this + 37) = v12;
          if ( v11 != 32 )
            return v8;
        }
      }
    }
  }
  AsyncKeyState = GetAsyncKeyState(92);
  if ( ((GetAsyncKeyState(91) | AsyncKeyState) & 0x8000u) == 0
    || !HostAppEnvironment::_IsHotKeyFiltered(v16, *(_DWORD *)lParam) )
  {
    return CallNextHookEx(0LL, nCode, wParam, lParam);
  }
  return v8;
}
