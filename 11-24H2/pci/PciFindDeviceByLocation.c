/*
 * XREFs of PciFindDeviceByLocation @ 0x140019638
 * Callers:
 *     PciEarlyRestoreSkipAllowed @ 0x1400194CC (PciEarlyRestoreSkipAllowed.c)
 *     ExpressBridgeFindPcTriggeredDevice @ 0x14002D2E0 (ExpressBridgeFindPcTriggeredDevice.c)
 *     PciPopulateAerErrorInfo @ 0x1400335B0 (PciPopulateAerErrorInfo.c)
 *     PciAssignSlotResources @ 0x140062840 (PciAssignSlotResources.c)
 * Callees:
 *     PciNextBusInSegment @ 0x140010624 (PciNextBusInSegment.c)
 */

__int64 __fastcall PciFindDeviceByLocation(__int16 a1, unsigned __int8 a2, int a3, int a4, char a5)
{
  __int64 v5; // rsi
  __int64 *i; // rdx
  __int64 j; // rbx
  __int64 k; // rcx
  int v13; // edx

  v5 = 0LL;
  if ( !a5 )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&PciGlobalLock, Executive, 0, 0, 0LL);
  }
  for ( i = *(__int64 **)&PciSegmentList; i; i = (__int64 *)*i )
  {
    if ( *((_WORD *)i + 4) == a1 )
    {
      for ( j = i[2]; j; j = PciNextBusInSegment((_QWORD *)j) )
      {
        if ( *(_BYTE *)(j + 292) == a2 )
        {
          if ( !a5 )
            KeWaitForSingleObject((PVOID)(j + 168), Executive, 0, 0, 0LL);
          for ( k = *(_QWORD *)(j + 152); k; k = *(_QWORD *)(k + 152) )
          {
            v13 = *(_DWORD *)(k + 36);
            if ( (v13 & 0x1F) == a3 && (unsigned __int8)v13 >> 5 == a4 )
            {
              v5 = k;
              break;
            }
          }
          if ( !a5 )
          {
            KeSetEvent((PRKEVENT)(j + 168), 0, 0);
            goto LABEL_22;
          }
          return v5;
        }
      }
    }
  }
  if ( !a5 )
  {
LABEL_22:
    KeSetEvent(&PciGlobalLock, 0, 0);
    KeLeaveCriticalRegion();
  }
  return v5;
}
