/*
 * XREFs of NdisTelemetryFindOrCreateEntry
 * Callers:
 *     ?NdisTelemetryShouldEmit@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_TELEMETRY_EVENT_ID@@K@Z
 * Callees:
 *     memset
 */

_QWORD *__fastcall NdisTelemetryFindOrCreateEntry(__int64 a1)
{
  _QWORD *v1; // rdi
  _QWORD *v2; // rbx
  unsigned int v3; // r8d
  _QWORD *v4; // rdx
  _QWORD *v6; // rsi
  KIRQL v7; // r14
  unsigned int i; // ecx

  v1 = 0LL;
  v2 = &unk_140124AE0;
  v3 = 0;
  v4 = &unk_140124AE0;
  do
  {
    if ( *v4 == a1 )
    {
      return v4;
    }
    ++v3;
    v4 += 28;
  }
  while ( v3 < 0x100 );
  v6 = 0LL;
  v7 = KeAcquireSpinLockRaiseToDpc(&qword_140132AE0);
  for ( i = 0; i < 0x100; ++i )
  {
    if ( *v2 == a1 )
    {
      v1 = v2;
      goto LABEL_13;
    }
    if ( !*v2 && !v6 )
    {
      v6 = v2;
    }
    v2 += 28;
  }
  if ( v6 )
  {
    KeAcquireSpinLockAtDpcLevel(v6 + 1);
    memset(v6 + 2, 0, 0xD0uLL);
    _InterlockedExchange64(v6, a1);
    v1 = v6;
    KeReleaseSpinLockFromDpcLevel(v6 + 1);
  }
LABEL_13:
  KeReleaseSpinLock(&qword_140132AE0, v7);
  return v1;
}
