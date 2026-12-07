/*
 * XREFs of ChangeCursorSynchronization
 * Callers:
 *     EditionEnableSoftwareCursorForDCompk
 *     MagContextThreadCallout
 *     MagpDestroyLensContext
 *     MagSetLensContextInformation
 * Callees:
 *     <none>
 */

__int64 __fastcall ChangeCursorSynchronization(__int64 a1)
{
  __int64 v1; // rcx
  int v2; // ebx
  __int64 result; // rax
  __int64 v4; // rcx

  if ( (_DWORD)a1 )
  {
    v2 = *(_DWORD *)(W32GetUserSessionState(a1) + 37488) + 1;
  }
  else
  {
    result = W32GetUserSessionState(a1);
    if ( *(int *)(result + 37488) <= 0 )
    {
      return result;
    }
    v2 = *(_DWORD *)(W32GetUserSessionState(v4) + 37488) - 1;
  }
  result = W32GetUserSessionState(v1);
  *(_DWORD *)(result + 37488) = v2;
  return result;
}
