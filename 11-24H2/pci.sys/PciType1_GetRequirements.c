/*
 * XREFs of PciType1_GetRequirements
 * Callers:
 *     <none>
 * Callees:
 *     memset
 *     PciProbeDeviceConfig
 *     PciReadDeviceConfig
 *     PciRequirementFromBar
 *     PciRequirementFromRomBar
 *     PciType1_IoBase
 *     PciType1_IoLimit
 *     PciType1_PrefetchMemoryBase
 *     PciType1_PrefetchMemoryLimit
 *     PciWriteDeviceConfig
 */

__int64 __fastcall PciType1_GetRequirements(__int64 a1, __int64 a2)
{
  __m128i si128; // xmm0
  unsigned int v5; // edi
  unsigned int i; // r14d
  unsigned int v7; // edx
  __int64 result; // rax
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  unsigned int v12; // eax
  __int64 v13; // rdx
  unsigned int v14; // eax
  unsigned int v15; // r8d
  unsigned int v16; // r9d
  unsigned int v17; // edx
  unsigned int v18; // ecx
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // r8
  unsigned __int64 v26; // rdx
  ULONGLONG MaximumAddress; // r8
  unsigned __int64 v28; // r9
  _OWORD v29[5]; // [rsp+30h] [rbp-69h] BYREF
  _DWORD v30[20]; // [rsp+80h] [rbp-19h] BYREF
  char v31; // [rsp+100h] [rbp+67h] BYREF

  memset(v30, 0, 0x48uLL);
  memset(v29, 0, 0x48uLL);
  v31 = 0;
  memset((void *)(a1 + 760), 0, 0x1A0uLL);
  PciProbeDeviceConfig(a1, (unsigned __int8 *)&v30[4], &v29[1], 0x10u, 8u);
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v30[7], 0x1Cu, 2u);
  WORD6(v29[1]) = -1;
  PciWriteDeviceConfig(a1, (unsigned __int8 *)&v29[1] + 12, 0x1Cu, 2u);
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v29[1] + 12, 0x1Cu, 2u);
  PciWriteDeviceConfig(a1, (unsigned __int8 *)&v30[7], 0x1Cu, 2u);
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v30[8], 0x20u, 0x14u);
  si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  LODWORD(v29[3]) = _mm_cvtsi128_si32(si128);
  v29[2] = si128;
  PciWriteDeviceConfig(a1, (unsigned __int8 *)&v29[2], 0x20u, 0x14u);
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v29[2], 0x20u, 0x14u);
  PciWriteDeviceConfig(a1, (unsigned __int8 *)&v30[8], 0x20u, 0x14u);
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v30[14], 0x38u, 4u);
  DWORD2(v29[3]) = -1;
  PciWriteDeviceConfig(a1, (unsigned __int8 *)&v29[3] + 8, 0x38u, 4u);
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v29[3] + 8, 0x38u, 4u);
  PciWriteDeviceConfig(a1, (unsigned __int8 *)&v30[14], 0x38u, 4u);
  v5 = 0;
  for ( i = 1; i < 3; ++i )
  {
    if ( v5 )
    {
      v7 = 0;
    }
    else
    {
      v7 = *((_DWORD *)&v29[1] + i);
    }
    result = PciRequirementFromBar(*((_DWORD *)&v29[1] + v5), v7, a2 + 32LL * v5, &v31);
    if ( (int)result < 0 )
    {
      return result;
    }
    if ( v31 )
    {
      ++v5;
      ++i;
      v9 = 32LL * v5;
      *(_WORD *)(v9 + a2) = 0;
      *(_WORD *)(v9 + a2 + 4) = 0;
    }
    ++v5;
  }
  PciType1_IoBase((__int64)v30);
  v12 = PciType1_IoLimit((__int64)v30, v10, v11);
  v14 = PciType1_IoLimit((__int64)v29, v13, v12);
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
      {
        *(_DWORD *)(a2 + 300) = v15 - v16 + 1;
      }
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
  v17 = (LOWORD(v30[8]) << 16) & 0xFFF00000;
  v18 = (HIWORD(v30[8]) << 16) | 0xFFFFF;
  v19 = (WORD1(v29[2]) << 16) | 0xFFFFFu;
  if ( ((WORD1(v29[2]) << 16) & 0xFFF00000) != 0 )
  {
    *(_WORD *)(a2 + 225) = 259;
    *(_WORD *)(a2 + 228) = 64;
    *(_DWORD *)(a2 + 236) = 0x100000;
    *(_QWORD *)(a2 + 240) = 0LL;
    *(_QWORD *)(a2 + 248) = v19;
    if ( v17 <= v18 || *(_BYTE *)(a1 + 64) && _bittest(&PciSystemWideHackFlags, 0xAu) )
    {
      *(_DWORD *)(a2 + 232) = 0;
      if ( (*(_DWORD *)(a1 + 1712) & 0x2000000) != 0 && v18 > v17 )
      {
        *(_DWORD *)(a2 + 236) = v18 - v17 + 1;
      }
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
  v20 = PciType1_PrefetchMemoryBase((__int64)v30);
  v23 = PciType1_PrefetchMemoryLimit((__int64)v30, v20, v21, v22);
  MaximumAddress = PciType1_PrefetchMemoryLimit((__int64)v29, v24, v25, v23);
  if ( (MaximumAddress & 0xFFFFFFFFFFF00000uLL) == 0 )
  {
LABEL_40:
    *(_WORD *)(a2 + 260) = 0;
    *(_WORD *)(a2 + 256) = 0;
    return PciRequirementFromRomBar(SDWORD2(v29[3]), v30[14], (_WORD *)(a2 + 192));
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
  if ( v26 <= v28 || *(_BYTE *)(a1 + 64) && _bittest(&PciSystemWideHackFlags, 0xAu) )
  {
    *(_DWORD *)(a2 + 264) = 0;
    if ( (*(_DWORD *)(a1 + 1712) & 0x2000000) == 0
      || v28 <= v26
      || RtlIoEncodeMemIoResource(
           (PIO_RESOURCE_DESCRIPTOR)(a2 + 256),
           3u,
           0x100000uLL,
           v28 - v26 + 1,
           0LL,
           MaximumAddress) >= 0 )
    {
      return PciRequirementFromRomBar(SDWORD2(v29[3]), v30[14], (_WORD *)(a2 + 192));
    }
    goto LABEL_40;
  }
  *(_DWORD *)(a2 + 264) = 0;
  return PciRequirementFromRomBar(SDWORD2(v29[3]), v30[14], (_WORD *)(a2 + 192));
}
