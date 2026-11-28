/*
 * XREFs of PciType1_GetRequirements @ 0x1400172E0
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceConfig @ 0x140009BC0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 *     PciRequirementFromBar @ 0x14001772C (PciRequirementFromBar.c)
 *     PciProbeDeviceConfig @ 0x1400178B4 (PciProbeDeviceConfig.c)
 *     PciType1_PrefetchMemoryBase @ 0x14001BE28 (PciType1_PrefetchMemoryBase.c)
 *     PciType1_PrefetchMemoryLimit @ 0x14001C3D4 (PciType1_PrefetchMemoryLimit.c)
 *     PciRequirementFromRomBar @ 0x14001CC8C (PciRequirementFromRomBar.c)
 *     PciType1_IoBase @ 0x14001D028 (PciType1_IoBase.c)
 *     PciType1_IoLimit @ 0x140031F78 (PciType1_IoLimit.c)
 *     memset @ 0x140034780 (memset.c)
 */

__int64 __fastcall PciType1_GetRequirements(__int64 a1, __int64 a2)
{
  __m128i si128; // xmm0
  unsigned int v5; // edi
  unsigned int i; // r14d
  __int64 v7; // rdx
  __int64 result; // rax
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  unsigned int v12; // eax
  __int64 v13; // rdx
  unsigned int v14; // eax
  unsigned int v15; // r8d
  unsigned int v16; // r9d
  __int64 v17; // rdx
  unsigned int v18; // ecx
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rdx
  unsigned __int64 v22; // rdx
  ULONGLONG MaximumAddress; // r8
  unsigned __int64 v24; // r9
  _OWORD v25[5]; // [rsp+30h] [rbp-69h] BYREF
  _DWORD v26[20]; // [rsp+80h] [rbp-19h] BYREF
  char v27; // [rsp+100h] [rbp+67h] BYREF

  memset(v26, 0, 0x48uLL);
  memset(v25, 0, 0x48uLL);
  v27 = 0;
  memset((void *)(a1 + 760), 0, 0x1A0uLL);
  PciProbeDeviceConfig(a1, &v26[4], &v25[1], 16LL, 8);
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v26[7], 0x1Cu, 2u);
  WORD6(v25[1]) = -1;
  PciWriteDeviceConfig(a1, (unsigned __int8 *)&v25[1] + 12, 0x1Cu, 2u);
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v25[1] + 12, 0x1Cu, 2u);
  PciWriteDeviceConfig(a1, (unsigned __int8 *)&v26[7], 0x1Cu, 2u);
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v26[8], 0x20u, 0x14u);
  si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  LODWORD(v25[3]) = _mm_cvtsi128_si32(si128);
  v25[2] = si128;
  PciWriteDeviceConfig(a1, (unsigned __int8 *)&v25[2], 0x20u, 0x14u);
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v25[2], 0x20u, 0x14u);
  PciWriteDeviceConfig(a1, (unsigned __int8 *)&v26[8], 0x20u, 0x14u);
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v26[14], 0x38u, 4u);
  DWORD2(v25[3]) = -1;
  PciWriteDeviceConfig(a1, (unsigned __int8 *)&v25[3] + 8, 0x38u, 4u);
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v25[3] + 8, 0x38u, 4u);
  PciWriteDeviceConfig(a1, (unsigned __int8 *)&v26[14], 0x38u, 4u);
  v5 = 0;
  for ( i = 1; i < 3; ++i )
  {
    if ( v5 )
      v7 = 0LL;
    else
      v7 = *((unsigned int *)&v25[1] + i);
    result = PciRequirementFromBar(*((unsigned int *)&v25[1] + v5), v7, a2 + 32LL * v5, &v27);
    if ( (int)result < 0 )
      return result;
    if ( v27 )
    {
      ++v5;
      ++i;
      v9 = 32LL * v5;
      *(_WORD *)(v9 + a2) = 0;
      *(_WORD *)(v9 + a2 + 4) = 0;
    }
    ++v5;
  }
  PciType1_IoBase(v26);
  v12 = PciType1_IoLimit(v26, v10, v11);
  v14 = PciType1_IoLimit(v25, v13, v12);
  if ( (v14 & 0xFFFFF000) != 0 )
  {
    *(_QWORD *)(a2 + 312) = v14;
    *(_WORD *)(a2 + 289) = 257;
    *(_WORD *)(a2 + 292) = 161;
    *(_DWORD *)(a2 + 300) = 4096;
    *(_QWORD *)(a2 + 304) = 0LL;
    if ( v16 <= v15 || *(_BYTE *)(a1 + 64) && _bittest(&PciSystemWideHackFlags, 0xAu) )
    {
      *(_DWORD *)(a2 + 296) = 0;
      if ( (*(_DWORD *)(a1 + 1712) & 0x2000000) != 0 && v15 > v16 )
        *(_DWORD *)(a2 + 300) = v15 - v16 + 1;
    }
    else
    {
      *(_DWORD *)(a2 + 296) = 0;
    }
  }
  else
  {
    *(_WORD *)(a2 + 288) = 0;
    *(_WORD *)(a2 + 292) = 0;
  }
  v17 = (LOWORD(v26[8]) << 16) & 0xFFF00000;
  v18 = (HIWORD(v26[8]) << 16) | 0xFFFFF;
  v19 = (WORD1(v25[2]) << 16) | 0xFFFFFu;
  if ( ((WORD1(v25[2]) << 16) & 0xFFF00000) != 0 )
  {
    *(_WORD *)(a2 + 225) = 259;
    *(_WORD *)(a2 + 228) = 64;
    *(_DWORD *)(a2 + 236) = 0x100000;
    *(_QWORD *)(a2 + 240) = 0LL;
    *(_QWORD *)(a2 + 248) = v19;
    if ( (unsigned int)v17 <= v18 || *(_BYTE *)(a1 + 64) && _bittest(&PciSystemWideHackFlags, 0xAu) )
    {
      *(_DWORD *)(a2 + 232) = 0;
      if ( (*(_DWORD *)(a1 + 1712) & 0x2000000) != 0 && v18 > (unsigned int)v17 )
        *(_DWORD *)(a2 + 236) = v18 - v17 + 1;
    }
    else
    {
      *(_DWORD *)(a2 + 232) = 0;
    }
  }
  else
  {
    *(_WORD *)(a2 + 224) = 0;
    *(_WORD *)(a2 + 228) = 0;
  }
  v20 = PciType1_PrefetchMemoryBase(v26, v17);
  PciType1_PrefetchMemoryLimit(v26, v20);
  MaximumAddress = PciType1_PrefetchMemoryLimit(v25, v21);
  if ( (MaximumAddress & 0xFFFFFFFFFFF00000uLL) == 0 )
  {
LABEL_40:
    *(_WORD *)(a2 + 260) = 0;
    *(_WORD *)(a2 + 256) = 0;
    return PciRequirementFromRomBar(DWORD2(v25[3]), v26[14], a2 + 192);
  }
  *(_WORD *)(a2 + 257) = 259;
  *(_WORD *)(a2 + 260) = 68;
  *(_DWORD *)(a2 + 268) = 0x100000;
  *(_QWORD *)(a2 + 272) = 0LL;
  if ( (*(_DWORD *)(a1 + 1964) & 1) != 0 || _bittest64((const signed __int64 *)(*(_QWORD *)(a1 + 144) + 736LL), 0x23u) )
  {
    *(_QWORD *)(a2 + 280) = -1LL;
    MaximumAddress = -1LL;
  }
  else
  {
    *(_QWORD *)(a2 + 280) = MaximumAddress;
  }
  if ( v22 <= v24 || *(_BYTE *)(a1 + 64) && _bittest(&PciSystemWideHackFlags, 0xAu) )
  {
    *(_DWORD *)(a2 + 264) = 0;
    if ( (*(_DWORD *)(a1 + 1712) & 0x2000000) == 0
      || v24 <= v22
      || RtlIoEncodeMemIoResource(
           (PIO_RESOURCE_DESCRIPTOR)(a2 + 256),
           3u,
           0x100000uLL,
           v24 - v22 + 1,
           0LL,
           MaximumAddress) >= 0 )
    {
      return PciRequirementFromRomBar(DWORD2(v25[3]), v26[14], a2 + 192);
    }
    goto LABEL_40;
  }
  *(_DWORD *)(a2 + 264) = 0;
  return PciRequirementFromRomBar(DWORD2(v25[3]), v26[14], a2 + 192);
}
