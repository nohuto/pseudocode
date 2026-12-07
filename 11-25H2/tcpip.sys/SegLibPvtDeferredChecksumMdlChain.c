/*
 * XREFs of SegLibPvtDeferredChecksumMdlChain
 * Callers:
 *     SegLibPvtDeferredChecksumIpv4HeaderNetBuffer
 *     SegLibPvtDeferredChecksumTransport
 * Callees:
 *     _guard_dispatch_icall
 *     BLFlushBatchOpContextEx
 *     memmove
 *     tcpxsum
 */

__int64 __fastcall SegLibPvtDeferredChecksumMdlChain(
        __int64 a1,
        char a2,
        _MDL *a3,
        unsigned int a4,
        unsigned int a5,
        __int64 a6,
        __int16 *a7)
{
  unsigned int v7; // edi
  __int64 v8; // rsi
  _MDL *v9; // r12
  char *MappedSystemVa; // r15
  unsigned int ByteCount; // ecx
  unsigned int v13; // edx
  unsigned int v14; // ecx
  const char *v15; // r15
  unsigned int v16; // r13d
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rsi
  __int64 v20; // rcx
  unsigned int v21; // eax
  __int64 v22; // rdx
  unsigned int v23; // ebp
  __int64 v24; // r8
  __int64 v25; // rdx
  int v26; // eax
  unsigned int v27; // eax
  bool v28; // zf
  char v30; // si
  __int16 *v31; // rdx
  __int16 v32; // ax
  __int16 v33; // ax
  const char *v34; // rax
  __int16 v35; // ax
  __int16 v36; // ax
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // r8
  __int16 *v40; // r8
  __int16 v41; // cx
  _DWORD *v42; // rax
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // r8
  __int16 v46; // cx
  __int16 v47; // cx
  __int16 v48; // cx
  int v49; // ecx
  __int64 v50; // r8
  __int64 v51; // rcx
  __int64 v52; // rax
  __int64 v53; // r8
  __int64 v54; // r9
  volatile signed __int32 *v55; // rcx
  __int64 v56; // r8
  __int64 v57; // r9
  __int64 v58; // rcx
  __int64 v59; // r8
  unsigned int v61; // [rsp+98h] [rbp+30h]

  v7 = 0;
  v8 = a4;
  v9 = a3;
  if ( a5 )
  {
    if ( a3 )
    {
      if ( (a3->MdlFlags & 5) != 0 )
      {
        MappedSystemVa = (char *)a3->MappedSystemVa;
      }
      else
      {
        MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(a3, 0, MmCached, 0LL, 0, 0x40000000u);
      }
      if ( MappedSystemVa )
      {
        ByteCount = v9->ByteCount;
        if ( ByteCount > (unsigned int)v8 )
        {
          v13 = a5;
          v14 = ByteCount - v8;
          v61 = a5;
          v15 = &MappedSystemVa[v8];
          while ( 1 )
          {
            v16 = v13;
            if ( v14 <= v13 )
            {
              v16 = v14;
            }
            v17 = a1 + 80;
            v18 = *(_QWORD *)(a1 + 80);
            v19 = a1 + 80;
            if ( *(_BYTE *)(v18 + 1) == 1 && !*(_BYTE *)(a1 + 4) )
            {
              v37 = *(unsigned int *)(a1 + 12);
              v38 = 0LL;
              *(_BYTE *)(a1 + 4) = 1;
              if ( (_DWORD)v37 != -1 )
              {
                v39 = *(_QWORD *)(v18 + 24);
                if ( v39 )
                {
                  v38 = v39 + 20 * v37;
                }
              }
              _InterlockedAdd16((volatile signed __int16 *)(v38 + 16), 1u);
              v19 = a1 + 80;
            }
            v20 = *(_QWORD *)v17;
            v21 = *(_DWORD *)(*(_QWORD *)v17 + 4LL);
            if ( !v21 )
            {
              if ( *(_DWORD *)(a1 + 20) )
              {
                LOBYTE(v17) = 1;
                BLFlushBatchOpContextEx(a1, v17, 0);
              }
              if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (v30 = 0, (*(_DWORD *)(a1 + 8) & 6) == 6) )
              {
                v30 = 1;
              }
              v31 = *(__int16 **)(a1 + 48);
              if ( v31 && v31 != a7 )
              {
                if ( v30 )
                {
                  (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 32LL))();
                  v40 = *(__int16 **)(a1 + 48);
                  v41 = *v40;
                  if ( (*(_DWORD *)(a1 + 44) & 1) != 0 )
                  {
                    v41 = __ROR2__(v41, 8);
                  }
                  v46 = ~v41;
                  if ( *(_BYTE *)(a1 + 40) && !v46 )
                  {
                    v46 = -1;
                  }
                  *v40 = v46;
                  *(_QWORD *)(a1 + 48) = 0LL;
                  *(_DWORD *)(a1 + 44) = 0;
                  (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 40LL))();
                }
                else
                {
                  v47 = *v31;
                  if ( (*(_DWORD *)(a1 + 44) & 1) != 0 )
                  {
                    v47 = __ROR2__(v47, 8);
                  }
                  v48 = ~v47;
                  if ( *(_BYTE *)(a1 + 40) && !v48 )
                  {
                    v48 = -1;
                  }
                  *v31 = v48;
                  *(_DWORD *)(a1 + 44) = 0;
                }
              }
              *(_QWORD *)(a1 + 48) = a7;
              *(_BYTE *)(a1 + 40) = a2 != 0;
              if ( v30 )
              {
                (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 32LL))();
                if ( a7 < (__int16 *)v15 || (v35 = 0, a7 >= (__int16 *)&v15[v16]) )
                {
                  v35 = *a7;
                }
                v36 = tcpxsum(v35, v15, v16);
                *a7 = v36;
                if ( (v16 & 1) != 0 )
                {
                  *a7 = __ROR2__(v36, 8);
                  ++*(_DWORD *)(a1 + 44);
                }
                (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 40LL))();
              }
              else
              {
                if ( a7 < (__int16 *)v15 || (v32 = 0, a7 >= (__int16 *)&v15[v16]) )
                {
                  v32 = *a7;
                }
                v33 = tcpxsum(v32, v15, v16);
                *a7 = v33;
                if ( (v16 & 1) != 0 )
                {
                  *a7 = __ROR2__(v33, 8);
                  ++*(_DWORD *)(a1 + 44);
                }
              }
              goto LABEL_17;
            }
            v22 = *(_QWORD *)(a1 + 32);
            v23 = *(_DWORD *)(v22 + 8);
            if ( v23 >= *(_DWORD *)(v22 + 12) )
            {
              v23 = 0;
              if ( *(_DWORD *)(a1 + 16) < v21 )
              {
                v42 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v20 + 64));
                v22 = (__int64)v42;
                if ( v42 )
                {
                  *(_QWORD *)v42 = 0LL;
                  v42[2] = 0;
                  v49 = *(_DWORD *)(*(_QWORD *)v19 + 8LL);
                  *((_QWORD *)v42 + 2) = v42 + 6;
                  v42[3] = v49;
                  **(_QWORD **)(a1 + 32) = v42;
                  v50 = *(_QWORD *)v19;
                  ++*(_DWORD *)(a1 + 16);
                  *(_QWORD *)(a1 + 32) = v42;
                  if ( *(_BYTE *)(v50 + 1) == 1 )
                  {
                    v51 = *(unsigned int *)(a1 + 12);
                    v52 = 0LL;
                    if ( (_DWORD)v51 != -1 )
                    {
                      v53 = *(_QWORD *)(v50 + 24);
                      if ( v53 )
                      {
                        v52 = v53 + 20 * v51;
                      }
                    }
                    _InterlockedAdd16((volatile signed __int16 *)(v52 + 12), 1u);
                    v54 = *(unsigned int *)(a1 + 12);
                    v55 = 0LL;
                    if ( (_DWORD)v54 != -1 )
                    {
                      v56 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
                      if ( v56 )
                      {
                        v55 = (volatile signed __int32 *)(v56 + 20 * v54);
                      }
                    }
                    _InterlockedAdd(v55, 1u);
                    v19 = a1 + 80;
                  }
                  goto LABEL_13;
                }
                v22 = 1LL;
              }
              else
              {
                LOBYTE(v22) = 1;
              }
              BLFlushBatchOpContextEx(a1, v22, 0);
              v22 = a1 + 56;
            }
