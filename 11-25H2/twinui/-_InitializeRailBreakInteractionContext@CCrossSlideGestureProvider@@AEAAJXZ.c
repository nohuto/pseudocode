/*
 * XREFs of ?_InitializeRailBreakInteractionContext@CCrossSlideGestureProvider@@AEAAJXZ @ 0x180258B70
 * Callers:
 *     ?_InitializeInteractionContext@CCrossSlideGestureProvider@@AEAAJXZ @ 0x180258A5C (-_InitializeInteractionContext@CCrossSlideGestureProvider@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCrossSlideGestureProvider::_InitializeRailBreakInteractionContext(CCrossSlideGestureProvider *this)
{
  __int64 result; // rax
  _QWORD *v2; // rbx
  __int64 v4; // rbx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  result = 0LL;
  v2 = (_QWORD *)((char *)this + 104);
  if ( !*((_QWORD *)this + 13) )
  {
    result = CreateInteractionContext((char *)this + 104);
    if ( (int)result >= 0 )
    {
      result = RegisterOutputCallbackInteractionContext(
                 *v2,
                 CCrossSlideGestureProvider::s_RailBreakInteractionContextCallback,
                 this);
      if ( (int)result >= 0 )
      {
        v5 = 0LL;
        v4 = *v2;
        v5 = 0x700000001LL;
        result = SetInteractionConfigurationInteractionContext(v4, 1LL, &v5);
        if ( (int)result >= 0 )
          return SetPropertyInteractionContext(v4, 3LL);
      }
    }
  }
  return result;
}
