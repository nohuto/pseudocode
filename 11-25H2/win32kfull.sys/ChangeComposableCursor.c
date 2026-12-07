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

__int64 __fastcall ChangeComposableCursor(__int64 a1, __int64 a2)
{
  int v2; // edi
  int v3; // ebx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 result; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx

  v2 = a1;
  v3 = *(_DWORD *)(W32GetUserSessionState(a1, a2) + 37472) + ((_DWORD)a1 != 0 ? 1 : -1);
  if ( !*(_DWORD *)(W32GetUserSessionState(v4, (unsigned int)-v2) + 37472) && v2 )
  {
    SetPointer(0LL);
    *(_DWORD *)(W32GetUserSessionState(v11, v10) + 37476) = 1;
LABEL_8:
    SetPointer(1LL);
    goto LABEL_3;
  }
  if ( *(_DWORD *)(W32GetUserSessionState(v6, v5) + 37472) == 1 && !v2 )
  {
    SetPointer(0LL);
    *(_DWORD *)(W32GetUserSessionState(v13, v12) + 37476) = 0;
    goto LABEL_8;
  }
LABEL_3:
  result = W32GetUserSessionState(v8, v7);
  *(_DWORD *)(result + 37472) = v3;
  return result;
}
