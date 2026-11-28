/*
 * XREFs of NtfsCancelRepairRequest @ 0x14004F490
 * Callers:
 *     <none>
 * Callees:
 *     Feature_2125102394__private_IsEnabledDeviceUsageNoInline @ 0x14004F2F8 (Feature_2125102394__private_IsEnabledDeviceUsageNoInline.c)
 */

void __fastcall NtfsCancelRepairRequest(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  KIRQL v5; // bl
  unsigned int v6; // edx

  v2 = *(_QWORD *)(a2 + 56);
  if ( (unsigned int)Feature_2125102394__private_IsEnabledDeviceUsageNoInline() )
    *(_QWORD *)(a2 + 56) = 0LL;
  IoReleaseCancelSpinLock(*(_BYTE *)(a2 + 69));
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 5920));
  v6 = *(_DWORD *)(v2 + 16) & 0xFFFFFFFE;
  *(_DWORD *)(v2 + 20) = 1;
  *(_DWORD *)(v2 + 16) = v6 | 0x12;
  _InterlockedIncrement((_DWORD *)&xmmword_140098F80 + 2);
  *(_QWORD *)(v2 + 48) = 0LL;
  KeSetEvent((PRKEVENT)(v2 + 24), 0, 0);
  KeSetEvent((PRKEVENT)(a1 + 5952), 0, 0);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 5920), v5);
}
