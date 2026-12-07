/*
 * XREFs of RtlpHpSegTlsCleanup
 * Callers:
 *     <none>
 * Callees:
 *     RtlpHpEnvAcquireGlobalLockSharedContended
 *     RtlpHpLfhContextTlsCleanup
 */

void __fastcall RtlpHpSegTlsCleanup(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  int v5; // edx

  v2 = *(_QWORD *)(a1 + 56);
  __writegsqword(0x1858u, v2 + 20);
  v5 = *(_DWORD *)(v2 + 20);
  if ( (v5 & 0x10) != 0 && *(_DWORD *)(v2 + 224) != (unsigned int)NtCurrentTeb()->ClientId.UniqueThread )
  {
    RtlpHpEnvAcquireGlobalLockSharedContended((unsigned int *)(v2 + 20), v5);
  }
  RtlpHpLfhContextTlsCleanup(*(_RTL_SRWLOCK **)(a1 + 24), a2);
  __writegsqword(0x1858u, 0LL);
}
