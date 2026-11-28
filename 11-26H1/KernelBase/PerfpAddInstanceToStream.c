/*
 * XREFs of PerfpAddInstanceToStream @ 0x180093620
 * Callers:
 *     PerfpAddQueryItemToStream @ 0x180092F44 (PerfpAddQueryItemToStream.c)
 * Callees:
 *     PerfpAddCounterToStream @ 0x180093400 (PerfpAddCounterToStream.c)
 *     StmAlignSize @ 0x1800939F0 (StmAlignSize.c)
 *     StmpStreamAllocateNewChunk @ 0x180093BA0 (StmpStreamAllocateNewChunk.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

ULONG __fastcall PerfpAddInstanceToStream(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // r14
  unsigned __int64 v8; // rbx
  ULONG result; // eax
  __int64 v10; // rax
  __int64 v11; // rdx
  int v12; // ebx
  __int64 v13; // rcx
  unsigned int v14; // ebp
  char *v15; // r15
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rbx
  unsigned int v19; // ecx
  NTSTATUS v20; // eax
  __int64 v21; // r8
  unsigned int i; // ebp
  unsigned int v23; // eax
  __int64 v24; // rax
  __int64 v25; // r9
  __int64 v26; // r8
  __int64 v27; // rcx
  unsigned int v28; // esi
  __int64 v29; // rax
  int *v30; // r15
  int v31; // ecx
  __int64 v32; // rax
  __int64 v33; // rdx
  __int64 v34; // rbx
  unsigned int v35; // ecx
  int v36; // eax
  unsigned int v37; // esi
  __int64 *p_Src; // r15
  __int64 v39; // rax
  __int64 v40; // rdx
  __int64 v41; // rbx
  unsigned int v42; // ecx
  NTSTATUS v43; // ecx
  NTSTATUS v44; // r12d
  __int64 Src; // [rsp+70h] [rbp+18h] BYREF
  int v46; // [rsp+78h] [rbp+20h] BYREF

  v4 = *(_QWORD *)(a3 + 16);
  if ( !a4 )
    goto LABEL_18;
  v8 = -1LL;
  do
    ++v8;
  while ( *(_WORD *)(*(_QWORD *)(a2 + 40) + 2 * v8) );
  if ( v8 > 0x7FFFFFFE )
    return 534;
  if ( *(_DWORD *)(a1 + 28) >= 0xFFFFFFF8 )
    goto LABEL_53;
  v10 = *(_QWORD *)(a1 + 16);
  if ( (!v10 || *(_DWORD *)(v10 + 16) < 8u) && !(unsigned __int8)StmpStreamAllocateNewChunk(a1) )
  {
LABEL_60:
    v44 = -1073741801;
    return RtlNtStatusToDosError(v44);
  }
  v11 = *(_QWORD *)(a1 + 16);
  v12 = 2 * v8;
  v13 = *(unsigned int *)(v11 + 20);
  v14 = v12 + 2;
  *(_DWORD *)(v11 + 20) = v13 + 8;
  *(_DWORD *)(*(_QWORD *)(a1 + 16) + 16LL) -= 8;
  *(_DWORD *)(a1 + 28) += 8;
  *(_DWORD *)(v13 + v11 + 28) = *(_DWORD *)(a2 + 76);
  *(_DWORD *)(v13 + v11 + 24) = ((v12 + 9) & 0xFFFFFFF8) + 8;
  if ( v12 + *(_DWORD *)(a1 + 28) + 2 < (unsigned int)(v12 + 2) )
  {
LABEL_53:
    v44 = -1073741675;
    return RtlNtStatusToDosError(v44);
  }
  v15 = *(char **)(a2 + 40);
  while ( v14 )
  {
    v16 = *(_QWORD *)(a1 + 16);
    if ( (!v16 || !*(_DWORD *)(v16 + 16)) && !(unsigned __int8)StmpStreamAllocateNewChunk(a1) )
      goto LABEL_60;
    v17 = *(_QWORD *)(a1 + 16);
    v18 = v14;
    v19 = *(_DWORD *)(v17 + 16);
    if ( v14 >= v19 )
      v18 = v19;
    memcpy_0((void *)(*(unsigned int *)(v17 + 20) + v17 + 24), v15, (unsigned int)v18);
    v15 += v18;
    v14 -= v18;
    *(_DWORD *)(*(_QWORD *)(a1 + 16) + 20LL) += v18;
    *(_DWORD *)(*(_QWORD *)(a1 + 16) + 16LL) -= v18;
    *(_DWORD *)(a1 + 28) += v18;
  }
  v20 = StmAlignSize(a1);
  if ( v20 < 0 )
    return RtlNtStatusToDosError(v20);
LABEL_18:
  v21 = *(_QWORD *)(a3 + 32);
  if ( !v21 )
  {
    for ( i = 0; ; ++i )
    {
      if ( i >= *(_DWORD *)(v4 + 224) )
        return 0;
      v23 = *(_DWORD *)(a1 + 28) + 8;
      v46 = 0;
      if ( v23 < 8 )
      {
        v43 = -1073741675;
      }
      else
      {
        v24 = *(_QWORD *)(a1 + 16);
        if ( v24 && *(_DWORD *)(v24 + 16) >= 8u || (unsigned __int8)StmpStreamAllocateNewChunk(a1) )
        {
          v25 = *(_QWORD *)(a1 + 16);
          v26 = 32LL * i;
          v27 = *(unsigned int *)(v25 + 20);
          *(_DWORD *)(v25 + 20) = v27 + 8;
          *(_DWORD *)(*(_QWORD *)(a1 + 16) + 16LL) -= 8;
          *(_DWORD *)(a1 + 28) += 8;
          *(_DWORD *)(v25 + v27 + 24) = *(_DWORD *)(v4 + v26 + 248);
          *(_DWORD *)(v25 + v27 + 28) = ((*(_DWORD *)(v4 + v26 + 248) + 7) & 0xFFFFFFF8) + 8;
          v28 = *(_DWORD *)(v4 + v26 + 248);
          v29 = *(unsigned int *)(v4 + v26 + 260);
          if ( (*(_BYTE *)(v4 + v26 + 240) & 1) != 0 )
          {
            v30 = *(int **)(v29 + a2 + 56);
            if ( !v30 )
            {
              v28 = 4;
              v30 = &v46;
            }
          }
          else
          {
            v30 = (int *)(v29 + a2 + 56);
          }
          v31 = *(_DWORD *)(a1 + 28);
          if ( v31 + v28 < v28 )
          {
            v43 = -1073741675;
          }
          else
          {
            while ( v28 )
            {
              v32 = *(_QWORD *)(a1 + 16);
              if ( (!v32 || !*(_DWORD *)(v32 + 16)) && !(unsigned __int8)StmpStreamAllocateNewChunk(a1) )
                goto LABEL_50;
              v33 = *(_QWORD *)(a1 + 16);
              v34 = v28;
              v35 = *(_DWORD *)(v33 + 16);
              if ( v28 >= v35 )
                v34 = v35;
              memcpy_0((void *)(*(unsigned int *)(v33 + 20) + v33 + 24), v30, (unsigned int)v34);
              v30 = (int *)((char *)v30 + v34);
              v28 -= v34;
              *(_DWORD *)(*(_QWORD *)(a1 + 16) + 20LL) += v34;
              *(_DWORD *)(*(_QWORD *)(a1 + 16) + 16LL) -= v34;
              *(_DWORD *)(a1 + 28) += v34;
              v31 = *(_DWORD *)(a1 + 28);
            }
            v36 = v31 & 7;
            if ( (v31 & 7) == 0 )
              continue;
            Src = 0LL;
            v37 = 8 - v36;
            if ( v31 + 8 - v36 >= (unsigned int)(8 - v36) )
            {
              p_Src = &Src;
              while ( v37 )
              {
                v39 = *(_QWORD *)(a1 + 16);
                if ( (!v39 || !*(_DWORD *)(v39 + 16)) && !(unsigned __int8)StmpStreamAllocateNewChunk(a1) )
                  goto LABEL_50;
                v40 = *(_QWORD *)(a1 + 16);
                v41 = v37;
                v42 = *(_DWORD *)(v40 + 16);
                if ( v37 >= v42 )
                  v41 = v42;
                memcpy_0((void *)(*(unsigned int *)(v40 + 20) + v40 + 24), p_Src, (unsigned int)v41);
                p_Src = (__int64 *)((char *)p_Src + v41);
                v37 -= v41;
                *(_DWORD *)(*(_QWORD *)(a1 + 16) + 20LL) += v41;
                *(_DWORD *)(*(_QWORD *)(a1 + 16) + 16LL) -= v41;
                *(_DWORD *)(a1 + 28) += v41;
              }
              continue;
            }
            v43 = -1073741675;
          }
        }
        else
        {
LABEL_50:
          v43 = -1073741801;
        }
      }
      result = RtlNtStatusToDosError(v43);
      if ( result )
        return result;
    }
  }
  return PerfpAddCounterToStream(a1, a2, v21);
}
