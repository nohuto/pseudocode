/*
 * XREFs of IopRemoveHardErrorPacket
 * Callers:
 *     IopHardErrorThread
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

__int64 IopRemoveHardErrorPacket()
{
  KIRQL v0; // al
  __int64 v1; // rbx
  __int64 v2; // rdx

  v0 = KeAcquireSpinLockRaiseToDpc(&qword_140F8DB10);
  v1 = qword_140F8DB00;
  v2 = *(_QWORD *)qword_140F8DB00;
  if ( *(__int64 **)(qword_140F8DB00 + 8) != &qword_140F8DB00 || *(_QWORD *)(v2 + 8) != qword_140F8DB00 )
  {
    __fastfail(3u);
  }
  qword_140F8DB00 = *(_QWORD *)qword_140F8DB00;
  *(_QWORD *)(v2 + 8) = &qword_140F8DB00;
  IopCurrentHardError = v1;
  KeReleaseSpinLock(&qword_140F8DB10, v0);
  return v1;
}
