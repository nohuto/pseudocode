/*
 * XREFs of PciFpbConfigureChildrenBusNumbers
 * Callers:
 *     PciProcessBus
 * Callees:
 *     PciFpbpAssignDeviceConfiguredBusNumbers
 *     PciFpbpClearBusNumberDecodeUpstream
 *     PciFpbpCommitBusNumbers
 *     PciFpbpConfigureBestBusNumberRangeForFpbBridge
 *     PciFpbpConfigureBestBusNumberRangeForNonFpbBridge
 *     PciPreScanBus
 */

void __fastcall PciFpbConfigureChildrenBusNumbers(ULONG_PTR a1)
{
  _KEVENT *v1; // rbp
  __int64 v2; // r15
  int v3; // edi
  int v4; // r14d
  int v5; // ebx
  _LIST_ENTRY *i; // rcx
  _LIST_ENTRY *Blink; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 j; // rbx
  __int64 k; // rbx
  __int64 v13; // rcx
  __int64 m; // rbx
  __int64 v15; // rcx

  v1 = *(_KEVENT **)a1;
  v2 = *(_QWORD *)(a1 + 8) + 56LL;
  v3 = 0;
  v4 = 0;
  v5 = 0;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&v1[7], Executive, 0, 0, 0LL);
  for ( i = v1[6].Header.WaitListHead.Flink; i; i = i[9].Blink )
  {
    if ( BYTE4(i[3].Flink) == 1 )
    {
      Blink = i[105].Blink;
      if ( ((unsigned __int16)Blink & 0x100) != 0 )
      {
        ++v5;
        if ( ((unsigned __int8)Blink & 2) == 0 )
        {
          if ( (HIDWORD(i[122].Blink) & 1) != 0 )
          {
            ++v3;
          }
          else
          {
            ++v4;
          }
        }
      }
    }
  }
  KeSetEvent(v1 + 7, 0, 0);
  KeLeaveCriticalRegion();
  if ( v5 && v4 + v3 == v5 )
  {
    PciPreScanBus((__int64)v1, 0);
  }
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&v1[7], Executive, 0, 0, 0LL);
  KeWaitForSingleObject((PVOID)(*(_QWORD *)(a1 + 8) + 168LL), Executive, 0, 0, 0LL);
  KeWaitForSingleObject((PVOID)(v2 + 8), Executive, 0, 0, 0LL);
  PciFpbpClearBusNumberDecodeUpstream(a1, 0LL, 1);
  for ( j = (__int64)v1[6].Header.WaitListHead.Flink; j; j = *(_QWORD *)(j + 152) )
  {
    if ( *(_BYTE *)(j + 52) == 1 && (*(_DWORD *)(j + 1688) & 0x102) == 0x102LL )
    {
      PciFpbpAssignDeviceConfiguredBusNumbers((_DWORD *)v2, a1, j);
    }
  }
  if ( v4 + v3 )
  {
    if ( v3 )
    {
      for ( k = (__int64)v1[6].Header.WaitListHead.Flink; k; k = *(_QWORD *)(k + 152) )
      {
        if ( *(_BYTE *)(k + 52) == 1 )
        {
          v13 = *(_QWORD *)(k + 1688);
          if ( (v13 & 0x100) != 0 && (*(_DWORD *)(k + 1964) & 1) != 0 && (v13 & 2) == 0 )
          {
            PciFpbpConfigureBestBusNumberRangeForFpbBridge((_DWORD *)v2, a1, k);
          }
        }
      }
    }
    if ( v4 )
    {
      for ( m = (__int64)v1[6].Header.WaitListHead.Flink; m; m = *(_QWORD *)(m + 152) )
      {
        if ( *(_BYTE *)(m + 52) == 1 )
        {
          v15 = *(_QWORD *)(m + 1688);
          if ( (v15 & 0x100) != 0 && (*(_DWORD *)(m + 1964) & 1) == 0 && (v15 & 2) == 0 )
          {
            PciFpbpConfigureBestBusNumberRangeForNonFpbBridge((_DWORD *)v2, (_DWORD **)a1, m);
          }
        }
      }
    }
  }
  PciFpbpCommitBusNumbers(*(_QWORD *)(a1 + 8), v9, v10);
  KeSetEvent((PRKEVENT)(v2 + 8), 0, 0);
  KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 8) + 168LL), 0, 0);
  KeSetEvent(v1 + 7, 0, 0);
  KeLeaveCriticalRegion();
}
