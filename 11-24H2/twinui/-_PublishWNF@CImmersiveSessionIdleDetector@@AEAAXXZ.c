/*
 * XREFs of ?_PublishWNF@CImmersiveSessionIdleDetector@@AEAAXXZ @ 0x1801086A0
 * Callers:
 *     ?SubscribeToServices@CImmersiveSessionIdleDetector@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800B1C30 (-SubscribeToServices@CImmersiveSessionIdleDetector@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CImmersiveSessionIdleDetector::_PublishWNF(CImmersiveSessionIdleDetector *this)
{
  bool Buffer; // [rsp+40h] [rbp+8h] BYREF

  Buffer = *((_BYTE *)this + 112) != 0;
  RtlPublishWnfStateData(WNF_SHEL_SESSION_IDLE, 0LL, &Buffer, 1u, 0LL);
}
