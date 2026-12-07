/*
 * XREFs of IsDpiValidPlateau
 * Callers:
 *     IsValidKernelDpiAwarenessContext
 *     NtUserEnsureDpiMetricsForDpi
 *     NtUserEnsureDpiServerInfoForDpi
 *     NtUserEnsureOemBitmapInfoForDpi
 *     NtUserForceWindowToDpiForTest
 *     NtUserTransformRect
 * Callees:
 *     <none>
 */

bool __fastcall IsDpiValidPlateau(__int64 a1)
{
  if ( (unsigned int)a1 >= 0x60 && (_DWORD)a1 == 24 * ((unsigned int)a1 / 0x18) )
  {
    return (unsigned int)(a1 - 72) < 0x1B0;
  }
  else
  {
    return (_DWORD)a1 == *(unsigned __int16 *)(*(_QWORD *)(W32GetUserSessionState(a1) + 21056) + 6998LL);
  }
}
