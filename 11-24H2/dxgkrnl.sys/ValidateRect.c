/*
 * XREFs of ?ValidateRect@@YAEPEBUtagRECT@@@Z
 * Callers:
 *     ?ValidateGdiCommand@@YAEIIPEBE00_K1PEBUtagRECT@@2IIEEIPEAPEAE@Z
 *     ?ValidateRectBounds@@YAEPEBUtagRECT@@I_K@Z
 *     ?ValidateSubRect@@YAEPEBUtagRECT@@0@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

unsigned __int8 __fastcall ValidateRect(const struct tagRECT *a1)
{
  if ( a1->left <= a1->right && a1->top <= a1->bottom )
  {
    return 1;
  }
  WdLogSingleEntry0(2LL);
  WdLogGlobalForLineNumber = 2288;
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid rect", 2288LL, 0LL, 0LL, 0LL, 0LL);
  return 0;
}
