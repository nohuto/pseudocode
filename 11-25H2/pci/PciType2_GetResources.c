/*
 * XREFs of PciType2_GetResources @ 0x140032240
 * Callers:
 *     <none>
 * Callees:
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 *     PciResourceFromBar @ 0x1400132B0 (PciResourceFromBar.c)
 *     PciProbeDeviceConfig @ 0x1400178B4 (PciProbeDeviceConfig.c)
 *     memset @ 0x140034780 (memset.c)
 */

__int64 __fastcall PciType2_GetResources(__int64 a1, char *a2)
{
  int v5; // r12d
  int v6; // r10d
  unsigned int v7; // r15d
  int v8; // r11d
  char v9; // r13
  unsigned int v10; // edi
  __int64 v11; // rax
  unsigned int v12; // ecx
  unsigned int v13; // edx
  __int64 v14; // r14
  __int64 v15; // r8
  __int64 v16; // r9
  bool v17; // zf
  unsigned int v18; // edi
  unsigned int i; // edx
  int v20; // r9d
  int v21; // r8d
  unsigned int v22; // r9d
  unsigned int v23; // r8d
  __int64 v24; // r10
  int v25[20]; // [rsp+30h] [rbp-50h] BYREF
  int v26; // [rsp+D0h] [rbp+50h] BYREF
  unsigned int v27; // [rsp+D8h] [rbp+58h] BYREF

  memset(v25, 0, 0x48uLL);
  v26 = 0;
  memset(a2, 0, 0x104uLL);
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v25[1], 4u, 2u);
  if ( (v25[1] & 3) == 0 )
    return 0LL;
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v25[4], 0x10u, 4u);
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v25[7], 0x1Cu, 0x20u);
  v5 = PciResourceFromBar(v25[4], 0, a1 + 952, (__int64)(a2 + 120));
  if ( v5 >= 0 )
  {
    v6 = v25[10];
    v7 = 0;
    v8 = v25[8];
    v9 = v25[1];
    do
    {
      if ( v7 )
      {
        v10 = v25[9];
        v11 = 1049LL;
        v12 = v6;
        v13 = v6;
        v14 = 180LL;
        v15 = 1050LL;
        v16 = 1052LL;
      }
      else
      {
        v10 = v25[7];
        v11 = 1017LL;
        v12 = v8;
        v13 = v8;
        v14 = 160LL;
        v15 = 1018LL;
        v16 = 1020LL;
      }
      v17 = *(_BYTE *)(v11 + a1) == 0;
      v27 = v12;
      if ( !v17
        && (v9 & 2) != 0
        && v10
        && (*(_DWORD *)(a1 + 1712) & 0x8000LL) == 0
        && (v10 <= v13 || (PciSystemWideHackFlags & 0x10) != 0) )
      {
        a2[v14] = 3;
        v18 = v10 & 0xFFFFF000;
        a2[v14 + 1] = *(_BYTE *)(v15 + a1);
        *(_WORD *)&a2[v14 + 2] = *(_WORD *)(v16 + a1);
        *(_QWORD *)&a2[v14 + 4] = v18;
        if ( v18 > v12 && (PciSystemWideHackFlags & 0x10) != 0 )
        {
          PciProbeDeviceConfig(a1, (unsigned __int8 *)&v27, &v26, v7 != 0 ? 40 : 32, 4u);
          v6 = v25[10];
          v8 = v25[8];
          v9 = v25[1];
          v26 |= 0xFFFu;
          *(_DWORD *)&a2[v14 + 12] = v26 - v18 + 1;
        }
        else
        {
          *(_DWORD *)&a2[v14 + 12] = (v12 | 0xFFF) - v18 + 1;
        }
      }
      else
      {
        a2[v14] = 0;
      }
      ++v7;
    }
    while ( v7 < 2 );
    for ( i = 0; i < 2; ++i )
    {
      if ( i )
      {
        v20 = v25[13];
        v21 = v25[14];
      }
      else
      {
        v20 = v25[11];
        v21 = v25[12];
      }
      v22 = v20 & 0xFFFFFFFC;
      v23 = v21 | 3;
      v24 = i != 0 ? 220LL : 200LL;
      if ( *(_BYTE *)((i != 0 ? 0x20 : 0) + a1 + 1081)
        && (v9 & 1) != 0
        && v22
        && (*(_DWORD *)(a1 + 1712) & 0x8000LL) == 0
        && v22 <= v23 )
      {
        a2[v24] = 1;
        a2[v24 + 1] = *(_BYTE *)((i != 0 ? 0x20 : 0) + a1 + 1082);
        *(_WORD *)&a2[v24 + 2] = *(_WORD *)((i != 0 ? 0x20 : 0) + a1 + 1084);
        *(_QWORD *)&a2[v24 + 4] = v22;
        *(_DWORD *)&a2[v24 + 12] = v23 - v22 + 1;
      }
      else
      {
        a2[v24] = 0;
      }
    }
  }
  return (unsigned int)v5;
}