LABEL_13:
            ++*(_DWORD *)(a1 + 20);
            ++*(_DWORD *)(v22 + 8);
            if ( *(_BYTE *)(*(_QWORD *)v19 + 1LL) == 1 )
            {
              v43 = *(unsigned int *)(a1 + 12);
              v44 = 0LL;
              if ( (_DWORD)v43 != -1 )
              {
                v45 = *(_QWORD *)(*(_QWORD *)v19 + 24LL);
                if ( v45 )
                {
                  v44 = v45 + 20 * v43;
                }
              }
              _InterlockedAdd16((volatile signed __int16 *)(v44 + 14), 1u);
              v57 = *(unsigned int *)(a1 + 12);
              v58 = 0LL;
              if ( (_DWORD)v57 != -1 )
              {
                v59 = *(_QWORD *)(*(_QWORD *)v19 + 24LL);
                if ( v59 )
                {
                  v58 = v59 + 20 * v57;
                }
              }
              _InterlockedAdd((volatile signed __int32 *)(v58 + 4), 1u);
            }
            v24 = *(_QWORD *)(v22 + 16);
            v25 = v24 + 24LL * v23;
            v26 = *(_DWORD *)(v25 + 16);
            if ( a2 )
            {
              v27 = v26 & 0xFFFFFFF0 | 7;
            }
            else
            {
              v27 = v26 & 0xFFFFFFF0 | 6;
            }
            *(_DWORD *)(v25 + 16) = v27;
            *(_QWORD *)(v24 + 24LL * v23 + 8) = v15;
            *(_QWORD *)(v24 + 24LL * v23) = a7;
            *(_DWORD *)(v25 + 16) = (16 * v16) | *(_DWORD *)(v25 + 16) & 0xF;
LABEL_17:
            v28 = v61 == v16;
            v13 = v61 - v16;
            v61 -= v16;
            if ( v28 )
            {
              return v7;
            }
            v9 = v9->Next;
            if ( v9 )
            {
              if ( (v9->MdlFlags & 5) != 0 )
              {
                v15 = (const char *)v9->MappedSystemVa;
              }
              else
              {
                v34 = (const char *)MmMapLockedPagesSpecifyCache(v9, 0, MmCached, 0LL, 0, 0x40000000u);
                v13 = v61;
                v15 = v34;
              }
              v14 = v9->ByteCount;
              if ( v15 )
              {
                continue;
              }
            }
            break;
          }
        }
      }
      v7 = -1073741670;
    }
    else
    {
      v7 = -1073741811;
    }
    BLFlushBatchOpContextEx(a1, 0LL, 1);
  }
  return v7;
}
