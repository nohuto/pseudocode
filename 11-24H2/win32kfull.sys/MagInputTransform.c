/*
 * XREFs of MagInputTransform
 * Callers:
 *     AddMagnificationOutputTransform
 *     ApplyMagInputTransform
 *     EditionMagnificationMousePosition
 *     TransformForInputMagnification
 * Callees:
 *     <none>
 */

__int64 __fastcall MagInputTransform(__int64 a1)
{
  __int64 UserSessionState; // rax
  __int64 v2; // rcx

  UserSessionState = W32GetUserSessionState(a1);
  v2 = 0LL;
  if ( *(_QWORD *)(UserSessionState + 20328) )
  {
    return *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(0LL) + 20328) + 224LL);
  }
  return v2;
}
