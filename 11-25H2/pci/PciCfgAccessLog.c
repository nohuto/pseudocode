/*
 * XREFs of PciCfgAccessLog @ 0x140007D30
 * Callers:
 *     PciWriteSlotConfig @ 0x140007984 (PciWriteSlotConfig.c)
 *     PciReadConfigRaw @ 0x140007AB0 (PciReadConfigRaw.c)
 *     PciWriteConfigRaw @ 0x14001AB24 (PciWriteConfigRaw.c)
 *     PciDevice_ReadConfig @ 0x140074300 (PciDevice_ReadConfig.c)
 *     PciDevice_WriteConfig @ 0x140080070 (PciDevice_WriteConfig.c)
 * Callees:
 *     <none>
 */

void __fastcall PciCfgAccessLog(__int64 a1, int a2, __int16 a3, __int16 a4, int *a5, __int64 a6, unsigned int *a7)
{
  __int16 CurrentProcessorNumber; // r15
  KIRQL v12; // r14
  unsigned int v13; // r8d
  unsigned int v14; // r15d
  __int64 v15; // rdi
  unsigned __int16 v16; // r9
  unsigned __int16 v17; // cx
  unsigned int v18; // edx
  __int64 v19; // rax
  unsigned int v20; // ecx
  int v21; // eax
  __int64 InterruptTimePrecise; // rax
  unsigned __int16 CurrentThreadId; // [rsp+20h] [rbp-48h]
  unsigned __int16 CurrentProcessId; // [rsp+28h] [rbp-40h]
  _QWORD v25[2]; // [rsp+30h] [rbp-38h] BYREF
  __int16 v26; // [rsp+70h] [rbp+8h]

  if ( !a1 )
    return;
  v25[0] = 0LL;
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  v26 = CurrentProcessorNumber;
  CurrentProcessId = (unsigned __int16)PsGetCurrentProcessId();
  CurrentThreadId = (unsigned __int16)PsGetCurrentThreadId();
  v12 = KfRaiseIrql(0xFu);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 8));
  v13 = *(_DWORD *)(a1 + 36);
  if ( !v13 )
    goto LABEL_17;
  v14 = (v13 - 1) % PciCfgAccessLogSize;
  v15 = *(_QWORD *)(a1 + 40) + 48LL * v14;
  if ( (((unsigned __int8)a2 ^ *(_BYTE *)v15) & 2) != 0 )
  {
    CurrentProcessorNumber = v26;
LABEL_17:
    v16 = CurrentThreadId;
    v17 = CurrentProcessId;
    goto LABEL_6;
  }
  v16 = CurrentThreadId;
  v17 = CurrentProcessId;
  if ( (((unsigned __int8)a2 ^ (unsigned __int8)*(_DWORD *)v15) & 1) == 0
    && *(_WORD *)(v15 + 4) == v26
    && *(_WORD *)(v15 + 6) == CurrentProcessId
    && *(_WORD *)(v15 + 8) == CurrentThreadId
    && *(_QWORD *)(v15 + 40) == a6 )
  {
    InterruptTimePrecise = KeQueryInterruptTimePrecise(v25);
    ++*(_DWORD *)(v15 + 20);
    *(_QWORD *)(v15 + 32) = InterruptTimePrecise;
    LODWORD(InterruptTimePrecise) = *(_DWORD *)(a1 + 36) - 1;
    *(_WORD *)(v15 + 10) = a3;
    a7[1] = InterruptTimePrecise;
    *a7 = v14;
    *(_WORD *)(v15 + 12) = a4;
    goto LABEL_7;
  }
  CurrentProcessorNumber = v26;
LABEL_6:
  v18 = v13 % PciCfgAccessLogSize;
  *a7 = v13 % PciCfgAccessLogSize;
  v15 = *(_QWORD *)(a1 + 40) + 48LL * v18;
  a7[1] = v13;
  *(_DWORD *)(a1 + 36) = v13 + 1;
  *(_WORD *)(v15 + 6) = v17;
  *(_DWORD *)v15 = a2;
  *(_WORD *)(v15 + 10) = a3;
  *(_WORD *)(v15 + 12) = a4;
  *(_QWORD *)(v15 + 40) = a6;
  *(_WORD *)(v15 + 4) = CurrentProcessorNumber;
  *(_WORD *)(v15 + 8) = v16;
  v19 = KeQueryInterruptTimePrecise(v25);
  *(_QWORD *)(v15 + 24) = v19;
  *(_QWORD *)(v15 + 32) = v19;
  *(_DWORD *)(v15 + 20) = 1;
LABEL_7:
  v20 = *(_DWORD *)v15 & 0xFFFFFFFB;
  *(_DWORD *)v15 = v20;
  if ( a5 )
  {
    v21 = *a5;
    *(_DWORD *)v15 = v20 | 4;
    *(_DWORD *)(v15 + 16) = v21;
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 8));
  KeLowerIrql(v12);
}
