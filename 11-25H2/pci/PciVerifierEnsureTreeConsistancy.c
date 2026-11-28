/*
 * XREFs of PciVerifierEnsureTreeConsistancy @ 0x140032FC4
 * Callers:
 *     PciVerifierProfileChangeCallback @ 0x140067E80 (PciVerifierProfileChangeCallback.c)
 * Callees:
 *     PciVerifierRetrieveFailureData @ 0x1400019FC (PciVerifierRetrieveFailureData.c)
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 *     PciNextBusInSegment @ 0x140010624 (PciNextBusInSegment.c)
 *     memset @ 0x140034780 (memset.c)
 */

void PciVerifierEnsureTreeConsistancy()
{
  _QWORD *i; // rsi
  __int64 BusInSegment; // rdi
  __int64 j; // rbx
  char v3; // cl
  unsigned int v4; // r9d
  _DWORD *FailureData; // rax
  unsigned __int8 v6[80]; // [rsp+40h] [rbp-58h] BYREF

  memset(v6, 0, 0x48uLL);
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&PciGlobalLock, Executive, 0, 0, 0LL);
  for ( i = *(_QWORD **)&PciSegmentList; i; i = (_QWORD *)*i )
  {
    BusInSegment = i[2];
LABEL_4:
    if ( BusInSegment )
    {
      KeWaitForSingleObject((PVOID)(BusInSegment + 168), Executive, 0, 0, 0LL);
      for ( j = *(_QWORD *)(BusInSegment + 152); ; j = *(_QWORD *)(j + 152) )
      {
        if ( !j )
        {
          KeSetEvent((PRKEVENT)(BusInSegment + 168), 0, 0);
          BusInSegment = PciNextBusInSegment((_QWORD *)BusInSegment);
          goto LABEL_4;
        }
        v3 = *(_BYTE *)(j + 52);
        if ( (unsigned __int8)(v3 - 1) <= 1u && (*(_DWORD *)(j + 1688) & 0x100LL) != 0 && *(_DWORD *)(j + 1368) != 4 )
        {
          v4 = 72;
          if ( v3 != 2 )
            v4 = 64;
          PciReadDeviceConfig(j, v6, 0, v4);
          KeWaitForSingleObject(&PciBusLock, Executive, 0, 0, 0LL);
          if ( v6[24] != (unsigned __int8)*(_DWORD *)(j + 32)
            || v6[25] != *(_BYTE *)(j + 1360)
            || v6[26] != *(_BYTE *)(j + 1361) )
          {
            FailureData = PciVerifierRetrieveFailureData(1);
            if ( !FailureData )
            {
              KeSetEvent(&PciBusLock, 0, 0);
              KeSetEvent((PRKEVENT)(BusInSegment + 168), 0, 0);
              goto LABEL_22;
            }
            VfFailSystemBIOS(
              246LL,
              1LL,
              (unsigned int)FailureData[1],
              FailureData + 2,
              *((_QWORD *)FailureData + 2),
              "%DevObj",
              *(_QWORD *)(j + 128));
          }
          KeSetEvent(&PciBusLock, 0, 0);
        }
      }
    }
  }
LABEL_22:
  KeSetEvent(&PciGlobalLock, 0, 0);
  KeLeaveCriticalRegion();
}
