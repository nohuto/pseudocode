/*
 * XREFs of XilCoreCommonBuffer_RebalanceResources
 * Callers:
 *     CommonBuffer_RebalanceResources
 * Callees:
 *     WPP_RECORDER_SF_DD
 *     XilCoreCommonBuffer_RebalanceBuffers
 */

bool __fastcall XilCoreCommonBuffer_RebalanceResources(__int64 a1)
{
  unsigned int i; // ebx
  unsigned __int64 v3; // rsi
  bool v4; // bl
  __int64 v6; // [rsp+28h] [rbp-50h]
  __int64 v7; // [rsp+30h] [rbp-48h]

  *(_BYTE *)(a1 + 25) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 16));
  for ( i = 0; i < 2; ++i )
  {
    v3 = (unsigned __int64)i << 6;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      LODWORD(v7) = *(_DWORD *)(a1 + v3 + 60);
      LODWORD(v6) = i;
      WPP_RECORDER_SF_DD(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        5u,
        8u,
        0x1Au,
        (LPGUID)&WPP_2cbb8eaba4893cb9c10a668c9784ba4d_Traceguids,
        v6,
        v7);
    }
    XilCoreCommonBuffer_RebalanceBuffers(a1, v3 + a1 + 32);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      LODWORD(v7) = *(_DWORD *)(a1 + v3 + 60);
      LODWORD(v6) = i;
      WPP_RECORDER_SF_DD(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        5u,
        8u,
        0x1Bu,
        (LPGUID)&WPP_2cbb8eaba4893cb9c10a668c9784ba4d_Traceguids,
        v6,
        v7);
    }
  }
  v4 = *(_QWORD *)(a1 + 184) != a1 + 184;
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 16), *(_BYTE *)(a1 + 25));
  return v4;
}
