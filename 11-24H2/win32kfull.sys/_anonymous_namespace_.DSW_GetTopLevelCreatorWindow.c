/*
 * XREFs of _anonymous_namespace_::DSW_GetTopLevelCreatorWindow
 * Callers:
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundEffects@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall anonymous_namespace_::DSW_GetTopLevelCreatorWindow(__int64 a1)
{
  __int64 i; // rax

  if ( a1 )
  {
    for ( i = *(_QWORD *)(a1 + 120); i; i = *(_QWORD *)(i + 120) )
    {
      a1 = i;
    }
  }
  return a1;
}
