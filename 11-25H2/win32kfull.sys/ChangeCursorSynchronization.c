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

__int64 __fastcall ChangeCursorSynchronization(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // ebx
  __int64 result; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx

  if ( (_DWORD)a1 )
  {
    v4 = *(_DWORD *)(W32GetUserSessionState(a1, a2) + 37488) + 1;
  }
  else
  {
    result = W32GetUserSessionState(a1, a2);
    if ( *(int *)(result + 37488) <= 0 )
    {
      return result;
    }
    v4 = *(_DWORD *)(W32GetUserSessionState(v7, v6) + 37488) - 1;
  }
  result = W32GetUserSessionState(v3, v2);
  *(_DWORD *)(result + 37488) = v4;
  return result;
}
