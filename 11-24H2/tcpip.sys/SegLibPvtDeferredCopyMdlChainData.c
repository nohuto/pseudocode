/*
 * XREFs of SegLibPvtDeferredCopyMdlChainData
 * Callers:
 *     SegLibCreateMultiNbNblClone
 *     SegLibCreateMultiNbNblUsoClone
 * Callees:
 *     _guard_dispatch_icall
 *     BLFlushBatchOpContextEx
 *     memmove
 */

__int64 __fastcall SegLibPvtDeferredCopyMdlChainData(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        char *a5)
{
  unsigned int v5; // ebx
  unsigned int v6; // r12d
  __int64 v8; // rsi
  unsigned int v10; // eax
  char *v11; // r14
  unsigned int v13; // ecx
  char *v14; // r14
  unsigned int v15; // ebp
  __int64 v16; // rcx
  __int64 v17; // rcx
  unsigned int v18; // eax
  _DWORD *v19; // r8
  unsigned int v20; // r15d
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v24; // r8
  __int64 v25; // rax
  _DWORD *v26; // rax
  __int64 v27; // r9
  __int64 v28; // rax
  __int64 v29; // rdx
  int v30; // ecx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // r9
  volatile signed __int32 *v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // r9
  __int64 v39; // rcx
  __int64 v40; // rdx

  v5 = 0;
  v6 = a4;
  v8 = a2;
  if ( a4 )
  {
    if ( a2 )
    {
      do
      {
        v10 = *(_DWORD *)(v8 + 40);
        if ( v10 > a3 )
        {
          break;
        }
        v8 = *(_QWORD *)v8;
        a3 -= v10;
      }
      while ( v8 );
    }
    if ( (*(_BYTE *)(v8 + 10) & 5) != 0 )
    {
      v11 = *(char **)(v8 + 24);
    }
    else
    {
      v11 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v8, 0, MmCached, 0LL, 0, 0x40000000u);
    }
    if ( v11 )
    {
      v13 = *(_DWORD *)(v8 + 40) - a3;
      v14 = &v11[a3];
      do
      {
        v15 = v6;
        if ( v13 <= v6 )
        {
          v15 = v13;
        }
        if ( !a1 )
        {
          goto LABEL_27;
        }
        v16 = *(_QWORD *)(a1 + 80);
        if ( *(_BYTE *)(v16 + 1) == 1 && !*(_BYTE *)(a1 + 4) )
        {
          v24 = *(unsigned int *)(a1 + 12);
          v25 = 0LL;
          *(_BYTE *)(a1 + 4) = 1;
          if ( (_DWORD)v24 != -1 )
          {
            a2 = *(_QWORD *)(v16 + 24);
            if ( a2 )
            {
              v25 = a2 + 20 * v24;
            }
          }
          _InterlockedAdd16((volatile signed __int16 *)(v25 + 16), 1u);
        }
        v17 = *(_QWORD *)(a1 + 80);
        v18 = *(_DWORD *)(v17 + 4);
        if ( v18 )
        {
          v19 = *(_DWORD **)(a1 + 32);
          v20 = v19[2];
          if ( v20 >= v19[3] )
          {
            v20 = 0;
            if ( *(_DWORD *)(a1 + 16) < v18 )
            {
              v26 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v17 + 64));
              v19 = v26;
              if ( v26 )
              {
                *(_QWORD *)v26 = 0LL;
                v26[2] = 0;
                v30 = *(_DWORD *)(*(_QWORD *)(a1 + 80) + 8LL);
                *((_QWORD *)v26 + 2) = v26 + 6;
                v26[3] = v30;
                **(_QWORD **)(a1 + 32) = v26;
                v31 = *(_QWORD *)(a1 + 80);
                ++*(_DWORD *)(a1 + 16);
                *(_QWORD *)(a1 + 32) = v26;
                if ( *(_BYTE *)(v31 + 1) == 1 )
                {
                  v32 = *(unsigned int *)(a1 + 12);
                  v33 = 0LL;
                  if ( (_DWORD)v32 != -1 )
                  {
                    v34 = *(_QWORD *)(v31 + 24);
                    if ( v34 )
                    {
                      v33 = v34 + 20 * v32;
                    }
                  }
                  _InterlockedAdd16((volatile signed __int16 *)(v33 + 12), 1u);
                  v35 = *(unsigned int *)(a1 + 12);
                  v36 = 0LL;
                  if ( (_DWORD)v35 != -1 )
                  {
                    v37 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
                    if ( v37 )
                    {
                      v36 = (volatile signed __int32 *)(v37 + 20 * v35);
                    }
                  }
                  _InterlockedAdd(v36, 1u);
                }
                goto LABEL_14;
              }
              a2 = 1LL;
            }
            else
            {
              LOBYTE(a2) = 1;
            }
            BLFlushBatchOpContextEx(a1, a2, 0);
            v19 = (_DWORD *)(a1 + 56);
          }
LABEL_14:
          ++*(_DWORD *)(a1 + 20);
          ++v19[2];
          v21 = *(_QWORD *)(a1 + 80);
          if ( *(_BYTE *)(v21 + 1) == 1 )
          {
            v27 = *(unsigned int *)(a1 + 12);
            v28 = 0LL;
            if ( (_DWORD)v27 != -1 )
            {
              v29 = *(_QWORD *)(v21 + 24);
              if ( v29 )
              {
                v28 = v29 + 20 * v27;
              }
            }
            _InterlockedAdd16((volatile signed __int16 *)(v28 + 14), 1u);
            v38 = *(unsigned int *)(a1 + 12);
            v39 = 0LL;
            if ( (_DWORD)v38 != -1 )
            {
              v40 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
              if ( v40 )
              {
                v39 = v40 + 20 * v38;
              }
            }
            _InterlockedAdd((volatile signed __int32 *)(v39 + 4), 1u);
          }
          v22 = *((_QWORD *)v19 + 2);
          a2 = 3LL * v20;
          *(_QWORD *)(v22 + 8 * a2) = a5;
          *(_QWORD *)(v22 + 8 * a2 + 8) = v14;
          *(_DWORD *)(v22 + 8 * a2 + 16) = (16 * v15) | 1;
          goto LABEL_16;
        }
        if ( *(_DWORD *)(a1 + 20) )
        {
          LOBYTE(a2) = 1;
          BLFlushBatchOpContextEx(a1, a2, 0);
        }
        if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (*(_BYTE *)(a1 + 8) & 6) == 6 )
        {
          (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 32LL))();
          memmove(a5, v14, v15);
          (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 40LL))();
        }
        else
        {
LABEL_27:
          memmove(a5, v14, v15);
        }
LABEL_16:
        a5 += v15;
        v6 -= v15;
        if ( !v6 )
        {
          return v5;
        }
        v8 = *(_QWORD *)v8;
        if ( (*(_BYTE *)(v8 + 10) & 5) != 0 )
        {
          v14 = *(char **)(v8 + 24);
        }
        else
        {
          v14 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v8, 0, MmCached, 0LL, 0, 0x40000000u);
        }
        v13 = *(_DWORD *)(v8 + 40);
      }
      while ( v14 );
    }
    v5 = -1073741670;
    BLFlushBatchOpContextEx(a1, 0LL, 1);
  }
  return v5;
}
