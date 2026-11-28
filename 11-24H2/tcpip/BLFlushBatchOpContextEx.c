/*
 * XREFs of BLFlushBatchOpContextEx @ 0x1400C5F60
 * Callers:
 *     SegLibPvtDeferredCopyMdlChainData @ 0x1400C2B58 (SegLibPvtDeferredCopyMdlChainData.c)
 *     SegLibCreateMultiNbNblClone @ 0x1400C43B4 (SegLibCreateMultiNbNblClone.c)
 *     SegLibPvtLsoDeferredFixHeaders @ 0x1400C5020 (SegLibPvtLsoDeferredFixHeaders.c)
 *     BLFlushBatchOpContextEx @ 0x1400C5F60 (BLFlushBatchOpContextEx.c)
 *     SegLibPvtDeferredChecksumMdlChain @ 0x1400C6514 (SegLibPvtDeferredChecksumMdlChain.c)
 *     SegLibCreateMultiNbNblUsoClone @ 0x1400C6B50 (SegLibCreateMultiNbNblUsoClone.c)
 *     SegLibPvtUsoDeferredFixHeaders @ 0x1400C76D8 (SegLibPvtUsoDeferredFixHeaders.c)
 *     FlpChecksumCsoNbl @ 0x1401A150C (FlpChecksumCsoNbl.c)
 *     SegLibPvtDeferredChecksumIpv4HeaderNetBuffer @ 0x1401B5E28 (SegLibPvtDeferredChecksumIpv4HeaderNetBuffer.c)
 * Callees:
 *     BLFlushBatchOpContextEx @ 0x1400C5F60 (BLFlushBatchOpContextEx.c)
 *     tcpxsum @ 0x1401B72A0 (tcpxsum.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 */

