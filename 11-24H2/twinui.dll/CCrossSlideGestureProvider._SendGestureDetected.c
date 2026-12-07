/*
 * XREFs of ?_SendGestureDetected@CCrossSlideGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MM@Z
 * Callers:
 *     ?_CancelActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ
 *     ?_CompleteActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ
 *     ?_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z
 *     ?_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_UNKNOWN **__fastcall CCrossSlideGestureProvider::_SendGestureDetected(__int64 a1, unsigned int a2)
{
  _UNKNOWN **result; // rax
  unsigned __int64 i; // rbx
  __int64 v6; // rcx
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h] BYREF

  result = &retaddr;
  for ( i = 0LL; i < *(_QWORD *)(a1 + 304); ++i )
  {
    v6 = *(_QWORD *)(*(_QWORD *)(a1 + 296) + 8 * i);
    result = (_UNKNOWN **)(*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 24LL))(v6, a2);
  }
  return result;
}
