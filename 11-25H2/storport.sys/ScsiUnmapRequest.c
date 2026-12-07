/*
 * XREFs of ScsiUnmapRequest
 * Callers:
 *     ScsiToNVMeCommand2
 * Callees:
 *     BuildNvmeDeallocateCommand
 *     NvmeAllocateDmaBuffer
 *     NvmeNamespaceIsDeallocateSupported
 *     SetSrbSenseData
 */

__int64 __fastcall ScsiUnmapRequest(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  bool v4; // zf
  _BYTE *v8; // rdi
  __int64 v9; // r9
  __int64 v10; // rcx
  __int64 v11; // r8
  unsigned int v12; // r9d
  __int64 v13; // rcx
  __int64 v14; // rax
  unsigned __int16 v15; // si
  unsigned __int16 v16; // ax
  char v17; // dl
  char v18; // al
  char v19; // al
  char v20; // cl
  char *v22; // rcx
  _BYTE *v23; // r8
  __int64 v24; // rdx
  char v25; // al
  char v26; // al
  char v27; // al
  __int128 v28; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int16 v29; // [rsp+78h] [rbp+10h]

  v4 = *(_BYTE *)(a2 + 2) == 40;
  v28 = 0LL;
  if ( v4 )
  {
    v8 = *(_BYTE **)(a2 + 64);
    v9 = *(unsigned int *)(a2 + 60);
  }
  else
  {
    v8 = *(_BYTE **)(a2 + 24);
    v9 = *(unsigned int *)(a2 + 16);
  }
  if ( !NvmeNamespaceIsDeallocateSupported(a1, a2, a3, v9) || (*(_BYTE *)(v11 + 1) & 1) != 0 )
  {
    v17 = 6;
    goto LABEL_29;
  }
  if ( !v8 || v12 < 0x18 )
  {
    SetSrbSenseData(a2, 21, 5, 36, 0);
    return 3221225507LL;
  }
  v13 = *(_QWORD *)(v10 + 16);
  HIBYTE(v29) = v8[2];
  LOBYTE(v29) = v8[3];
  v14 = *(_QWORD *)(v13 + 600);
  v15 = v29 >> 4;
  if ( !v14 || (v16 = *(unsigned __int8 *)(v14 + 3), !(_BYTE)v16) )
  {
    v16 = 256;
  }
  if ( v15 > v16 )
  {
    v17 = 21;
LABEL_29:
    SetSrbSenseData(a2, v17, 5, 36, 0);
    return 3221225485LL;
  }
  if ( (int)NvmeAllocateDmaBuffer(v13, 16 * (unsigned int)v15, v11, (void **)&v28, (_QWORD *)&v28 + 1, 0) >= 0 )
  {
    if ( v15 )
    {
      v22 = v8 + 18;
      v23 = (_BYTE *)(v28 + 14);
      v24 = v15;
      do
      {
        v23[1] = *(v22 - 10);
        *v23 = *(v22 - 9);
        v23 += 16;
        *(v23 - 17) = *(v22 - 8);
        *(v23 - 18) = *(v22 - 7);
        *(v23 - 19) = *(v22 - 6);
        *(v23 - 20) = *(v22 - 5);
        *(v23 - 21) = *(v22 - 4);
        *(v23 - 22) = *(v22 - 3);
        *(v23 - 23) = *(v22 - 2);
        *(v23 - 24) = *(v22 - 1);
        v25 = *v22;
        v22 += 16;
        *(v23 - 25) = v25;
        *(v23 - 26) = *(v22 - 15);
        --v24;
      }
      while ( v24 );
    }
    BuildNvmeDeallocateCommand(*(_DWORD *)(a1 + 56), v15, *(_QWORD *)a4 + 4096LL, (__int64 *)&v28 + 1);
    *(_DWORD *)(*(_QWORD *)a4 + 4256LL) |= 4u;
    *(_DWORD *)(*(_QWORD *)a4 + 4256LL) &= ~1u;
    *(_DWORD *)(*(_QWORD *)a4 + 4256LL) |= 0x20u;
    *(_DWORD *)(*(_QWORD *)a4 + 4256LL) |= 2u;
    *(_DWORD *)(*(_QWORD *)a4 + 4256LL) &= ~0x40u;
    *(_OWORD *)(*(_QWORD *)a4 + 4160LL) = v28;
    *(_DWORD *)(*(_QWORD *)a4 + 4248LL) = 16 * v15;
    v26 = *(_BYTE *)(a2 + 3);
    if ( *(_BYTE *)(a2 + 2) == 40 )
    {
      v27 = v26 >> 7;
    }
    else
    {
      v27 = (v26 >= 0) - 1;
    }
    *(_BYTE *)(a2 + 3) = v27 & 0x80;
    return 259LL;
  }
  else
  {
    v18 = *(_BYTE *)(a2 + 3);
    if ( *(_BYTE *)(a2 + 2) == 40 )
    {
      v19 = ((v18 >> 7) & 0x80) + 38;
    }
    else
    {
      v20 = 38;
      if ( v18 < 0 )
      {
        v20 = -90;
      }
      v19 = v20;
    }
    *(_BYTE *)(a2 + 3) = v19;
    return 3221225495LL;
  }
}
