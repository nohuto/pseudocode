/*
 * XREFs of PciSetDeviceAcsScenarios @ 0x1400663E8
 * Callers:
 *     PciVirtualizationConfigureAcs @ 0x140066680 (PciVirtualizationConfigureAcs.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1400070D0 (PciReadSlotConfig.c)
 *     PciWriteSlotConfig @ 0x140007984 (PciWriteSlotConfig.c)
 *     PciWriteDeviceConfig @ 0x140009BC0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 *     PciShouldSkipAcsSourceValidationForAssignedDevice @ 0x14005FC08 (PciShouldSkipAcsSourceValidationForAssignedDevice.c)
 */

__int16 __fastcall PciSetDeviceAcsScenarios(__int64 a1, char a2, char a3)
{
  __int64 v4; // r14
  __int64 v5; // r15
  unsigned __int8 CpuVendor; // r13
  int v7; // edx
  int v8; // esi
  __int16 v9; // bx
  unsigned int v10; // r8d
  __int64 *v11; // rdx
  __int16 v12; // si
  int v13; // r9d
  __int64 v14; // rcx
  int v15; // eax
  unsigned int v16; // edx
  __int64 v17; // rcx
  unsigned int v18; // r9d
  __int16 v19; // dx
  __int16 v20; // cx
  __int16 v21; // ax
  bool ShouldSkipAcsSourceValidationForAssignedDevice; // al
  __int16 v23; // cx
  __int16 v24; // cx
  __int16 result; // ax
  __int64 v26; // rcx
  int v27; // r8d
  unsigned int v28; // r8d
  __int64 *v29; // rdx
  int v30; // r9d
  __int64 v31; // rcx
  int v32; // eax
  unsigned int v33; // edx
  __int64 v34; // rcx
  unsigned int v35; // r9d
  __int16 v37; // [rsp+80h] [rbp+50h] BYREF
  __int16 v38; // [rsp+88h] [rbp+58h] BYREF

  v38 = 0;
  v4 = 0LL;
  v5 = 0LL;
  CpuVendor = KeGetCurrentPrcb()->CpuVendor;
  if ( a2 )
  {
    v11 = *(__int64 **)(a1 + 8);
    v12 = *(_WORD *)(a1 + 80);
    v4 = a1;
    v9 = *(_WORD *)(a1 + 114);
    v13 = *(unsigned __int16 *)(a1 + 112);
    v14 = *v11;
    v15 = *((_DWORD *)v11 + 230);
    v16 = *((_DWORD *)v11 + 2);
    v17 = *(_QWORD *)(v14 + 104);
    v8 = (unsigned __int8)v12 >> 4;
    if ( (*(_QWORD *)&v15 & 0x200000LL) != 0 )
      v18 = v13 + 8;
    else
      v18 = v13 + 6;
    PciReadSlotConfig(v17, v16, (unsigned __int8 *)&v38, v18, 2u);
  }
  else
  {
    v7 = *(unsigned __int16 *)(a1 + 268);
    v5 = a1;
    v8 = *(_DWORD *)a1;
    v9 = *(_WORD *)(a1 + 270);
    v10 = v7 + 8;
    if ( !_bittest64((const signed __int64 *)(*(_QWORD *)(a1 + 8) + 1712LL), 0x30u) )
      v10 = v7 + 6;
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v38, v10, 2u);
  }
  v19 = 0;
  v20 = 0;
  v21 = 0;
  if ( (a3 & 1) != 0 )
  {
    v19 = (8 * (CpuVendor != 2)) | 4;
    v37 = v19;
    if ( v8 == 4 || (v20 = (8 * (CpuVendor != 2)) | 4, v21 = v20, v8 == 6) )
    {
      ShouldSkipAcsSourceValidationForAssignedDevice = PciShouldSkipAcsSourceValidationForAssignedDevice();
      v23 = v37;
      if ( !ShouldSkipAcsSourceValidationForAssignedDevice )
        v23 = v37 | 1;
      v20 = v23 & 0xFCEF | 0x210;
      v19 = v20;
      v21 = v20;
      if ( v8 == 6 )
      {
        v20 = v20 & 0xE3FF | 0x1800;
        v19 = v20;
        v21 = v20;
      }
    }
  }
  if ( (a3 & 2) != 0 )
  {
    v24 = 4;
    if ( CpuVendor != 2 )
      v24 = 12;
    v20 = v19 & 0xFFF7 | v24;
    if ( v8 == 4 || (v21 = v20, v8 == 6) )
    {
      v21 = v20 | 0x210;
      v20 |= 0x210u;
      if ( v8 == 6 )
      {
        v21 = v21 & 0xE3FF | 0x1800;
        v20 = v21;
      }
    }
  }
  if ( (a3 & 4) != 0 )
    v21 = v20 | 0x40;
  if ( CpuVendor != 2 && (((unsigned __int8)v9 ^ ((unsigned __int8)v9 >> 1)) & 4) != 0 )
    LOBYTE(v9) = v9 & 0xF3;
  result = (v21 & 0x1FFF | v38 & 0xE000) & (v9 | 0xFF80);
  v37 = result;
  if ( (v9 & 0x80u) == 0 )
  {
    result &= 0xE07Fu;
    v37 = result;
  }
  if ( result != v38 )
  {
    if ( a2 )
    {
      v29 = *(__int64 **)(v4 + 8);
      v30 = *(unsigned __int16 *)(v4 + 112);
      v31 = *v29;
      v32 = *((_DWORD *)v29 + 230);
      v33 = *((_DWORD *)v29 + 2);
      v34 = *(_QWORD *)(v31 + 104);
      if ( (*(_QWORD *)&v32 & 0x200000LL) != 0 )
        v35 = v30 + 8;
      else
        v35 = v30 + 6;
      return PciWriteSlotConfig(v34, v33, (__int64)&v37, v35, 2u);
    }
    else
    {
      v26 = *(_QWORD *)(v5 + 8);
      v27 = *(unsigned __int16 *)(v5 + 268);
      if ( _bittest64((const signed __int64 *)(v26 + 1712), 0x30u) )
        v28 = v27 + 8;
      else
        v28 = v27 + 6;
      return PciWriteDeviceConfig(v26, (unsigned __int8 *)&v37, v28, 2u);
    }
  }
  return result;
}
