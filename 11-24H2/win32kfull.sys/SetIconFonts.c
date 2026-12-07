/*
 * XREFs of ?SetIconFonts@@YAHPEAU_UNICODE_STRING@@PEAUtagICONMETRICSW@@@Z
 * Callers:
 *     SetIconMetrics
 * Callees:
 *     GreMarkDeletableFont
 *     InvalidateSecondaryDpiMetrics
 *     UserSetAltScaleFont
 *     UserSetFont
 */

__int64 __fastcall SetIconFonts(struct _UNICODE_STRING *a1, struct tagICONMETRICSW *a2)
{
  struct HLFONT__ **v4; // rsi
  struct HLFONT__ **v5; // rcx
  unsigned int v6; // ebx
  __int64 UserSessionState; // rax

  v4 = (struct HLFONT__ **)(*(_QWORD *)(W32GetUserSessionState(a1) + 21056) + 7728LL);
  v6 = (unsigned int)UserSetFont(a1, (__int128 *)((unsigned __int64)&a2->lfFont & -(__int64)(a2 != 0LL)), 0x9Au, v4);
  if ( v6 )
  {
    UserSessionState = W32GetUserSessionState(v5);
    v6 = UserSetAltScaleFont(*v4, (__int64 *)(*(_QWORD *)(UserSessionState + 21056) + 7808LL));
    if ( !v6 )
    {
      GreMarkDeletableFont(*v4);
      GreDeleteObject((__int64)*v4);
      *v4 = 0LL;
    }
  }
  InvalidateSecondaryDpiMetrics(v5);
  return v6;
}
