/*
 * XREFs of PopBatteryQueryStatus
 * Callers:
 *     PopBatteryWorker
 * Callees:
 *     DbgPrintEx
 *     IofCallDriver
 *     IoSynchronousCallDriver
 *     PopPrepareIoctl
 */

NTSTATUS __fastcall PopBatteryQueryStatus(__int64 a1, char a2)
{
  struct _IRP *v2; // rdi
  __int64 v3; // rsi
  unsigned int v6; // r9d
  unsigned int v7; // ecx
  unsigned int v8; // r8d
  unsigned int v9; // eax
  int v10; // eax
  int v11; // r10d
  unsigned int v12; // r11d
  int v13; // ebp
  unsigned int v14; // edx
  unsigned int v15; // eax
  IRP *v16; // rdx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  NTSTATUS result; // eax
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  int Blink; // eax
  struct _LIST_ENTRY *Flink; // xmm0_8

  v2 = (struct _IRP *)(a1 + 212);
  v3 = a1 + 164;
  *(_OWORD *)(a1 + 212) = 0LL;
  *(_OWORD *)(a1 + 228) = 0LL;
  *(_QWORD *)(a1 + 244) = 0LL;
  *(_DWORD *)(a1 + 252) = 0;
  *(_DWORD *)(a1 + 212) = *(_DWORD *)(a1 + 108);
  *(_BYTE *)(a1 + 232) = 2;
  if ( !a2 )
  {
    v6 = *(_DWORD *)(a1 + 168);
    *(_DWORD *)(a1 + 220) = *(_DWORD *)v3;
    v7 = *(_DWORD *)(a1 + 136);
    if ( v6 <= v7 )
    {
      v9 = *(_DWORD *)(a1 + 132);
      if ( v6 <= v9 )
      {
        v8 = 0;
        v7 = *(_DWORD *)(a1 + 132);
      }
      else
      {
        v8 = v9 + 1;
      }
    }
    else
    {
      v8 = v7 + 1;
      v7 = -1;
    }
    v10 = *(_DWORD *)(a1 + 128);
    v11 = 100;
    v12 = 199 * v10;
    v13 = 2 * v10;
    while ( 1 )
    {
      v14 = v12 / 0xC8;
      v15 = v12 / 0xC8 - 1;
      if ( v15 >= v6 && v15 < v7 )
      {
        v7 = v12 / 0xC8 - 1;
      }
      if ( v14 <= v6 )
      {
        break;
      }
      v12 -= v13;
      if ( !--v11 )
      {
        goto LABEL_16;
      }
    }
    if ( v14 > v8 )
    {
      v8 = v12 / 0xC8;
    }
LABEL_16:
    *(_DWORD *)(a1 + 216) = -1;
    *(_DWORD *)(a1 + 228) = v7;
    *(_DWORD *)(a1 + 224) = v8;
    *(_DWORD *)(a1 + 236) = PopBatteryInstantaneousPeakPowerThresholdInMW;
    *(_DWORD *)(a1 + 240) = PopBatterySustainablePeakPowerThresholdInMW;
    *(_DWORD *)(a1 + 244) = PopBatteryPresentRateThreshold;
    DbgPrintEx(0x92u, 2u, "\nBattery Triggers [%p]\n|- High = %u\n|- Low  = %u\n", (const void *)a1, v7, v8);
  }
  PopPrepareIoctl(
    *(IRP **)(a1 + 56),
    0x294064u,
    0,
    v2,
    16 * (*(_DWORD *)(a1 + 280) & 1) + 20,
    (*(_DWORD *)(a1 + 280) & 1) != 0 ? 44 : 16);
  v16 = *(IRP **)(a1 + 56);
  if ( a2 )
  {
    result = IoSynchronousCallDriver(*(PDEVICE_OBJECT *)(a1 + 48), v16);
    if ( result < 0 )
    {
      return result;
    }
    v19 = *(_OWORD *)&v2->Type;
    if ( (*(_DWORD *)(a1 + 280) & 1) != 0 )
    {
      v20 = *(_OWORD *)&v2->Flags;
      Blink = (int)v2->ThreadListEntry.Blink;
      *(_OWORD *)v3 = v19;
      Flink = v2->ThreadListEntry.Flink;
      *(_OWORD *)(v3 + 16) = v20;
      *(_QWORD *)(v3 + 32) = Flink;
      *(_DWORD *)(v3 + 40) = Blink;
    }
    else
    {
      *(_OWORD *)v3 = v19;
    }
  }
  else
  {
    CurrentStackLocation = v16->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)PopBatteryIrpComplete;
    CurrentStackLocation[-1].Context = (PVOID)a1;
    CurrentStackLocation[-1].Control = -32;
    IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 48), *(PIRP *)(a1 + 56));
  }
  return 0;
}
