/*
 * XREFs of RtlpHpHeapLoggingStateSync
 * Callers:
 *     RtlpCreateHeap
 *     RtlpHpHeapCreate
 *     RtlpSynchronizeHeapLoggingStateCallback
 * Callees:
 *     RtlGetCurrentServiceSessionId
 */

int __fastcall RtlpHpHeapLoggingStateSync(__int64 a1)
{
  struct _PEB *v2; // rax
  _BYTE *v3; // rcx

  LODWORD(v2) = RtlGetCurrentServiceSessionId();
  if ( (_DWORD)v2 )
  {
    v2 = NtCurrentPeb();
    v3 = (char *)v2->SharedData + 550;
  }
  else
  {
    v3 = (_BYTE *)(&SharedUserData + 896);
  }
  if ( *v3 && (v2 = NtCurrentPeb(), (v2->TracingFlags & 1) != 0) )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 20), 0x80u);
  }
  else
  {
    _InterlockedAnd((volatile signed __int32 *)(a1 + 20), 0xFFFFFF7F);
  }
  return (int)v2;
}
