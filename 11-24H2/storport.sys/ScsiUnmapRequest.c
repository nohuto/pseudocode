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
  __int64 v9; // rcx
  __int64 v10; // r8
  unsigned int v11; // r9d
  __int64 v12; // rcx
  __int64 v13; // rax
  unsigned __int16 v14; // si
  unsigned __int16 v15; // ax
  char v16; // dl
  char v17; // al
  char v18; // al
  char v19; // cl
  char *v21; // rcx
  _BYTE *v22; // r8
  __int64 v23; // rdx
  char v24; // al
  char v25; // al
  char v26; // al
  __int128 v27; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int16 v28; // [rsp+78h] [rbp+10h]

  v4 = *(_BYTE *)(a2 + 2) == 40;
  v27 = 0LL;
  if ( v4 )
  {
    v8 = *(_BYTE **)(a2 + 64);
  }
  else
  {
    v8 = *(_BYTE **)(a2 + 24);
  }
  if ( !NvmeNamespaceIsDeallocateSupported(a1) || (*(_BYTE *)(v10 + 1) & 1) != 0 )
  {
    v16 = 6;
    goto LABEL_29;
  }
  if ( !v8 || v11 < 0x18 )
  {
    SetSrbSenseData(a2, 21, 5, 36, 0);
    return 3221225507LL;
  }
  v12 = *(_QWORD *)(v9 + 16);
  HIBYTE(v28) = v8[2];
  LOBYTE(v28) = v8[3];
  v13 = *(_QWORD *)(v12 + 600);
  v14 = v28 >> 4;
  if ( !v13 || (v15 = *(unsigned __int8 *)(v13 + 3), !(_BYTE)v15) )
  {
    v15 = 256;
  }
  if ( v14 > v15 )
  {
    v16 = 21;
LABEL_29:
    SetSrbSenseData(a2, v16, 5, 36, 0);
    return 3221225485LL;
  }
  if ( (int)NvmeAllocateDmaBuffer(v12, 16 * (unsigned int)v14, v10, (void **)&v27, (_QWORD *)&v27 + 1, 0) >= 0 )
  {
    if ( v14 )
    {
      v21 = v8 + 18;
      v22 = (_BYTE *)(v27 + 14);
      v23 = v14;
      do
      {
        v22[1] = *(v21 - 10);
        *v22 = *(v21 - 9);
        v22 += 16;
        *(v22 - 17) = *(v21 - 8);
        *(v22 - 18) = *(v21 - 7);
        *(v22 - 19) = *(v21 - 6);
        *(v22 - 20) = *(v21 - 5);
        *(v22 - 21) = *(v21 - 4);
        *(v22 - 22) = *(v21 - 3);
        *(v22 - 23) = *(v21 - 2);
        *(v22 - 24) = *(v21 - 1);
        v24 = *v21;
        v21 += 16;
        *(v22 - 25) = v24;
        *(v22 - 26) = *(v21 - 15);
        --v23;
      }
      while ( v23 );
    }
    BuildNvmeDeallocateCommand(*(_DWORD *)(a1 + 56), v14, *(_QWORD *)a4 + 4096LL, (__int64 *)&v27 + 1);
    *(_DWORD *)(*(_QWORD *)a4 + 4256LL) |= 4u;
    *(_DWORD *)(*(_QWORD *)a4 + 4256LL) &= ~1u;
    *(_DWORD *)(*(_QWORD *)a4 + 4256LL) |= 0x20u;
    *(_DWORD *)(*(_QWORD *)a4 + 4256LL) |= 2u;
    *(_DWORD *)(*(_QWORD *)a4 + 4256LL) &= ~0x40u;
    *(_OWORD *)(*(_QWORD *)a4 + 4160LL) = v27;
    *(_DWORD *)(*(_QWORD *)a4 + 4248LL) = 16 * v14;
    v25 = *(_BYTE *)(a2 + 3);
    if ( *(_BYTE *)(a2 + 2) == 40 )
    {
      v26 = v25 >> 7;
    }
    else
    {
      v26 = (v25 >= 0) - 1;
    }
    *(_BYTE *)(a2 + 3) = v26 & 0x80;
    return 259LL;
  }
  else
  {
    v17 = *(_BYTE *)(a2 + 3);
    if ( *(_BYTE *)(a2 + 2) == 40 )
    {
      v18 = ((v17 >> 7) & 0x80) + 38;
    }
    else
    {
      v19 = 38;
      if ( v17 < 0 )
      {
        v19 = -90;
      }
      v18 = v19;
    }
    *(_BYTE *)(a2 + 3) = v18;
    return 3221225495LL;
  }
}
