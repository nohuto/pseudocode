/*
 * XREFs of ??8?$SGACCESSIBILITYgMKPreviousVk@E@@QEBA_NAEBE@Z
 * Callers:
 *     ?MouseKeys@@YAHPEAUtagKE@@KH@Z
 * Callees:
 *     <none>
 */

bool __fastcall SGACCESSIBILITYgMKPreviousVk<unsigned char>::operator==(__int64 a1, _BYTE *a2)
{
  return *(_BYTE *)(W32GetUserSessionState(a1, a2) + 22070) == *a2;
}
