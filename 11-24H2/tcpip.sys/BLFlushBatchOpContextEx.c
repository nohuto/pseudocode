/*
 * XREFs of BLFlushBatchOpContextEx
 * Callers:
 *     BLFlushBatchOpContextEx
 *     FlpChecksumCsoNbl
 *     SegLibCreateMultiNbNblClone
 *     SegLibCreateMultiNbNblUsoClone
 *     SegLibPvtDeferredChecksumIpv4HeaderNetBuffer
 *     SegLibPvtDeferredChecksumMdlChain
 *     SegLibPvtDeferredCopyMdlChainData
 *     SegLibPvtLsoDeferredFixHeaders
 *     SegLibPvtUsoDeferredFixHeaders
 * Callees:
 *     _guard_dispatch_icall
 *     BLFlushBatchOpContextEx
 *     memmove
 *     tcpxsum
 */

__int64 __fastcall BLFlushBatchOpContextEx(__int64 a1, __int64 a2, char a3)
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
  const char *v24; // rdx
  unsigned int v25; // r8d
  __int16 v26; // ax
  __int16 v27; // ax
  bool v28; // zf
  __int64 result; // rax
  __int64 *v30; // rax
  int v31; // r8d
  char *v32; // rdx
  char v33; // al
  __int16 v34; // ax
  __int16 v35; // ax
  __int16 v36; // ax
  __int16 v37; // ax
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // r8
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 *v46; // rdi
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rdx
  int v51; // [rsp+20h] [rbp-58h]
  __int64 *v52; // [rsp+28h] [rbp-50h]
  unsigned __int8 v53; // [rsp+80h] [rbp+8h]
  unsigned __int8 v54; // [rsp+88h] [rbp+10h]
  char v55; // [rsp+90h] [rbp+18h]
  int v56; // [rsp+98h] [rbp+20h]

  v55 = a3;
  v54 = a2;
  v3 = 0LL;
  if ( a1 )
  {
    v5 = *(_QWORD *)(a1 + 24);
    if ( v5 )
    {
      BLFlushBatchOpContextEx(v5, 0LL);
      a2 = v54;
    }
    v6 = (__int64 *)(a1 + 56);
    v7 = 0LL;
    v52 = 0LL;
    if ( !*(_DWORD *)(a1 + 20) && (!*(_QWORD *)(a1 + 48) || (_BYTE)a2) )
    {
      goto LABEL_37;
    }
    v8 = *(_QWORD *)(a1 + 80);
    v9 = (__int64 *)(a1 + 80);
    if ( *(_BYTE *)(v8 + 1) == 1 )
    {
      v38 = *(unsigned int *)(a1 + 12);
      v39 = 0LL;
      if ( (_DWORD)v38 != -1 )
      {
        v40 = *(_QWORD *)(v8 + 24);
        if ( v40 )
        {
          v39 = v40 + 20 * v38;
        }
        v7 = 0LL;
      }
      _InterlockedIncrement((volatile signed __int32 *)(v39 + 8));
      a2 = v54;
      v9 = (__int64 *)(a1 + 80);
    }
    v10 = *(_DWORD *)(a1 + 44);
    v11 = *(unsigned int *)(a1 + 8);
    v12 = *(__int16 **)(a1 + 48);
    v13 = (*(_BYTE *)(a1 + 40) != 0) + 6;
    v51 = v10;
    v14 = *(_DWORD *)(a1 + 8) & 5;
    v56 = v13;
    *(_QWORD *)(a1 + 48) = 0LL;
    *(_DWORD *)(a1 + 44) = 0;
    if ( v14 == 5 || (v11 &= 6u, v9 = (__int64 *)(a1 + 80), (_BYTE)v11 == 6) )
    {
      v53 = 1;
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*v9 + 32))(v11, a2, 0LL);
      v13 = v56;
      v7 = 0LL;
      a2 = v54;
      LOBYTE(v11) = 1;
    }
    else
    {
      LOBYTE(v11) = 0;
      v53 = 0;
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
        {
          break;
        }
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
              v31 = *(_DWORD *)(v19 + 8) & 7;
              v32 = (char *)(*(_QWORD *)v19 + ((unsigned __int64)*(unsigned int *)(v19 + 8) >> 3));
              v33 = *v32;
              if ( v20 == 4 )
              {
                *v32 = v33 | (1 << v31);
              }
              else
              {
                *v32 = v33 & ~(1 << v31);
              }
            }
            else
            {
              if ( (unsigned int)(v20 - 6) > 1 )
              {
                goto LABEL_27;
              }
              if ( v12 && *(__int16 **)(v18 + 24LL * v16) != v12 )
              {
                v34 = *v12;
                if ( (v10 & 1) != 0 )
                {
                  v34 = __ROR2__(v34, 8);
                }
                v35 = ~v34;
                if ( v13 == 7 && !v35 )
                {
                  v35 = -1;
                }
                *v12 = v35;
                v51 = 0;
              }
              v22 = v6[2];
              v12 = *(__int16 **)(v22 + 24LL * v16);
              v23 = *(_DWORD *)(v22 + 24LL * v16 + 16) >> 4;
              v56 = *(_DWORD *)(v22 + 24LL * v16 + 16) & 0xF;
              v24 = *(const char **)(v22 + 24LL * v16 + 8);
              v25 = *(_DWORD *)(v22 + 24LL * v16 + 16) >> 4;
              if ( v12 < (__int16 *)v24 || v12 >= (__int16 *)&v24[v23] )
              {
                v26 = *v12;
              }
              else
              {
                v26 = 0;
              }
              v27 = tcpxsum(v26, v24, v25);
              v28 = (v23 & 1) == 0;
              *v12 = v27;
              v10 = v51;
              if ( !v28 )
              {
                v10 = v51 + 1;
                *v12 = __ROR2__(v27, 8);
                ++v51;
              }
LABEL_25:
              v13 = v56;
              v17 = (__int64 *)(a1 + 56);
            }
            v7 = v52;
            goto LABEL_27;
          }
          **(_DWORD **)v19 = *(_DWORD *)(v19 + 8);
        }
