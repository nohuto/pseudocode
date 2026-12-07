/*
 * XREFs of VidSchUnreferenceDmaBuffer
 * Callers:
 *     VidMmUnreferenceDmaBuffer
 * Callees:
 *     VidMmUnreferenceDmaBuffer
 *     VidSchiSignalRegisteredEvent
 */

void __fastcall VidSchUnreferenceDmaBuffer(__int64 a1, __int64 a2)
{
  VidMmUnreferenceDmaBuffer(a2, 0LL);
  VidSchiSignalRegisteredEvent(a1, (_KEVENT **)(a1 + 1912));
  *(_QWORD *)(a1 + 1760) = SharedUserData.TickCountQuad;
  KeSetEvent((PRKEVENT)(a1 + 1728), 0, 0);
  VidSchiSignalRegisteredEvent(a1, (_KEVENT **)(a1 + 1944));
}
