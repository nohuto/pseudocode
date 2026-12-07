/*
 * XREFs of ChangeComposableCursor
 * Callers:
 *     ?DisableDwmSwCursorMoveSize@@YAHH@Z
 *     ?EnableDwmSwCursorMoveSize@@YAXPEAH@Z
 *     EditionEnableSoftwareCursorForDCompk
 *     MagContextThreadCallout
 *     MagpDestroyLensContext
 *     MagSetLensContextInformation
 *     NtUserEnableSoftwareCursorForScreenCapture
 *     xxxDwmStopRedirection
 * Callees:
 *     SetPointer
 */

__int64 __fastcall ChangeComposableCursor(__int64 a1)
{
  int v1; // edi
  int v2; // ebx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 result; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx

  v1 = a1;
  v2 = *(_DWORD *)(W32GetUserSessionState(a1) + 37472) + ((_DWORD)a1 != 0 ? 1 : -1);
  if ( !*(_DWORD *)(W32GetUserSessionState(v3) + 37472) && v1 )
  {
    SetPointer(0LL);
    *(_DWORD *)(W32GetUserSessionState(v7) + 37476) = 1;
LABEL_8:
    SetPointer(1LL);
    goto LABEL_3;
  }
  if ( *(_DWORD *)(W32GetUserSessionState(v4) + 37472) == 1 && !v1 )
  {
    SetPointer(0LL);
    *(_DWORD *)(W32GetUserSessionState(v8) + 37476) = 0;
    goto LABEL_8;
  }
LABEL_3:
  result = W32GetUserSessionState(v5);
  *(_DWORD *)(result + 37472) = v2;
  return result;
}
