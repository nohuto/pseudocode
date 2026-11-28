/*
 * XREFs of PciWheaCreateErrorRecord @ 0x140016EE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall @ 0x1400343D0 (_guard_dispatch_icall.c)
 *     memmove @ 0x140034480 (memmove.c)
 *     memset @ 0x140034780 (memset.c)
 */

__int64 __fastcall PciWheaCreateErrorRecord(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, __int64 a5)
{
  size_t v6; // rbx
  char v9; // r9
  int v10; // r8d
  unsigned int v11; // edx
  int v13; // edx
  int v14; // eax
  __int64 v15; // r8
  int v16; // eax
  __int64 v17; // rbx
  int v18; // eax
  unsigned int v19; // ebp
  _OWORD *v20; // rcx
  unsigned int v21; // ebp
  _OWORD *v22; // rdx
  __int64 v23; // rax
  _OWORD *v24; // rax
  __int128 v25; // xmm1
  __int64 v26; // rbx
  __int64 v27; // rbp

  v6 = a4;
  if ( *(_DWORD *)(a1 + 12) == 4 || !a5 )
    return 3221225473LL;
  v9 = *(_BYTE *)(a2 + 356);
  v10 = *(unsigned __int8 *)(a2 + 362);
  v11 = *(_DWORD *)(a1 + 24);
  if ( v11 < v10 + (unsigned int)(v9 != 0) + 4 )
    return 3221225485LL;
  v13 = 208 * v10 + 8 * (9 * v11 + 66);
  v14 = v13 + 71;
  if ( !v9 )
    v14 = v13;
  if ( (unsigned int)v6 < *(_DWORD *)(a2 + 8) + v14 )
    return 3221225507LL;
  memset((void *)a3, 0, v6);
  WheaInitializeRecordHeader(a3);
  *(_WORD *)(a3 + 10) = 0;
  v16 = *(_DWORD *)(a2 + 20);
  *(_DWORD *)(a3 + 20) = v6;
  *(GUID *)(a3 + 80) = PCIe_NOTIFY_TYPE_GUID;
  *(_DWORD *)(a3 + 12) = v16;
  v17 = a3 + 128;
  *(_WORD *)(a3 + 10) = 1;
  v18 = *(_DWORD *)(a1 + 24);
  *(_DWORD *)(a3 + 132) = 208;
  *(_WORD *)(a3 + 136) = 768;
  v19 = 72 * v18 + 128;
  *(_DWORD *)(a3 + 128) = v19;
  if ( !*(_BYTE *)(a2 + 361) )
    *(_DWORD *)(a3 + 140) |= 1u;
  v20 = (_OWORD *)(a3 + v19);
  v21 = 72 * v18 + 336;
  *(GUID *)(a3 + 144) = PCIEXPRESS_ERROR_SECTION_GUID;
  LOBYTE(v15) = 0;
  *(_DWORD *)(a3 + 176) = *(_DWORD *)(a2 + 20);
  *v20 = *(_OWORD *)(a2 + 80);
  v20[1] = *(_OWORD *)(a2 + 96);
  v20[2] = *(_OWORD *)(a2 + 112);
  v20[3] = *(_OWORD *)(a2 + 128);
  v20[4] = *(_OWORD *)(a2 + 144);
  v20[5] = *(_OWORD *)(a2 + 160);
  v20[6] = *(_OWORD *)(a2 + 176);
  v20 += 8;
  *(v20 - 1) = *(_OWORD *)(a2 + 192);
  *v20 = *(_OWORD *)(a2 + 208);
  v20[1] = *(_OWORD *)(a2 + 224);
  v20[2] = *(_OWORD *)(a2 + 240);
  v20[3] = *(_OWORD *)(a2 + 256);
  v20[4] = *(_OWORD *)(a2 + 272);
  if ( *(_BYTE *)(a2 + 362) )
  {
    do
    {
      ++*(_WORD *)(a3 + 10);
      v17 += 72LL;
      v22 = (_OWORD *)(a3 + v21);
      *(_DWORD *)v17 = v21;
      v21 += 208;
      *(_DWORD *)(v17 + 4) = 208;
      *(_WORD *)(v17 + 8) = 768;
      *(GUID *)(v17 + 16) = PCIEXPRESS_ERROR_SECTION_GUID;
      *(_DWORD *)(v17 + 48) = *(_DWORD *)(a2 + 20);
      v23 = (unsigned __int8)v15;
      LOBYTE(v15) = v15 + 1;
      v24 = (_OWORD *)(208 * v23 + a2 + 363);
      *v22 = *v24;
      v22[1] = v24[1];
      v22[2] = v24[2];
      v22[3] = v24[3];
      v22[4] = v24[4];
      v22[5] = v24[5];
      v22[6] = v24[6];
      v22 += 8;
      v25 = v24[7];
      v24 += 8;
      *(v22 - 1) = v25;
      *v22 = *v24;
      v22[1] = v24[1];
      v22[2] = v24[2];
      v22[3] = v24[3];
      v22[4] = v24[4];
    }
    while ( (unsigned __int8)v15 < *(_BYTE *)(a2 + 362) );
  }
  v26 = v17 + 72;
  ++*(_WORD *)(a3 + 10);
  HalPrivateDispatchTable[37](v26, a3 + v21, v15);
  *(_DWORD *)v26 = v21;
  v27 = v21 + 192;
  if ( *(_BYTE *)(a2 + 356) )
  {
    ++*(_WORD *)(a3 + 10);
    v26 += 72LL;
    *(_DWORD *)v26 = v27;
    *(_DWORD *)(v26 + 4) = 68;
    *(_WORD *)(v26 + 8) = 768;
    *(_OWORD *)(v26 + 16) = WHEA_DPC_CAPABILITY_SECTION_GUID;
    *(_DWORD *)(v26 + 48) = 3;
    *(_OWORD *)(v27 + a3) = *(_OWORD *)(a2 + 288);
    *(_OWORD *)(v27 + a3 + 16) = *(_OWORD *)(a2 + 304);
    *(_OWORD *)(v27 + a3 + 32) = *(_OWORD *)(a2 + 320);
    *(_OWORD *)(v27 + a3 + 48) = *(_OWORD *)(a2 + 336);
    *(_DWORD *)(v27 + a3 + 64) = *(_DWORD *)(a2 + 352);
    v27 = (unsigned int)(v27 + 68);
  }
  if ( *(_BYTE *)(a2 + 360) || *(_BYTE *)(a2 + 356) )
  {
    ++*(_WORD *)(a3 + 10);
    v26 += 72LL;
    *(_DWORD *)v26 = v27;
    *(_DWORD *)(v26 + 4) = 3;
    *(_WORD *)(v26 + 8) = 768;
    *(_DWORD *)(v26 + 48) = 3;
    *(_OWORD *)(v26 + 16) = PCI_RECOVERY_SECTION_GUID;
    *(_WORD *)(v27 + a3) = *(_WORD *)(a2 + 357);
    *(_BYTE *)(v27 + a3 + 2) = *(_BYTE *)(a2 + 359);
    LODWORD(v27) = v27 + 3;
  }
  ++*(_WORD *)(a3 + 10);
  *(_DWORD *)(v26 + 72) = v27;
  *(_DWORD *)(v26 + 76) = *(_DWORD *)(a2 + 8);
  *(_WORD *)(v26 + 80) = 768;
  *(GUID *)(v26 + 88) = WHEA_ERROR_PACKET_SECTION_GUID;
  *(_DWORD *)(v26 + 120) = *(_DWORD *)(a2 + 20);
  memmove((void *)(a3 + (unsigned int)v27), (const void *)a2, *(unsigned int *)(a2 + 8));
  return 0LL;
}
