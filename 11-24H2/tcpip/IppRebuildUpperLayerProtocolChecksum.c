/*
 * XREFs of IppRebuildUpperLayerProtocolChecksum @ 0x1400EAB20
 * Callers:
 *     IppInspectBuildHeaders @ 0x14017AA40 (IppInspectBuildHeaders.c)
 * Callees:
 *     IppFillChecksumAtOffset @ 0x1400C4180 (IppFillChecksumAtOffset.c)
 */

__int64 __fastcall IppRebuildUpperLayerProtocolChecksum(char a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r15
  __int64 result; // rax
  unsigned __int16 v6; // r14
  __int64 *v7; // rbx
  __int64 v8; // rcx
  __int16 v9; // r8
  __int64 v10; // rdx
  char *v11; // rax
  char *v12; // rcx
  int v13; // r9d
  __int64 v14; // rcx
  unsigned int v15; // r8d
  unsigned __int16 v16; // cx
  __int64 v17; // r8
  int v18; // esi
  __int64 *v19; // rbx
  int v20; // r8d
  unsigned int v21; // edi
  __int64 v22; // rcx
  unsigned __int32 v23; // ecx
  __int64 v24; // r8
  __int16 v25; // ax
  __int64 v26; // r10
  __int16 v27; // r9
  int v28; // r8d
  char *v29; // rax
  __int64 v30; // rdx
  char *v31; // rcx
  __int16 v32; // [rsp+70h] [rbp+8h] BYREF
  __int64 v33; // [rsp+78h] [rbp+10h]
  __int64 v34; // [rsp+88h] [rbp+20h] BYREF

  v33 = a2;
  v4 = a2;
  result = 2LL;
  switch ( a1 )
  {
    case 6:
      v6 = 16;
      break;
    case 17:
      v6 = 6;
      break;
    case 1:
    case 58:
      v6 = 2;
      break;
    default:
      return result;
  }
  v7 = *(__int64 **)(*(_QWORD *)(a3 + 8) + 8LL);
  if ( v7 )
  {
    do
    {
      v8 = v7[1];
      v9 = 0;
      LODWORD(v10) = *((_DWORD *)v7 + 4);
      v32 = 0;
      if ( *(_DWORD *)(v8 + 40) - (int)v10 < (unsigned int)v6 + 2
        || ((*(_BYTE *)(v8 + 10) & 5) == 0
          ? (char *)(v11 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v8, 0, MmCached, 0LL, 0, 0x40000000u), v9 = v32)
          : (v11 = *(char **)(v8 + 24)),
            (v10 = *((unsigned int *)v7 + 4), v12 = &v11[v10], (((_BYTE)v11 + (_BYTE)v10) & 1) != 0) || !v12) )
      {
        v34 = 0LL;
        RtlCopyBufferToMdl(&v32, v7[1], v6 + (unsigned int)v10, 2LL, &v34);
      }
      else
      {
        *(_WORD *)&v12[v6] = v9;
      }
      v7 = (__int64 *)*v7;
    }
    while ( v7 );
    v4 = v33;
  }
  v13 = *(_DWORD *)(a3 + 32);
  v14 = **(_QWORD **)(*(_QWORD *)(a3 + 224) + 16LL);
  if ( !v14 || v13 == 1 )
    LODWORD(result) = 0;
  else
    LODWORD(result) = NetioPhComputePseudoHeaderChecksum(
                        v14,
                        a3 + 232,
                        *(unsigned __int16 *)(*(_QWORD *)(v4 + 16) + 6LL),
                        0LL,
                        v13);
  v15 = result;
  result = (unsigned __int16)result;
  v16 = result + HIWORD(v15) + ((unsigned int)((unsigned __int16)result + HIWORD(v15)) >> 16);
  if ( (*(_BYTE *)(a3 + 185) & 0x40) != 0 )
  {
    v17 = *(_QWORD *)(a3 + 8);
    if ( *(_DWORD *)(v17 + 320) )
      return (__int64)IppFillChecksumAtOffset(v16, v6, *(_QWORD *)(v17 + 8));
  }
  v18 = v16;
  v19 = *(__int64 **)(*(_QWORD *)(a3 + 8) + 8LL);
  if ( v19 )
  {
    while ( 1 )
    {
      v20 = *(_DWORD *)(a3 + 32);
      v21 = *((_DWORD *)v19 + 6);
      v22 = **(_QWORD **)(*(_QWORD *)(a3 + 224) + 16LL);
      if ( v18 )
      {
        v23 = _byteswap_ulong(v21);
        v24 = v18 + HIWORD(v23) + (unsigned __int16)v23;
      }
      else
      {
        v24 = !v22 || v20 == 1
            ? 0LL
            : (unsigned int)NetioPhComputePseudoHeaderChecksum(
                              v22,
                              a3 + 232,
                              *(unsigned __int16 *)(*(_QWORD *)(v4 + 16) + 6LL),
                              v21,
                              v20);
      }
      v25 = NetioPhChecksumIpDatagramWithInitialChecksum(v19, v21, v24);
      v26 = v19[1];
      v27 = v25;
      v28 = *((_DWORD *)v19 + 4);
      v32 = v25;
      if ( *(_DWORD *)(v26 + 40) - v28 < (unsigned int)v6 + 2 )
        break;
      if ( (*(_BYTE *)(v26 + 10) & 5) != 0 )
      {
        v29 = *(char **)(v26 + 24);
      }
      else
      {
        v29 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v26, 0, MmCached, 0LL, 0, 0x40000000u);
        v27 = v32;
      }
      v30 = *((unsigned int *)v19 + 4);
      v28 = *((_DWORD *)v19 + 4);
      v31 = &v29[v30];
      if ( (((_BYTE)v29 + (_BYTE)v30) & 1) != 0 )
        break;
      if ( !v31 )
        goto LABEL_29;
      result = v6;
      *(_WORD *)&v31[v6] = v27;
LABEL_26:
      v19 = (__int64 *)*v19;
      if ( !v19 )
        return result;
    }
    LODWORD(v30) = v28;
LABEL_29:
    v34 = 0LL;
    result = RtlCopyBufferToMdl(&v32, v19[1], (unsigned int)v30 + v6, 2LL, &v34);
    goto LABEL_26;
  }
  return result;
}
