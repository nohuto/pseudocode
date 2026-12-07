/*
 * XREFs of XilCoreCommonBuffer_PreAllocateBuffers
 * Callers:
 *     CommonBuffer_WorkItem
 * Callees:
 *     WPP_RECORDER_SF_DD
 *     XilCoreCommonBuffer_AllocateBuffers
 */

void __fastcall XilCoreCommonBuffer_PreAllocateBuffers(__int64 a1)
{
  unsigned int i; // esi
  int v3; // ebp
  KIRQL v4; // al
  unsigned __int64 v5; // rdi
  __int64 v6; // rdi
  __int64 v7; // [rsp+28h] [rbp-50h]
  __int64 v8; // [rsp+30h] [rbp-48h]

  for ( i = 0; i < 2; ++i )
  {
    v3 = 0;
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 16));
    *(_BYTE *)(a1 + 25) = v4;
    v5 = (unsigned __int64)i << 6;
    if ( *(_DWORD *)(a1 + v5 + 60) < *(_DWORD *)(a1 + v5 + 44) )
    {
      v3 = *(_DWORD *)(a1 + v5 + 48);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 16), v4);
    if ( v3 )
    {
      v6 = a1 + (v5 | 0x20);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          LODWORD(v8) = v3;
          LODWORD(v7) = i;
          WPP_RECORDER_SF_DD(
            *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
            5u,
            8u,
            0x10u,
            (LPGUID)&WPP_2cbb8eaba4893cb9c10a668c9784ba4d_Traceguids,
            v7,
            v8);
        }
      }
      XilCoreCommonBuffer_AllocateBuffers((__int64 **)a1, v6, v3);
    }
  }
}