LABEL_27:
        _mm_lfence();
        if ( ++v16 == *((_DWORD *)v6 + 3) )
        {
          v30 = v6;
          v16 = 0;
          v6 = (__int64 *)*v6;
          if ( v30 != v17 )
          {
            *v30 = (__int64)v7;
            v7 = v30;
            v52 = v30;
          }
        }
        if ( *(_BYTE *)(*v9 + 1) == 1 )
        {
          v41 = *(unsigned int *)(a1 + 12);
          v42 = 0LL;
          if ( (_DWORD)v41 != -1 )
          {
            v43 = *(_QWORD *)(*v9 + 24);
            if ( v43 )
            {
              v42 = v43 + 20 * v41;
            }
          }
          _InterlockedDecrement16((volatile signed __int16 *)(v42 + 14));
          v7 = v52;
        }
        if ( (unsigned int)++v15 >= *(_DWORD *)(a1 + 20) )
        {
          v11 = v53;
          v9 = (__int64 *)(a1 + 80);
          a2 = v54;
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
        v36 = *v12;
        if ( (v10 & 1) != 0 )
        {
          v36 = __ROR2__(v36, 8);
          v9 = (__int64 *)(a1 + 80);
        }
        v37 = ~v36;
        if ( v13 == 7 && !v37 )
        {
          v37 = -1;
        }
        *v12 = v37;
      }
    }
    if ( (_BYTE)v11 )
    {
      (*(void (__fastcall **)(__int64, __int64, __int64 *))(*v9 + 40))(v11, a2, v7);
      v7 = v52;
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
        a3 = v55;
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
      v46 = (__int64 *)*v7;
      ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(*v9 + 64), v7);
      v47 = *v9;
      v7 = v46;
      --*(_DWORD *)(a1 + 16);
      if ( *(_BYTE *)(v47 + 1) == 1 )
      {
        v48 = *(unsigned int *)(a1 + 12);
        v49 = 0LL;
        if ( (_DWORD)v48 != -1 )
        {
          v50 = *(_QWORD *)(v47 + 24);
          if ( v50 )
          {
            v49 = v50 + 20 * v48;
          }
        }
        _InterlockedDecrement16((volatile signed __int16 *)(v49 + 12));
      }
    }
    while ( v46 );
    goto LABEL_36;
  }
LABEL_38:
  result = *(_QWORD *)(a1 + 80);
  if ( *(_BYTE *)(result + 1) == 1 && a3 && *(_BYTE *)(a1 + 4) )
  {
    v44 = *(unsigned int *)(a1 + 12);
    *(_BYTE *)(a1 + 4) = 0;
    if ( (_DWORD)v44 != -1 )
    {
      v45 = *(_QWORD *)(result + 24);
      if ( v45 )
      {
        v3 = v45 + 20 * v44;
      }
    }
    _InterlockedDecrement16((volatile signed __int16 *)(v3 + 16));
  }
  return result;
}
