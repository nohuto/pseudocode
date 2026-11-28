/*
 * XREFs of PciRpRcecPreProcessAerInterrupt @ 0x1400076A4
 * Callers:
 *     ExpressRootPortMessageRoutine @ 0x140006AF0 (ExpressRootPortMessageRoutine.c)
 *     ExpressRootPortAerInterruptRoutine @ 0x14001A370 (ExpressRootPortAerInterruptRoutine.c)
 *     PciRcecInterruptRoutine @ 0x140030680 (PciRcecInterruptRoutine.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1400070D0 (PciReadSlotConfig.c)
 *     PciPopulateAerErrorInfo @ 0x140033510 (PciPopulateAerErrorInfo.c)
 *     memset @ 0x140034780 (memset.c)
 */

char __fastcall PciRpRcecPreProcessAerInterrupt(
        __int64 a1,
        unsigned int a2,
        char a3,
        __int64 a4,
        unsigned __int16 a5,
        _DWORD *a6,
        unsigned __int8 *a7)
{
  int v11; // r8d
  unsigned int *v12; // r14
  __int64 v13; // rdx
  unsigned int v14; // eax
  __int16 v15; // ax
  unsigned int v16; // r8d
  int v17; // ecx
  int v18; // r8d
  struct _KPRCB *CurrentPrcb; // rax

  memset(a7, 0, 0x80uLL);
  if ( (*(_BYTE *)(a1 + 736) & 0x10) == 0 || !a5 )
    return 0;
  *(_QWORD *)a7 = a1;
  *((_DWORD *)a7 + 2) = a2;
  *((_WORD *)a7 + 6) = a5;
  *((_QWORD *)a7 + 15) = a4;
  v11 = a6 ? *a6 : -1;
  *((_DWORD *)a7 + 4) = v11;
  *((_DWORD *)a7 + 5) = a3 != 0 ? 4 : 10;
  PciReadSlotConfig(a1, a2, a7 + 24, a5 + 44, 4u);
  v12 = (unsigned int *)(a7 + 28);
  PciReadSlotConfig(a1, a2, a7 + 28, a5 + 48, 4u);
  if ( (*((_DWORD *)a7 + 6) & 7) == 0 || (*v12 & 0x7FFFFFF) == 0 )
    return 0;
  PciReadSlotConfig(a1, a2, a7 + 32, a5 + 52, 4u);
  v14 = *v12;
  if ( (*v12 & 0xC) == 0 )
  {
    if ( (v14 & 3) != 0 )
    {
      v15 = a7[33];
      v16 = *((unsigned __int16 *)a7 + 16);
      *((_DWORD *)a7 + 9) = 2;
      goto LABEL_12;
    }
    return 0;
  }
  *((_DWORD *)a7 + 9) = (v14 >> 6) & 1;
  v15 = a7[35];
  v16 = *((unsigned __int16 *)a7 + 17);
LABEL_12:
  *((_WORD *)a7 + 24) = v15;
  v17 = *((_DWORD *)a7 + 13) ^ ((unsigned __int8)*((_DWORD *)a7 + 13) ^ (unsigned __int8)(v16 >> 3)) & 0x1F;
  *((_DWORD *)a7 + 13) = v17;
  v18 = v17 ^ (v17 ^ (32 * v16)) & 0xE0;
  *((_DWORD *)a7 + 13) = v18;
  if ( a3 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    if ( CurrentPrcb->CpuType == 6
      && CurrentPrcb->CpuModel == 85
      && (unsigned __int8)*(_DWORD *)(a1 + 292) == *((_WORD *)a7 + 24) )
    {
      v13 = v18 & 0xFFFFFFE0 | ((unsigned __int8)v18 >> 5);
      *((_DWORD *)a7 + 13) = v13 ^ (v13 ^ (32 * v18)) & 0xE0;
    }
  }
  LOBYTE(v13) = 1;
  PciPopulateAerErrorInfo(a7, v13);
  return 1;
}
