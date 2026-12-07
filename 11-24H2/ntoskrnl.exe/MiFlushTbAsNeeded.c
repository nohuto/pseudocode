/*
 * XREFs of MiFlushTbAsNeeded
 * Callers:
 *     MiLinkPoolCommitChain
 * Callees:
 *     __security_check_cookie
 *     KeBugCheckEx
 *     memset_0
 *     MiCompareTbFlushTimeStamp
 *     MiCompressTbFlushList
 *     MiFlushTbList
 *     MiGetProcessorFlushList
 *     MiInsertTbFlushEntry
 *     MiReleaseProcessorFlushList
 *     qsort
 */

__int64 *__fastcall MiFlushTbAsNeeded(__int64 a1, ULONG_PTR a2, unsigned __int64 a3, int a4)
{
  int v7; // r15d
  int v8; // r14d
  int v9; // r13d
  __int64 *ProcessorFlushList; // r12
  BOOL v11; // ecx
  unsigned __int64 i; // rsi
  ULONG_PTR v13; // rbx
  ULONG_PTR v14; // rbx
  __int64 v15; // r14
  unsigned __int64 v16; // rbx
  int j; // r15d
  __int64 v18; // r9
  __int64 *v19; // r10
  __int64 v20; // rax
  unsigned __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // rax
  unsigned __int64 *v24; // r10
  __int64 *result; // rax
  bool v26; // al
  int v27; // eax
  int v28; // eax
  BOOL v29; // ecx
  __int64 v30; // rdx
  int v31; // r9d
  int v32; // ecx
  unsigned __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rcx
  int v36; // [rsp+30h] [rbp-128h]
  __int64 v38; // [rsp+40h] [rbp-118h] BYREF
  BOOL v39; // [rsp+48h] [rbp-110h]
  int v40; // [rsp+4Ch] [rbp-10Ch]
  unsigned int v41; // [rsp+50h] [rbp-108h]
  int v42; // [rsp+54h] [rbp-104h]
  bool v43; // [rsp+58h] [rbp-100h]
  __int16 v44; // [rsp+59h] [rbp-FFh]
  int v45; // [rsp+5Ch] [rbp-FCh]
  __int64 v46; // [rsp+60h] [rbp-F8h]
  __int64 v47; // [rsp+68h] [rbp-F0h]

  v7 = a4;
  memset_0(&v38, 0, 0xC8uLL);
  v8 = 0;
  v9 = 0;
  v36 = 0;
  if ( v7 )
  {
    ProcessorFlushList = MiGetProcessorFlushList();
    *((_DWORD *)ProcessorFlushList + 4) = 0;
    *((_DWORD *)ProcessorFlushList + 5) = 1;
    *ProcessorFlushList = a1;
    *((_BYTE *)ProcessorFlushList + 24) = (*(_DWORD *)(a1 + 184) & 0x800) != 0;
    if ( (*(_DWORD *)(a1 + 184) & 0xF) != 0
      || (struct _LIST_ENTRY **)a1 == &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink )
    {
      v11 = (*(_DWORD *)(a1 + 184) & 0xF) == 0;
    }
    else
    {
      v11 = 0;
      *((_DWORD *)ProcessorFlushList + 4) |= 9u;
    }
    *((_DWORD *)ProcessorFlushList + 4) &= 0xFFFFFFDB;
    *((_DWORD *)ProcessorFlushList + 2) = v11;
    *(_WORD *)((char *)ProcessorFlushList + 25) = 0;
    *((_DWORD *)ProcessorFlushList + 7) = 0;
    ProcessorFlushList[4] = 0LL;
    ProcessorFlushList[5] = 0LL;
  }
  else
  {
    ProcessorFlushList = &v38;
    v26 = (*(_DWORD *)(a1 + 184) & 0x800) != 0;
    v40 = 20;
    v43 = v26;
    v27 = *(_DWORD *)(a1 + 184);
    v41 = 8;
    v42 = 1;
    v38 = a1;
    if ( (v27 & 0xF) != 0 || (struct _LIST_ENTRY **)a1 == &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink )
    {
      v28 = v41;
      v29 = (*(_DWORD *)(a1 + 184) & 0xF) == 0;
    }
    else
    {
      v29 = 0;
      v28 = 9;
    }
    v39 = v29;
    v41 = v28 & 0xFFFFFFDB;
    v44 = 0;
    v45 = 0;
    v46 = 0LL;
    v47 = 0LL;
  }
  for ( i = 0LL; i < a3; ++i )
  {
    v13 = *(_QWORD *)a2;
    if ( (*(_QWORD *)a2 & 0xC01LL) == 0 && (*(_QWORD *)a2 & 0x3E0LL) == 0 )
    {
      if ( qword_140E2DD00 )
      {
        if ( (v13 & 0x10) != 0 )
        {
          v13 &= ~0x10uLL;
        }
        else
        {
          v13 &= ~qword_140E2DD00;
        }
      }
      v14 = HIDWORD(v13);
      *(_QWORD *)a2 = CLFS_LSN_NULL_EXT;
      if ( (_DWORD)v14 )
      {
        if ( (_DWORD)v14 == v9 )
        {
          if ( v8 )
          {
            v15 = 1LL;
            v16 = (__int64)(a2 << 25) >> 16;
            if ( *((_DWORD *)ProcessorFlushList + 2) != 1 )
            {
              v32 = *((_DWORD *)ProcessorFlushList + 4);
              if ( (v32 & 4) == 0 && v16 >= 0xFFFFF68000000000uLL && v16 <= 0xFFFFF6FFFFFFFFFFuLL )
              {
                *((_DWORD *)ProcessorFlushList + 4) = v32 | 4;
              }
            }
LABEL_21:
            for ( j = 0; ; j = 1 )
            {
              v18 = *((unsigned int *)ProcessorFlushList + 7);
              if ( (_DWORD)v18 )
              {
                if ( (ProcessorFlushList[2] & 2) == 0 )
                {
                  v19 = &ProcessorFlushList[(unsigned int)(v18 - 1)];
                  v20 = v19[5];
                  if ( (v20 & 0xC00) == 0 )
                  {
                    v21 = v19[5] & 0x3FF;
                    if ( (v20 & 0xFFFFFFFFFFFFF000uLL) + ((v21 + 1) << 12) == v16
                      && v21 + v15 > v21
                      && v21 + v15 <= 0x3FF )
                    {
                      ProcessorFlushList[4] += v15;
                      v19[5] = (v20 + v15) ^ ((v20 + v15) ^ v20) & 0xFFFFFFFFFFFFFC00uLL;
LABEL_52:
                      v8 = v36;
                      v7 = a4;
                      goto LABEL_14;
                    }
                    v22 = (unsigned int)(v18 - 1) + 5LL;
                    v23 = ProcessorFlushList[v22];
                    v24 = (unsigned __int64 *)&ProcessorFlushList[v22];
                    if ( (v23 & 0xFFFFFFFFFFFFF000uLL) == v16 + (v15 << 12) )
                    {
                      v33 = v23 & 0x3FF;
                      if ( v15 + v33 <= 0x3FF && v15 + v33 > v33 )
                      {
                        break;
                      }
                    }
                  }
                }
              }
              if ( (_DWORD)v18 != *((_DWORD *)ProcessorFlushList + 3) )
              {
                while ( v15 )
                {
                  v30 = 1024LL;
                  if ( (unsigned __int64)(v15 - 1) <= 0x3FF )
                  {
                    v30 = v15;
                  }
                  ProcessorFlushList[v18 + 5] = v16 & 0xFFFFFFFFFFFFF000uLL | ((_WORD)v30 - 1) & 0x3FF;
                  v31 = *((_DWORD *)ProcessorFlushList + 7);
                  ProcessorFlushList[4] += v30;
                  v18 = (unsigned int)(v31 + 1);
                  v16 += v30 << 12;
                  *((_DWORD *)ProcessorFlushList + 7) = v18;
                  v15 -= v30;
                  if ( v15 && (_DWORD)v18 == *((_DWORD *)ProcessorFlushList + 3) )
                  {
                    goto LABEL_21;
                  }
                }
                goto LABEL_52;
              }
              if ( j )
              {
                if ( !*((_BYTE *)ProcessorFlushList + 25) )
                {
                  *((_BYTE *)ProcessorFlushList + 25) = 1;
                }
                goto LABEL_52;
              }
              if ( *((_BYTE *)ProcessorFlushList + 25) )
              {
                goto LABEL_52;
              }
              qsort(ProcessorFlushList + 5, *((unsigned int *)ProcessorFlushList + 7), 8uLL, MiTbFlushSort);
              MiCompressTbFlushList((__int64)ProcessorFlushList);
            }
            ProcessorFlushList[4] += v15;
            v34 = v23 - (v15 << 12);
            v7 = a4;
            v35 = v34 + v15;
            v8 = v36;
            *v24 = v35 ^ (v35 ^ v34) & 0xFFFFFFFFFFFFFC00uLL;
          }
        }
        else
        {
          if ( MiCompareTbFlushTimeStamp(v14) )
          {
            MiInsertTbFlushEntry((__int64)ProcessorFlushList, (__int64)(a2 << 25) >> 16, 1LL, 0);
            v8 = 1;
          }
          else
          {
            v8 = 0;
          }
          v36 = v8;
          v9 = v14;
        }
      }
      else
      {
        v8 = 0;
        v36 = 0;
        v9 = 0;
      }
    }
    else if ( !v7 )
    {
      KeBugCheckEx(0x1Au, 0x5100uLL, a2, a3 - i, *(_QWORD *)a2);
    }
LABEL_14:
    a2 += 8LL;
  }
  MiFlushTbList((__int64)ProcessorFlushList);
  result = &v38;
  if ( ProcessorFlushList != &v38 )
  {
    return MiReleaseProcessorFlushList();
  }
  return result;
}
