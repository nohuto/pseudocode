/*
 * XREFs of ?_GetEditText@CAutoComplete@@IEAAXXZ @ 0x1800B4E6C
 * Callers:
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1800B497C (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x1801E0F1C (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180020D90 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?_RemoveCompletion@CAutoComplete@@IEAAXXZ @ 0x1800B5028 (-_RemoveCompletion@CAutoComplete@@IEAAXXZ.c)
 *     ?SetStr@@YAHPEAPEAGPEBG@Z @ 0x1800F1938 (-SetStr@@YAHPEAPEAGPEBG@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800F1E40 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?Length@CComBSTR@ATL@@QEBAIXZ @ 0x1801D2850 (-Length@CComBSTR@ATL@@QEBAIXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

void __fastcall CAutoComplete::_GetEditText(HWND *this)
{
  __int64 v2; // rcx
  int WindowTextLengthW; // esi
  int v4; // r14d
  bool v5; // bp
  LPWSTR *v6; // rdi
  char **v7; // rdi
  char *v8; // r8
  WPARAM wParam; // [rsp+20h] [rbp-28h] BYREF

  CAutoComplete::_RemoveCompletion((CAutoComplete *)this);
  WindowTextLengthW = GetWindowTextLengthW(this[141]);
  v4 = WindowTextLengthW;
  v5 = 0;
  wParam = 0LL;
  if ( this[179] )
  {
    SendMessageW(this[141], 0xB0u, (WPARAM)&wParam, (LPARAM)&wParam + 4);
    if ( (_DWORD)wParam != HIDWORD(wParam) )
      v5 = HIDWORD(wParam) == WindowTextLengthW;
    v4 = WindowTextLengthW + ATL::CComBSTR::Length((ATL::CComBSTR *)(this + 180));
  }
  v6 = (LPWSTR *)(this + 144);
  if ( !this[144] )
    goto LABEL_9;
  v2 = (unsigned int)(v4 + 1);
  if ( *((_DWORD *)this + 290) <= (unsigned int)v2 )
  {
    SetStr((unsigned __int16 **)this + 144, 0LL);
    *((_DWORD *)this + 290) = 0;
  }
  if ( !*v6 )
  {
LABEL_9:
    *((_DWORD *)this + 290) = v4 + 1042;
    _AllocArray<unsigned short,CTLocalAllocPolicy>(v2, 64LL, (unsigned int)(v4 + 1042), this + 144);
  }
  if ( *v6 )
  {
    if ( !GetWindowTextW(this[141], *v6, WindowTextLengthW + 1) )
      **v6 = 0;
    v7 = (char **)(this + 180);
    if ( ATL::CComBSTR::Length((ATL::CComBSTR *)(this + 180)) )
    {
      if ( v5 )
      {
        *((_WORD *)this[144] + (int)wParam) = 0;
        WindowTextLengthW = wParam;
      }
      v8 = *v7;
      if ( *(_WORD *)*v7 == 32 && (!WindowTextLengthW || *((_WORD *)this[144] + WindowTextLengthW - 1) == 32) )
        v8 += 2;
      StringCchCatW((unsigned __int16 *)this[144], *((unsigned int *)this + 290), v8);
    }
  }
  else
  {
    *((_DWORD *)this + 290) = 0;
  }
}
