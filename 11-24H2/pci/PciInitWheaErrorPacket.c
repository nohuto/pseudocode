/*
 * XREFs of PciInitWheaErrorPacket @ 0x1400332A8
 * Callers:
 *     PciRpRcecReportAerEventsToWhea @ 0x14000750C (PciRpRcecReportAerEventsToWhea.c)
 *     ExpressPcInitWheaErrorPacket @ 0x140061A20 (ExpressPcInitWheaErrorPacket.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 *     memset @ 0x140034840 (memset.c)
 */

__int64 __fastcall PciInitWheaErrorPacket(
        __int64 a1,
        GUID *a2,
        __int64 a3,
        int a4,
        int a5,
        __int16 a6,
        unsigned __int8 a7,
        unsigned __int8 a8,
        __int64 a9)
{
  int v13; // r15d
  __int64 v14; // r12
  unsigned __int8 v15; // al
  GUID *v16; // rbx
  unsigned __int8 v17; // r14
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rax
  _DWORD *v22; // rcx
  int v23; // ecx
  unsigned int v24; // r9d
  __int64 result; // rax
  _DWORD *v26; // rcx
  __int16 v27; // [rsp+68h] [rbp+20h] BYREF

  v27 = 0;
  a6 = 0;
  memset(a2, 0, 0x3DBuLL);
  v13 = a8;
  v14 = a9;
  *(_DWORD *)a2[1].Data4 = a5;
  v15 = a7;
  *(_DWORD *)&a2[1].Data2 = a4;
  v16 = a2 + 5;
  *(_DWORD *)a2->Data4 = 987;
  v17 = 0;
  a2[2] = PCIe_NOTIFY_TYPE_GUID;
  a2[22].Data4[1] = v15;
  a2->Data1 = 1095059543;
  *(_DWORD *)&a2->Data2 = 3;
  a2[1].Data1 = 2;
  *(_DWORD *)&a2[1].Data4[4] = 4;
  *(_DWORD *)a2[3].Data4 = 3;
  a2[4].Data1 = 80;
  *(_DWORD *)&a2[4].Data2 = 208;
  *(_QWORD *)&a2[3].Data1 = a2 + 5;
  a2[22].Data4[2] = v13;
  do
  {
    v18 = 1LL;
    v19 = 2LL;
    do
    {
      v20 = v18++;
      v21 = *(_QWORD *)&v16->Data1 | v20;
      *(_QWORD *)&v16->Data1 = v21;
      --v19;
    }
    while ( v19 );
    *(_QWORD *)&v16->Data1 = v21 | 0xDC;
    *(_DWORD *)v16->Data4 = **(_DWORD **)(a1 + 216);
    *(_DWORD *)&v16->Data4[4] = 257;
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v27, 4u, 2u);
    PciReadDeviceConfig(a1, (unsigned __int8 *)&a6, 6u, 2u);
    HIWORD(v16[1].Data1) = a6;
    LOWORD(v16[1].Data1) = v27;
    *(_WORD *)v16[1].Data4 = *(_WORD *)(a1 + 40);
    *(_WORD *)&v16[1].Data4[2] = *(_WORD *)(a1 + 42);
    HIBYTE(v16[2].Data1) = *(_BYTE *)(a1 + 32);
    *(_DWORD *)&v16[1].Data4[4] = *(_DWORD *)&v16[1].Data4[4] & 0xFF000000 | *(unsigned __int8 *)(a1 + 47) | ((*(unsigned __int8 *)(a1 + 46) | (*(unsigned __int8 *)(a1 + 45) << 7)) << 8);
    v16[1].Data4[7] = (*(_DWORD *)(a1 + 36) >> 5) & 7;
    LOBYTE(v16[2].Data1) = *(_BYTE *)(a1 + 36) & 0x1F;
    v16[2].Data1 = v16[2].Data1 & 0xFF0000FF | (*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL) + 8LL) << 8);
    v22 = *(_DWORD **)(a1 + 224);
    if ( v22 )
      *(_DWORD *)&v16[2].Data2 ^= (*(_DWORD *)&v16[2].Data2 ^ (*v22 << 11)) & 0xFFF800;
    if ( **(_DWORD **)(a1 + 216) == 4 )
      LOBYTE(v16[2].Data2) = *(_BYTE *)(a1 + 32);
    *(_QWORD *)v16[2].Data4 = *(_QWORD *)(*(_QWORD *)(a1 + 216) + 104LL);
    v23 = **(_DWORD **)(a1 + 216);
    if ( v23 )
    {
      if ( v23 == 4 )
        v24 = 52;
      else
        v24 = 12;
    }
    else
    {
      v24 = 20;
    }
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v16[3].Data2, *(unsigned __int8 *)(a1 + 64), v24);
    v16[7] = *(GUID *)a3;
    v16[8] = *(GUID *)(a3 + 16);
    v16[9] = *(GUID *)(a3 + 32);
    v16[10] = *(GUID *)(a3 + 48);
    *(_QWORD *)&v16[11].Data1 = *(_QWORD *)(a3 + 64);
    result = *(unsigned int *)(a3 + 72);
    *(_DWORD *)v16[11].Data4 = result;
    if ( v14 && v17 < (unsigned __int8)v13 )
    {
      v16 = (GUID *)&a2[13 * v17 + 22].Data4[3];
      a1 = *(_QWORD *)(v14 + 16LL * v17 + 8);
      v26 = *(_DWORD **)(a1 + 216);
      v26[40] = *(_DWORD *)(a3 + 44);
      v26[41] = *(_DWORD *)(a3 + 48);
      v26[42] = *(_DWORD *)(a3 + 52);
      a3 = *(_QWORD *)(a1 + 216) + 116LL;
      ++v17;
    }
    else
    {
      ++v17;
      if ( !v14 )
        break;
    }
    result = v17;
  }
  while ( v17 < (unsigned int)(v13 + 1) );
  LOBYTE(a2[22].Data2) = 0;
  a2[22].Data4[0] = 0;
  return result;
}
