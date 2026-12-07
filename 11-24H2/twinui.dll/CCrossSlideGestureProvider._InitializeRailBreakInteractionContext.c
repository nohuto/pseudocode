/*
 * XREFs of ?_InitializeRailBreakInteractionContext@CCrossSlideGestureProvider@@AEAAJXZ
 * Callers:
 *     ?_InitializeInteractionContext@CCrossSlideGestureProvider@@AEAAJXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CCrossSlideGestureProvider::_InitializeRailBreakInteractionContext(CCrossSlideGestureProvider *this)
{
  __int64 result; // rax
  __int64 *v2; // rbx
  __int64 v4; // rbx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  result = 0LL;
  v2 = (__int64 *)((char *)this + 104);
  if ( !*((_QWORD *)this + 13) )
  {
    result = CreateInteractionContext((__int64)this + 104);
    if ( (int)result >= 0 )
    {
      result = RegisterOutputCallbackInteractionContext(
                 *v2,
                 (__int64)CCrossSlideGestureProvider::s_RailBreakInteractionContextCallback,
                 (__int64)this);
      if ( (int)result >= 0 )
      {
        v5 = 0LL;
        v4 = *v2;
        v5 = 0x700000001LL;
        result = SetInteractionConfigurationInteractionContext(v4, 1LL, (__int64)&v5);
        if ( (int)result >= 0 )
        {
          return SetPropertyInteractionContext(v4, 3LL, 1LL);
        }
      }
    }
  }
  return result;
}
