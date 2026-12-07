/*
 * XREFs of ?_OnDetectedChanges@CMVPEditControl@@AEAAXXZ
 * Callers:
 *     ?_OuterWindowProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_CorrectPosLanguageOption@CMVPEditControl@@AEAAXXZ
 *     ?_GetTokenSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z
 *     ?_InIMEComposition@CMVPEditControl@@AEAAHXZ
 *     ?_RespondToDelimiter@CMVPEditControl@@AEAAXPEBG0@Z
 *     ?_RespondToNewFreeText@CMVPEditControl@@AEAAXXZ
 *     ?_UpdateCurrentText@CMVPEditControl@@AEAAJXZ
 *     ?_UpdatePromptString@CMVPEditControl@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CMVPEditControl::_OnDetectedChanges(CMVPEditControl *this)
{
  _DWORD *v1; // rsi
  _DWORD *v3; // rdi
  char *v4; // rbp
  __int64 v5; // rcx

  v1 = (_DWORD *)((char *)this + 612);
  v3 = (_DWORD *)((char *)this + 608);
  if ( *((_DWORD *)this + 153) )
  {
    v4 = (char *)this + 612;
  }
  else
  {
    if ( !*v3 )
    {
      return;
    }
    v4 = (char *)this + 612;
  }
  *((_BYTE *)this + 696) |= 2u;
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 50) + 144LL))(*((_QWORD *)this + 50), 0LL);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 50) + 160LL))(*((_QWORD *)this + 50));
  if ( !CMVPEditControl::_InIMEComposition((HWND *)this) )
  {
    if ( *v1 )
    {
      CMVPEditControl::_UpdateCurrentText(this);
      CMVPEditControl::_RespondToDelimiter(
        (const unsigned __int16 **)this,
        *((unsigned __int16 **)this + 77),
        *((unsigned __int16 **)this + 74));
      CMVPEditControl::_RespondToNewFreeText(this);
      *((_DWORD *)this + 169) = 0;
      *((_DWORD *)this + 168) = 0;
    }
    if ( *v3 )
    {
      CMVPEditControl::_GetTokenSelRange((HWND *)this, (struct _charrange *)this + 56);
    }
    CMVPEditControl::_UpdatePromptString((HWND *)this);
    CMVPEditControl::_CorrectPosLanguageOption((HWND *)this);
    v1 = v4;
  }
  v5 = *((_QWORD *)this + 50);
  *v1 = 0;
  *v3 = 0;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 168LL))(v5);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 50) + 152LL))(*((_QWORD *)this + 50), 0LL);
  *((_BYTE *)this + 696) &= ~2u;
}
