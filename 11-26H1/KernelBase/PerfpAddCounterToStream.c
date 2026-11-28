/*
 * XREFs of PerfpAddCounterToStream @ 0x180093400
 * Callers:
 *     PerfpAddInstanceToStream @ 0x180093620 (PerfpAddInstanceToStream.c)
 * Callees:
 *     StmpStreamAllocateNewChunk @ 0x180093BA0 (StmpStreamAllocateNewChunk.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

ULONG __fastcall PerfpAddCounterToStream(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // eax
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned int v10; // esi
  __int64 *p_Src; // r14
  int v12; // ecx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rdi
  unsigned int v16; // ecx
  int v17; // eax
  unsigned int v19; // esi
  __int64 *v20; // rbp
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rdi
  unsigned int v24; // ecx
  NTSTATUS v25; // ecx
  __int64 Src; // [rsp+40h] [rbp+8h] BYREF

  v3 = *(_DWORD *)(a1 + 28) + 8;
  LODWORD(Src) = 0;
  if ( v3 < 8 )
    return RtlNtStatusToDosError(-1073741675);
  v7 = *(_QWORD *)(a1 + 16);
  if ( (!v7 || *(_DWORD *)(v7 + 16) < 8u) && !(unsigned __int8)StmpStreamAllocateNewChunk(a1) )
    return RtlNtStatusToDosError(-1073741801);
  v8 = *(_QWORD *)(a1 + 16);
  v9 = *(unsigned int *)(v8 + 20);
  *(_DWORD *)(v8 + 20) = v9 + 8;
  *(_DWORD *)(*(_QWORD *)(a1 + 16) + 16LL) -= 8;
  *(_DWORD *)(a1 + 28) += 8;
  *(_DWORD *)(v9 + v8 + 24) = *(_DWORD *)(a3 + 16);
  *(_DWORD *)(v9 + v8 + 28) = ((*(_DWORD *)(a3 + 16) + 7) & 0xFFFFFFF8) + 8;
  v10 = *(_DWORD *)(a3 + 16);
  p_Src = (__int64 *)(a2 + *(unsigned int *)(a3 + 28) + 56LL);
  if ( (*(_BYTE *)(a3 + 8) & 1) != 0 )
  {
    p_Src = (__int64 *)*p_Src;
    if ( !p_Src )
    {
      v10 = 4;
      p_Src = &Src;
    }
  }
  v12 = *(_DWORD *)(a1 + 28);
  if ( v12 + v10 < v10 )
    goto LABEL_23;
  while ( 1 )
  {
    if ( !v10 )
    {
      v17 = v12 & 7;
      if ( (v12 & 7) == 0 )
        return 0;
      Src = 0LL;
      v19 = 8 - v17;
      if ( v12 + 8 - v17 >= (unsigned int)(8 - v17) )
      {
        v20 = &Src;
        while ( v19 )
        {
          v21 = *(_QWORD *)(a1 + 16);
          if ( (!v21 || !*(_DWORD *)(v21 + 16)) && !(unsigned __int8)StmpStreamAllocateNewChunk(a1) )
            goto LABEL_28;
          v22 = *(_QWORD *)(a1 + 16);
          v23 = v19;
          v24 = *(_DWORD *)(v22 + 16);
          if ( v19 >= v24 )
            v23 = v24;
          memcpy_0((void *)(*(unsigned int *)(v22 + 20) + v22 + 24), v20, (unsigned int)v23);
          v20 = (__int64 *)((char *)v20 + v23);
          v19 -= v23;
          *(_DWORD *)(*(_QWORD *)(a1 + 16) + 20LL) += v23;
          *(_DWORD *)(*(_QWORD *)(a1 + 16) + 16LL) -= v23;
          *(_DWORD *)(a1 + 28) += v23;
        }
        return 0;
      }
LABEL_23:
      v25 = -1073741675;
      return RtlNtStatusToDosError(v25);
    }
    v13 = *(_QWORD *)(a1 + 16);
    if ( (!v13 || !*(_DWORD *)(v13 + 16)) && !(unsigned __int8)StmpStreamAllocateNewChunk(a1) )
      break;
    v14 = *(_QWORD *)(a1 + 16);
    v15 = v10;
    v16 = *(_DWORD *)(v14 + 16);
    if ( v10 >= v16 )
      v15 = v16;
    memcpy_0((void *)(*(unsigned int *)(v14 + 20) + v14 + 24), p_Src, (unsigned int)v15);
    p_Src = (__int64 *)((char *)p_Src + v15);
    v10 -= v15;
    *(_DWORD *)(*(_QWORD *)(a1 + 16) + 20LL) += v15;
    *(_DWORD *)(*(_QWORD *)(a1 + 16) + 16LL) -= v15;
    *(_DWORD *)(a1 + 28) += v15;
    v12 = *(_DWORD *)(a1 + 28);
  }
LABEL_28:
  v25 = -1073741801;
  return RtlNtStatusToDosError(v25);
}
