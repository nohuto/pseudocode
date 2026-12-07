/*
 * XREFs of BcpSetCursorPosition
 * Callers:
 *     BcpDisplayCriticalCharacter
 *     BcpDisplayCriticalString
 *     BcpDisplayCriticalStringCentered
 *     BcpDisplayErrorInformation
 *     BcpDisplayErrorInformationModernized
 *     BcpGetComponentOffsets
 *     BgpDisplaySafeToPowerOffScreen
 *     BgpFwDisplayBugCheckProgressUpdate
 *     BgpFwDisplayBugCheckScreen
 *     BgpFwDisplayBugCheckScreenModernized
 * Callees:
 *     <none>
 */

__int64 __fastcall BcpSetCursorPosition(ULONG a1, ULONG a2, int *a3)
{
  __int64 result; // rax

  BcpCursor = a1;
  *(&BcpCursor + 1) = a2;
  if ( a3 )
  {
    result = (unsigned int)*a3;
    dword_140EF0088 = *a3;
  }
  return result;
}
