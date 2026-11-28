/*
 * XREFs of ?Find@?$CTSimpleFixedArray@IV?$CSimpleArrayStandardCompareHelper@I@@@@QEBAJAEBIPEA_K_K@Z @ 0x18000FC20
 * Callers:
 *     CEventSource_IImmersiveWindowMessageNotificationInternal_::s_CallSinksAdaptor__lambda_9411c54119cc55b9774f2ee9d33281b4___ @ 0x18000FAC0 (CEventSource_IImmersiveWindowMessageNotificationInternal_--s_CallSinksAdaptor__lambda_9411c54119.c)
 *     ?_HandlePointerInput@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x1802597A8 (-_HandlePointerInput@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTSimpleFixedArray<unsigned int,CSimpleArrayStandardCompareHelper<unsigned int>>::Find(
        _QWORD *a1,
        _DWORD *a2,
        unsigned __int64 *a3)
{
  unsigned __int64 v3; // r10
  unsigned __int64 i; // rax

  v3 = a1[1];
  *a3 = 0LL;
  for ( i = 0LL; ; ++i )
  {
    if ( i >= v3 )
      return 2147647531LL;
    if ( *(_DWORD *)(*a1 + 4 * i) == *a2 )
      break;
  }
  *a3 = i;
  return 0LL;
}