__int64 __fastcall BLFlushBatchOpContextEx(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbp
  __int64 v5; // rcx
  __int64 *v6; // r14
  __int64 *v7; // r8
  __int64 v8; // rax
  __int64 *v9; // r15
  int v10; // r12d
  __int64 v11; // rcx
  __int16 *v12; // r13
  int v13; // r11d
  char v14; // al
  int v15; // esi
  unsigned int v16; // edi
  __int64 *v17; // r10
  __int64 v18; // rdx
  __int64 v19; // r9
  int v20; // ecx
  int v21; // eax
  __int64 v22; // rax
  __int64 v23; // r12
  unsigned __int64 v24; // rdx
  unsigned __int16 v25; // ax
  __int16 v26; // ax
  bool v27; // zf
  __int64 result; // rax
  __int64 *v29; // rax
  int v30; // r8d
  char *v31; // rdx
  char v32; // al
  __int16 v33; // ax
  __int16 v34; // ax
  __int16 v35; // ax
  __int16 v36; // ax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // r8
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 *v45; // rdi
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rax
  __int64 v49; // rdx
  int v50; // [rsp+20h] [rbp-58h]
  __int64 *v51; // [rsp+28h] [rbp-50h]
  unsigned __int8 v52; // [rsp+80h] [rbp+8h]
  unsigned __int8 v53; // [rsp+88h] [rbp+10h]
  char v54; // [rsp+90h] [rbp+18h]
  int v55; // [rsp+98h] [rbp+20h]

  v54 = a3;
  v53 = a2;
  v3 = 0LL;
  if ( a1 )
  {
    v5 = *(_QWORD *)(a1 + 24);
    if ( v5 )
    {
      BLFlushBatchOpContextEx(v5, 0LL, a3);
      a2 = v53;
    }
    v6 = (__int64 *)(a1 + 56);
    v7 = 0LL;
    v51 = 0LL;
    if ( !*(_DWORD *)(a1 + 20) && (!*(_QWORD *)(a1 + 48) || (_BYTE)a2) )
      goto LABEL_37;
    v8 = *(_QWORD *)(a1 + 80);
    v9 = (__int64 *)(a1 + 80);
    if ( *(_BYTE *)(v8 + 1) == 1 )
    {
      v37 = *(unsigned int *)(a1 + 12);
      v38 = 0LL;
      if ( (_DWORD)v37 != -1 )
      {
        v39 = *(_QWORD *)(v8 + 24);
        if ( v39 )
          v38 = v39 + 20 * v37;
        v7 = 0LL;
      }
      _InterlockedIncrement((volatile signed __int32 *)(v38 + 8));
      a2 = v53;
      v9 = (__int64 *)(a1 + 80);
    }
    v10 = *(_DWORD *)(a1 + 44);
    v11 = *(unsigned int *)(a1 + 8);
    v12 = *(__int16 **)(a1 + 48);
    v13 = (*(_BYTE *)(a1 + 40) != 0) + 6;
    v50 = v10;
    v14 = *(_DWORD *)(a1 + 8) & 5;
    v55 = v13;
    *(_QWORD *)(a1 + 48) = 0LL;
    *(_DWORD *)(a1 + 44) = 0;
    if ( v14 == 5 || (v11 &= 6u, v9 = (__int64 *)(a1 + 80), (_BYTE)v11 == 6) )
    {
      v52 = 1;
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*v9 + 32))(v11, a2, 0LL);
      v13 = v55;
      v7 = 0LL;
      a2 = v53;
      LOBYTE(v11) = 1;
    }
    else
    {
      LOBYTE(v11) = 0;
      v52 = 0;
    }
    v15 = 0;
    v16 = 0;
    if ( *(_DWORD *)(a1 + 20) )
    {
      v17 = (__int64 *)(a1 + 56);
      while ( 1 )
      {
        v18 = v6[2];
        v19 = v18 + 24LL * v16;
        v20 = *(_DWORD *)(v19 + 16) & 0xF;
        if ( v20 == 1 )
          break;
        v21 = *(_DWORD *)(v18 + 24LL * v16 + 16) & 0xF;
        if ( v21 == 2 )
        {
          **(_WORD **)v19 = *(_WORD *)(v19 + 8);
        }
        else
        {
          if ( v21 != 3 )
          {
            if ( v21 == 4 || v20 == 5 )
            {
              v30 = *(_DWORD *)(v19 + 8) & 7;
              v31 = (char *)(*(_QWORD *)v19 + ((unsigned __int64)*(unsigned int *)(v19 + 8) >> 3));
              v32 = *v31;
              if ( v20 == 4 )
                *v31 = v32 | (1 << v30);
              else
                *v31 = v32 & ~(1 << v30);
            }
            else
            {
              if ( (unsigned int)(v20 - 6) > 1 )
                goto LABEL_27;
              if ( v12 && *(__int16 **)(v18 + 24LL * v16) != v12 )
              {
                v33 = *v12;
                if ( (v10 & 1) != 0 )
                  v33 = __ROR2__(v33, 8);
                v34 = ~v33;
                if ( v13 == 7 && !v34 )
                  v34 = -1;
                *v12 = v34;
                v50 = 0;
              }
              v22 = v6[2];
              v12 = *(__int16 **)(v22 + 24LL * v16);
              v23 = *(_DWORD *)(v22 + 24LL * v16 + 16) >> 4;
              v55 = *(_DWORD *)(v22 + 24LL * v16 + 16) & 0xF;
              v24 = *(_QWORD *)(v22 + 24LL * v16 + 8);
              if ( (unsigned __int64)v12 < v24 || (unsigned __int64)v12 >= v23 + v24 )
                v25 = *v12;
              else
                v25 = 0;
              v26 = tcpxsum(v25, v24, (unsigned int)v23);
              v27 = (v23 & 1) == 0;
              *v12 = v26;
              v10 = v50;
              if ( !v27 )
              {
                v10 = v50 + 1;
                *v12 = __ROR2__(v26, 8);
                ++v50;
              }
LABEL_25:
              v13 = v55;
              v17 = (__int64 *)(a1 + 56);
            }
            v7 = v51;
            goto LABEL_27;
          }
          **(_DWORD **)v19 = *(_DWORD *)(v19 + 8);
        }
LABEL_27:
        _mm_lfence();
        if ( ++v16 == *((_DWORD *)v6 + 3) )
        {
          v29 = v6;
          v16 = 0;
          v6 = (__int64 *)*v6;
          if ( v29 != v17 )
          {
            *v29 = (__int64)v7;
            v7 = v29;
            v51 = v29;
          }
        }
        if ( *(_BYTE *)(*v9 + 1) == 1 )
        {
          v40 = *(unsigned int *)(a1 + 12);
          v41 = 0LL;
          if ( (_DWORD)v40 != -1 )
          {
            v42 = *(_QWORD *)(*v9 + 24);
            if ( v42 )
              v41 = v42 + 20 * v40;
          }
          _InterlockedDecrement16((volatile signed __int16 *)(v41 + 14));
          v7 = v51;
        }
        if ( (unsigned int)++v15 >= *(_DWORD *)(a1 + 20) )
        {
          v11 = v52;
          v9 = (__int64 *)(a1 + 80);
          a2 = v53;
          goto LABEL_31;
        }
      }
      memmove(*(void **)v19, *(const void **)(v19 + 8), (unsigned __int64)*(unsigned int *)(v18 + 24LL * v16 + 16) >> 4);
      goto LABEL_25;
    }
