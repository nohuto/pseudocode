/*
 * XREFs of RtlpHpLfhContextMetadataFree
 * Callers:
 *     RtlpHpLfhContextSlotAllocate
 *     RtlpHpLfhContextSlotStandbyProcess
 *     RtlpHpLfhContextTlsCleanup
 *     RtlpHpLfhPrivateSlotCreate
 *     RtlpHpLfhPrivateSlotShutdown
 *     RtlpHpLfhSlotAllocateSlow
 * Callees:
 *     RtlpHpLfhContextLockExtension
 *     RtlpHpLfhContextUnlockExtension
 */

void __fastcall RtlpHpLfhContextMetadataFree(__int64 a1, _QWORD *a2, int a3)
{
  __int64 v3; // rdi
  _QWORD *v4; // rbx
  char v6; // al

  v3 = a3;
  v4 = a2 + 2;
  if ( a3 != 3 )
  {
    v4 = a2;
  }
  v6 = RtlpHpLfhContextLockExtension(a1);
  *v4 = *(_QWORD *)(a1 + 8 * v3 + 136);
  *(_QWORD *)(a1 + 8 * v3 + 136) = v4;
  RtlpHpLfhContextUnlockExtension(a1, v6);
}
