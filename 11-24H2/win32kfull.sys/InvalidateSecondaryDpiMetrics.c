/*
 * XREFs of InvalidateSecondaryDpiMetrics
 * Callers:
 *     ?SetIconFonts@@YAHPEAU_UNICODE_STRING@@PEAUtagICONMETRICSW@@@Z
 *     ?SPISetIconTitleFont@@YAHPEAU_UNICODE_STRING@@PEAUtagLOGFONTW@@H@Z
 *     xxxSetNCFonts
 * Callees:
 *     ClearDpiMetrics
 */

_QWORD *__fastcall InvalidateSecondaryDpiMetrics(struct HLFONT__ **a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdi
  _QWORD *result; // rax

  v1 = 160LL;
  v2 = 16LL;
  do
  {
    result = (_QWORD *)W32GetUserSessionState(a1);
    a1 = (struct HLFONT__ **)(v1 + result[2632] + 7656LL);
    if ( *(_DWORD *)a1 )
    {
      result = ClearDpiMetrics(a1);
    }
    v1 += 80LL;
    --v2;
  }
  while ( v2 );
  return result;
}