LABEL_31:
    if ( v12 )
    {
      if ( (_BYTE)a2 )
      {
        *(_QWORD *)(a1 + 48) = v12;
        *(_DWORD *)(a1 + 44) = v10;
        *(_BYTE *)(a1 + 40) = v13 == 7;
      }
      else
      {
        v35 = *v12;
        if ( (v10 & 1) != 0 )
        {
          v35 = __ROR2__(v35, 8);
          v9 = (__int64 *)(a1 + 80);
        }
        v36 = ~v35;
        if ( v13 == 7 && !v36 )
          v36 = -1;
        *v12 = v36;
      }
    }
    if ( (_BYTE)v11 )
    {
      (*(void (__fastcall **)(__int64, __int64, __int64 *))(*v9 + 40))(v11, a2, v7);
      v7 = v51;
    }
    _mm_lfence();
    if ( !v6 || v6 == (__int64 *)(a1 + 56) )
    {
      if ( !v7 )
      {
LABEL_36:
        *(_QWORD *)(a1 + 32) = a1 + 56;
        *(_QWORD *)(a1 + 16) = 1LL;
        *(_QWORD *)(a1 + 56) = 0LL;
        *(_DWORD *)(a1 + 64) = 0;
LABEL_37:
        LOBYTE(a3) = v54;
        goto LABEL_38;
      }
    }
    else
    {
      *v6 = (__int64)v7;
      v7 = v6;
    }
    do
    {
      v45 = (__int64 *)*v7;
      ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(*v9 + 64), v7);
      v46 = *v9;
      v7 = v45;
      --*(_DWORD *)(a1 + 16);
      if ( *(_BYTE *)(v46 + 1) == 1 )
      {
        v47 = *(unsigned int *)(a1 + 12);
        v48 = 0LL;
        if ( (_DWORD)v47 != -1 )
        {
          v49 = *(_QWORD *)(v46 + 24);
          if ( v49 )
            v48 = v49 + 20 * v47;
        }
        _InterlockedDecrement16((volatile signed __int16 *)(v48 + 12));
      }
    }
    while ( v45 );
    goto LABEL_36;
  }
LABEL_38:
  result = *(_QWORD *)(a1 + 80);
  if ( *(_BYTE *)(result + 1) == 1 && (_BYTE)a3 && *(_BYTE *)(a1 + 4) )
  {
    v43 = *(unsigned int *)(a1 + 12);
    *(_BYTE *)(a1 + 4) = 0;
    if ( (_DWORD)v43 != -1 )
    {
      v44 = *(_QWORD *)(result + 24);
      if ( v44 )
        v3 = v44 + 20 * v43;
    }
    _InterlockedDecrement16((volatile signed __int16 *)(v3 + 16));
  }
  return result;
}
