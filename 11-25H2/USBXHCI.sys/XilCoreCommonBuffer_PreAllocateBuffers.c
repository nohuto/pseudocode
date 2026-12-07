/*
 * XREFs of XilCoreCommonBuffer_PreAllocateBuffers
 * Callers:
 *     CommonBuffer_WorkItem
 * Callees:
 *     WPP_RECORDER_SF_dd
 *     XilCoreCommonBuffer_AllocateBuffers
 */

void __fastcall XilCoreCommonBuffer_PreAllocateBuffers(__int64 a1)
{
  _DWORD *v1; // rbx
  unsigned int i; // edi
  int v4; // ebp
  KIRQL v5; // al
  __int64 v6; // [rsp+28h] [rbp-30h]
  __int64 v7; // [rsp+30h] [rbp-28h]

  v1 = (_DWORD *)(a1 + 44);
  for ( i = 0; i < 2; ++i )
  {
    v4 = 0;
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 16));
    *(_BYTE *)(a1 + 25) = v5;
    if ( v1[4] < *v1 )
    {
      v4 = v1[1];
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 16), v5);
    if ( v4 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          LODWORD(v7) = v4;
          LODWORD(v6) = i;
          WPP_RECORDER_SF_dd(
            *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
            5u,
            8u,
            0x10u,
            (LPGUID)&WPP_2cbb8eaba4893cb9c10a668c9784ba4d_Traceguids,
            v6,
            v7);
        }
      }
      XilCoreCommonBuffer_AllocateBuffers((__int64 **)a1, (__int64)(v1 - 3), v4);
    }
    v1 += 16;
  }
}
