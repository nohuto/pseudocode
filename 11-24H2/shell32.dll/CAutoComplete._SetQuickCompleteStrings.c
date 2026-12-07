/*
 * XREFs of ?_SetQuickCompleteStrings@CAutoComplete@@IEAAHPEBG0@Z
 * Callers:
 *     ?_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

__int64 __fastcall CAutoComplete::_SetQuickCompleteStrings(CAutoComplete *this, char *a2, unsigned __int16 *a3)
{
  unsigned __int16 *v3; // r10
  CAutoComplete *v4; // r11

  v3 = a3;
  v4 = this;
  if ( a2 )
  {
    StringCchCopyW((char *)this + 600, 260LL, a2);
  }
  else
  {
    *((_WORD *)this + 300) = 0;
  }
  if ( !v3 )
  {
    v3 = L"%s";
  }
  StringCchCopyW((char *)v4 + 80, 260LL, (char *)v3);
  return 1LL;
}
