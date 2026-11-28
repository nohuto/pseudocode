/*
 * XREFs of QueryFunctionCapabilities @ 0x14002B9C8
 * Callers:
 *     DispatchPdoPnp @ 0x140010F30 (DispatchPdoPnp.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall QueryFunctionCapabilities(__int64 a1, __int64 a2)
{
  __int64 v3; // r9
  int v5; // edx
  int v6; // ecx
  int v7; // edx
  int v8; // ecx
  int v9; // edx
  int v10; // ecx
  int v11; // edx
  int v12; // r8d
  int v13; // ecx
  int v14; // edx
  int v15; // r8d
  int v16; // ecx
  int v17; // edx
  int v18; // ecx
  int v19; // edx
  unsigned int v20; // edx
  __int64 v21; // rax
  int v22; // r11d
  __int16 v23; // cx
  __int64 v24; // r8
  unsigned int v25; // edx

  v3 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL);
  if ( !v3 )
    return 3221225628LL;
  *(_WORD *)v3 = *(_WORD *)(*(_QWORD *)(a1 + 232) + 136LL);
  *(_WORD *)(v3 + 2) = *(_WORD *)(*(_QWORD *)(a1 + 232) + 138LL);
  v5 = *(_DWORD *)(v3 + 4) ^ (*(_DWORD *)(*(_QWORD *)(a1 + 232) + 140LL) ^ *(_DWORD *)(v3 + 4)) & 1;
  *(_DWORD *)(v3 + 4) = v5;
  v6 = v5 ^ (*(_DWORD *)(*(_QWORD *)(a1 + 232) + 140LL) ^ v5) & 2;
  *(_DWORD *)(v3 + 4) = v6;
  v7 = v6 ^ (*(_DWORD *)(*(_QWORD *)(a1 + 232) + 140LL) ^ v6) & 4;
  *(_DWORD *)(v3 + 4) = v7;
  v8 = v7 ^ (*(_DWORD *)(*(_QWORD *)(a1 + 232) + 140LL) ^ v7) & 8;
  *(_DWORD *)(v3 + 4) = v8;
  v9 = v8 ^ (*(_DWORD *)(*(_QWORD *)(a1 + 232) + 140LL) ^ v8) & 0x20;
  *(_DWORD *)(v3 + 4) = v9;
  v10 = v9 ^ (*(_DWORD *)(*(_QWORD *)(a1 + 232) + 140LL) ^ v9) & 0x80;
  *(_DWORD *)(v3 + 4) = v10;
  v11 = v10 ^ (*(_DWORD *)(*(_QWORD *)(a1 + 232) + 140LL) ^ v10) & 0x200;
  *(_DWORD *)(v3 + 4) = v11;
  v12 = v11 ^ (*(_DWORD *)(*(_QWORD *)(a1 + 232) + 140LL) ^ v11) & 0x400;
  *(_DWORD *)(v3 + 4) = v12;
  v13 = v12 ^ (*(_DWORD *)(*(_QWORD *)(a1 + 232) + 140LL) ^ v12) & 0x800;
  *(_DWORD *)(v3 + 4) = v13;
  v14 = v13 ^ (*(_DWORD *)(*(_QWORD *)(a1 + 232) + 140LL) ^ v13) & 0x1000;
  *(_DWORD *)(v3 + 4) = v14;
  v15 = v14 ^ (*(_DWORD *)(*(_QWORD *)(a1 + 232) + 140LL) ^ v14) & 0x2000;
  *(_DWORD *)(v3 + 4) = v15;
  v16 = v15 ^ (*(_DWORD *)(*(_QWORD *)(a1 + 232) + 140LL) ^ v15) & 0x4000;
  *(_DWORD *)(v3 + 4) = v16;
  v17 = v16 ^ (*(_DWORD *)(*(_QWORD *)(a1 + 232) + 140LL) ^ v16) & 0x8000;
  *(_DWORD *)(v3 + 4) = v17;
  v18 = v17 ^ (*(_DWORD *)(*(_QWORD *)(a1 + 232) + 140LL) ^ v17) & 0x10000;
  *(_DWORD *)(v3 + 4) = v18;
  v19 = v18 ^ (*(_DWORD *)(*(_QWORD *)(a1 + 232) + 140LL) ^ v18) & 0x20000;
  *(_DWORD *)(v3 + 4) = v19;
  v20 = v19 & 0xFFFFFEAF;
  *(_DWORD *)(v3 + 12) = *(_DWORD *)(*(_QWORD *)(a1 + 232) + 148LL);
  v21 = *(_QWORD *)(a1 + 232);
  *(_OWORD *)(v3 + 16) = *(_OWORD *)(v21 + 152);
  *(_QWORD *)(v3 + 32) = *(_QWORD *)(v21 + 168);
  *(_DWORD *)(v3 + 40) = *(_DWORD *)(v21 + 176);
  *(_DWORD *)(v3 + 44) = *(_DWORD *)(*(_QWORD *)(a1 + 232) + 180LL);
  v22 = *(_DWORD *)(*(_QWORD *)(a1 + 232) + 184LL);
  *(_DWORD *)(v3 + 48) = v22;
  *(_DWORD *)(v3 + 52) = *(_DWORD *)(*(_QWORD *)(a1 + 232) + 188LL);
  *(_DWORD *)(v3 + 56) = *(_DWORD *)(*(_QWORD *)(a1 + 232) + 192LL);
  *(_DWORD *)(v3 + 60) = *(_DWORD *)(*(_QWORD *)(a1 + 232) + 196LL);
  v23 = v20;
  *(_DWORD *)(v3 + 4) = v20;
  v24 = *(_QWORD *)(a1 + 232);
  if ( *(_BYTE *)(v24 + 1370) && !*(_BYTE *)(*(_QWORD *)(a1 + 384) + 57LL) )
  {
    *(_DWORD *)(v3 + 48) = 1;
    v25 = v20 & 0xFFFFE3FF | 0x400;
    v22 = 1;
    v23 = v25 & 0xDFFF;
    *(_DWORD *)(v3 + 4) = v25 & 0xFFFFDFFF;
    v24 = *(_QWORD *)(a1 + 232);
  }
  if ( (v23 & 0x2000) != 0 || v22 >= 4 )
    *(_BYTE *)(a1 + 116) = 1;
  *(_DWORD *)(v3 + 8) = *(_DWORD *)(a1 + 8) + *(_DWORD *)(v24 + 144);
  return 0LL;
}
