/*
 * XREFs of RaUnitWaitForRemoveLock
 * Callers:
 *     RaidDeleteBusEnumerator
 *     RaUnitAdapterRemove
 *     RaUnitDeleteDeviceIrp
 *     RaUnitDisableDeviceIrp
 *     RaUnitSurpriseRemovalIrp
 * Callees:
 *     StorWaitForSingleObject
 */

__int64 __fastcall RaUnitWaitForRemoveLock(__int64 a1)
{
  ULONG MaximumProcessorCount; // eax
  int v3; // r8d
  __int64 v4; // rdi
  __int64 v5; // r9
  __int64 v6; // r10
  __int32 v7; // eax
  unsigned int v8; // r8d
  __int64 v9; // rdx
  __int64 v10; // r9

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v3 = 0;
  v4 = MaximumProcessorCount;
  if ( MaximumProcessorCount )
  {
    v5 = 0LL;
    v6 = MaximumProcessorCount;
    do
    {
      v7 = _InterlockedExchange((volatile __int32 *)(v5 + *(_QWORD *)(a1 + 40)), 1);
      v5 += 64LL;
      v3 += v7 / 2;
      --v6;
    }
    while ( v6 );
  }
  if ( v3 + _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 1032), v3 - 0x10000000) - 0x10000000 <= 0 )
  {
    v8 = 0;
  }
  else
  {
    v8 = StorWaitForSingleObject((void *)(a1 + 520));
  }
  _InterlockedAdd((volatile signed __int32 *)(a1 + 1032), 0x10000000u);
  if ( (_DWORD)v4 )
  {
    v9 = 0LL;
    v10 = v4;
    do
    {
      _InterlockedExchange((volatile __int32 *)(v9 + *(_QWORD *)(a1 + 40)), 0);
      v9 += 64LL;
      --v10;
    }
    while ( v10 );
  }
  return v8;
}
