/*
 * XREFs of HalpCreateMcaMemoryErrorRecord
 * Callers:
 *     HalpCreateMachineCheckErrorRecord
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpAddErrorEntryToPacket
 *     HalpAddMcaToMemoryErrorSection
 *     HalpAddMcaToProcessorGenericSection
 *     HalpAddPrmAddressTranslationToMemoryExtIntelSection
 *     HalpGetCpuVendor
 *     HalpGetMcaExtendedLogStatusBlock
 *     HalpGetMcaVendorSpecificSections
 *     memmove
 *     memset_0
 *     WheaInitializeRecordHeader
 */

__int64 __fastcall HalpCreateMcaMemoryErrorRecord(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned int v8; // edi
  unsigned int v9; // esi
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned int v12; // r13d
  int v13; // eax
  int v14; // ecx
  int v15; // edx
  int v16; // eax
  unsigned int v17; // edx
  _QWORD *v18; // r12
  _OWORD *v19; // rsi
  __int64 v20; // rcx
  _DWORD *McaExtendedLogStatusBlock; // rax
  unsigned int v22; // r13d
  __int64 v23; // rdx
  __int64 v24; // rax
  _OWORD *v25; // rcx
  __int128 v26; // xmm1
  __int64 v27; // rax
  unsigned int v28; // esi
  __int64 v29; // rax
  __int64 v30; // rbx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  UINT64 v34; // r8
  unsigned int v35; // ecx
  _DWORD *v37; // [rsp+70h] [rbp+8h]
  unsigned int v38; // [rsp+88h] [rbp+20h]

  v8 = 0;
  memset_0((void *)a3, 0, a4);
  v9 = 72 * *(_DWORD *)(a1 + 24) + 128;
  v38 = v9;
  if ( v9 > a4 )
  {
    return (unsigned int)-1073741789;
  }
  WheaInitializeRecordHeader((PWHEA_ERROR_RECORD_HEADER)a3);
  *(_WORD *)(a3 + 10) = HalpGetMcaVendorSpecificSections(v11, v10) + 5;
  v12 = v9 + 80;
  *(_DWORD *)(a3 + 12) = *(_DWORD *)(a2 + 20);
  v13 = *(_DWORD *)(a3 + 104);
  *(_DWORD *)(a3 + 20) = a4;
  *(_OWORD *)(a3 + 80) = *(_OWORD *)(a2 + 32);
  v14 = v13 ^ ((unsigned __int8)v13 ^ (unsigned __int8)(2 * *(_DWORD *)(a2 + 12))) & 2;
  *(_DWORD *)(a3 + 104) = v14;
  v15 = v14 ^ ((unsigned __int8)v14 ^ (unsigned __int8)(*(_DWORD *)(a2 + 12) >> 1)) & 4;
  *(_DWORD *)(a3 + 104) = v15;
  v16 = v15 | 0x20;
  v17 = v15 & 0xFFFFFFDF;
  if ( (*(_BYTE *)(a2 + 12) & 0xC0) != 0x40 )
  {
    v17 = v16;
  }
  v18 = (_QWORD *)(a3 + v9);
  *(_DWORD *)(a3 + 104) = v17;
  if ( v12 > a4 )
  {
    return (unsigned int)-1073741789;
  }
  v19 = (_OWORD *)(a2 + 80);
  v20 = a2 + 80;
  if ( HalpMcaExtendedLoggingSupported )
  {
    McaExtendedLogStatusBlock = HalpGetMcaExtendedLogStatusBlock(v20);
    v37 = McaExtendedLogStatusBlock;
    if ( McaExtendedLogStatusBlock )
    {
      HalpAddErrorEntryToPacket((__int64)McaExtendedLogStatusBlock, a3 + 128, (__int64)v18);
      *v37 = 0;
      goto LABEL_10;
    }
    v20 = a2 + 80;
  }
  HalpAddMcaToMemoryErrorSection(v20, v18);
LABEL_10:
  *(_DWORD *)(a3 + 140) |= 1u;
  *(_DWORD *)(a3 + 128) = v38;
  *(_DWORD *)(a3 + 132) = 80;
  *(_WORD *)(a3 + 136) = 768;
  *(GUID *)(a3 + 144) = MEMORY_ERROR_SECTION_GUID;
  *(_DWORD *)(a3 + 176) = *(_DWORD *)(a2 + 20);
  if ( v12 + 192 > a4 )
  {
    return (unsigned int)-1073741789;
  }
  guard_dispatch_icall_no_overrides(a3 + 200, a3 + v12);
  HalpAddMcaToProcessorGenericSection(a2 + 80, (__int64 *)(a3 + v12));
  *(_DWORD *)(a3 + 200) = v12;
  v22 = *(_DWORD *)(a3 + 204) + v12;
  *(_DWORD *)(a3 + 248) = *(_DWORD *)(a2 + 20);
  v23 = v22 + 1192;
  if ( (unsigned int)v23 > a4 )
  {
    return (unsigned int)-1073741789;
  }
  v24 = 9LL;
  v25 = (_OWORD *)(a3 + v22);
  do
  {
    *v25 = *v19;
    v25[1] = v19[1];
    v25[2] = v19[2];
    v25[3] = v19[3];
    v25[4] = v19[4];
    v25[5] = v19[5];
    v25[6] = v19[6];
    v25 += 8;
    v26 = v19[7];
    v19 += 8;
    *(v25 - 1) = v26;
    --v24;
  }
  while ( v24 );
  *v25 = *v19;
  v25[1] = v19[1];
  v27 = *((_QWORD *)v19 + 4);
  v28 = v22 + 1231;
  *((_QWORD *)v25 + 4) = v27;
  *(_DWORD *)(a3 + 272) = v22;
  *(_WORD *)(a3 + 280) = 768;
  *(_DWORD *)(a3 + 276) = 1192;
  *(GUID *)(a3 + 288) = XPF_MCA_SECTION_GUID;
  *(_DWORD *)(a3 + 320) = *(_DWORD *)(a2 + 20);
  if ( v22 + 1231 > a4 )
  {
    return (unsigned int)-1073741789;
  }
  v29 = a3 + (unsigned int)v23;
  *(_OWORD *)v29 = 0LL;
  *(_OWORD *)(v29 + 16) = 0LL;
  *(_DWORD *)(v29 + 32) = 0;
  *(_WORD *)(v29 + 36) = 0;
  *(_BYTE *)(v29 + 38) = 0;
  *(_QWORD *)(v29 + 1) |= 1uLL;
  *(_BYTE *)(v29 + 13) = -1;
  *(_DWORD *)(a3 + 344) = v23;
  *(_DWORD *)(a3 + 348) = 39;
  *(_WORD *)(a3 + 352) = 768;
  *(_DWORD *)(a3 + 392) = 3;
  *(_OWORD *)(a3 + 360) = RECOVERY_INFO_SECTION_GUID;
  v30 = a3 + 416;
  if ( (unsigned __int8)HalpGetCpuVendor(0LL, v23) != 2 )
  {
    goto LABEL_27;
  }
  if ( v22 + 1397 > a4 )
  {
    return (unsigned int)-1073741789;
  }
  memset_0((void *)(a3 + v28), 0, 0xA6uLL);
  if ( !HalpDisablePrmAddressTranslation )
  {
    if ( (*(_BYTE *)v18 & 2) != 0 )
    {
      v33 = v18[2];
LABEL_23:
      if ( v33 != -1 && (unsigned __int8)HalpGetCpuVendor(v32, v31) == 2 )
      {
        HalpAddPrmAddressTranslationToMemoryExtIntelSection(v34, (__int64 *)(a3 + v28));
      }
      goto LABEL_26;
    }
    if ( _bittest64((const signed __int64 *)(a2 + 120), 0x3Au) )
    {
      v33 = *(_QWORD *)(a2 + 128);
      goto LABEL_23;
    }
  }
LABEL_26:
  *(_DWORD *)v30 = v28;
  v28 = v22 + 1397;
  *(_WORD *)(a3 + 424) = 768;
  *(_DWORD *)(a3 + 420) = 166;
  *(_OWORD *)(a3 + 432) = MEMORY_ERROR_EXT_SECTION_INTEL_GUID;
  *(_DWORD *)(a3 + 464) = *(_DWORD *)(a2 + 20);
  v30 = a3 + 488;
LABEL_27:
  v35 = *(_DWORD *)(a2 + 8);
  if ( v35 + v28 <= a4 )
  {
    memmove((void *)(a3 + v28), (const void *)a2, v35);
    *(_DWORD *)v30 = v28;
    *(_DWORD *)(v30 + 4) = *(_DWORD *)(a2 + 8);
    *(_WORD *)(v30 + 8) = 768;
    *(GUID *)(v30 + 16) = WHEA_ERROR_PACKET_SECTION_GUID;
    *(_DWORD *)(v30 + 48) = *(_DWORD *)(a2 + 20);
    return v8;
  }
  return (unsigned int)-1073741789;
}
