/*
 * XREFs of IppRebuildUpperLayerProtocolChecksum
 * Callers:
 *     IppInspectBuildHeaders
 * Callees:
 *     IppFillChecksumAtOffset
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
  __int64 v13; // rcx
  unsigned int v14; // r8d
  unsigned __int16 v15; // cx
  __int64 v16; // r8
  int v17; // esi
  __int64 v18; // rbx
  unsigned int v19; // edi
  __int64 v20; // rcx
  unsigned __int32 v21; // ecx
  __int64 v22; // r8
  __int16 v23; // ax
  __int64 v24; // r10
  __int16 v25; // r9
  int v26; // r8d
  char *v27; // rax
  __int64 v28; // rdx
  char *v29; // rcx
  __int64 BugCheckOnFailure; // [rsp+20h] [rbp-48h]
  __int16 v31; // [rsp+70h] [rbp+8h] BYREF
  __int64 v32; // [rsp+78h] [rbp+10h]
  __int64 v33; // [rsp+88h] [rbp+20h] BYREF

  v32 = a2;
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
      v31 = 0;
      if ( *(_DWORD *)(v8 + 40) - (int)v10 < (unsigned int)v6 + 2
        || ((*(_BYTE *)(v8 + 10) & 5) == 0
          ? (char *)(v11 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v8, 0, MmCached, 0LL, 0, 0x40000000u), v9 = v31)
          : (v11 = *(char **)(v8 + 24)),
            (v10 = *((unsigned int *)v7 + 4), v12 = &v11[v10], (((_BYTE)v11 + (_BYTE)v10) & 1) != 0) || !v12) )
      {
        v33 = 0LL;
        RtlCopyBufferToMdl((__int64)&v31, v7[1], v6 + (unsigned int)v10, 2LL, (__int64)&v33);
      }
      else
      {
        *(_WORD *)&v12[v6] = v9;
      }
      v7 = (__int64 *)*v7;
    }
    while ( v7 );
    v4 = v32;
  }
  v13 = **(_QWORD **)(*(_QWORD *)(a3 + 224) + 16LL);
  if ( !v13 || *(_DWORD *)(a3 + 32) == 1 )
  {
    LODWORD(result) = 0;
  }
  else
  {
    LODWORD(BugCheckOnFailure) = *(_DWORD *)(a3 + 32);
    LODWORD(result) = NetioPhComputePseudoHeaderChecksum(
                        v13,
                        a3 + 232,
                        *(unsigned __int16 *)(*(_QWORD *)(v4 + 16) + 6LL),
                        0LL,
                        BugCheckOnFailure);
  }
  v14 = result;
  result = (unsigned __int16)result;
  v15 = result + HIWORD(v14) + ((unsigned int)((unsigned __int16)result + HIWORD(v14)) >> 16);
  if ( (*(_BYTE *)(a3 + 185) & 0x40) != 0 )
  {
    v16 = *(_QWORD *)(a3 + 8);
    if ( *(_DWORD *)(v16 + 320) )
    {
      return (__int64)IppFillChecksumAtOffset(v15, v6, *(_QWORD *)(v16 + 8));
    }
  }
  v17 = v15;
  v18 = *(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL);
  if ( v18 )
  {
    while ( 1 )
    {
      v19 = *(_DWORD *)(v18 + 24);
      v20 = **(_QWORD **)(*(_QWORD *)(a3 + 224) + 16LL);
      if ( v17 )
      {
        v21 = _byteswap_ulong(v19);
        v22 = v17 + HIWORD(v21) + (unsigned __int16)v21;
      }
      else if ( !v20 || *(_DWORD *)(a3 + 32) == 1 )
      {
        v22 = 0LL;
      }
      else
      {
        LODWORD(BugCheckOnFailure) = *(_DWORD *)(a3 + 32);
        v22 = (unsigned int)NetioPhComputePseudoHeaderChecksum(
                              v20,
                              a3 + 232,
                              *(unsigned __int16 *)(*(_QWORD *)(v4 + 16) + 6LL),
                              v19,
                              BugCheckOnFailure);
      }
      v23 = NetioPhChecksumIpDatagramWithInitialChecksum(v18, v19, v22);
      v24 = *(_QWORD *)(v18 + 8);
      v25 = v23;
      v26 = *(_DWORD *)(v18 + 16);
      v31 = v23;
      if ( *(_DWORD *)(v24 + 40) - v26 < (unsigned int)v6 + 2 )
      {
        break;
      }
      if ( (*(_BYTE *)(v24 + 10) & 5) != 0 )
      {
        v27 = *(char **)(v24 + 24);
      }
      else
      {
        v27 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v24, 0, MmCached, 0LL, 0, 0x40000000u);
        v25 = v31;
      }
      v28 = *(unsigned int *)(v18 + 16);
      v26 = *(_DWORD *)(v18 + 16);
      v29 = &v27[v28];
      if ( (((_BYTE)v27 + (_BYTE)v28) & 1) != 0 )
      {
        break;
      }
      if ( !v29 )
      {
        goto LABEL_29;
      }
      result = v6;
      *(_WORD *)&v29[v6] = v25;
LABEL_26:
      v18 = *(_QWORD *)v18;
      if ( !v18 )
      {
        return result;
      }
    }
    LODWORD(v28) = v26;
LABEL_29:
    v33 = 0LL;
    result = RtlCopyBufferToMdl((__int64)&v31, *(_QWORD *)(v18 + 8), (unsigned int)v28 + v6, 2LL, (__int64)&v33);
    goto LABEL_26;
  }
  return result;
}
