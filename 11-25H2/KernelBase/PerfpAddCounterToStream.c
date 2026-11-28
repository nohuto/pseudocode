/*
 * XREFs of PerfpAddCounterToStream @ 0x180097B20
 * Callers:
 *     PerfpAddInstanceToStream @ 0x180098A40 (PerfpAddInstanceToStream.c)
 * Callees:
 *     StmpStreamAllocateNewChunk @ 0x18009916C (StmpStreamAllocateNewChunk.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 */

ULONG __fastcall PerfpAddCounterToStream(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // eax
  __int64 v7; // rax
  int *v8; // r14
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdx
  unsigned int v12; // ebx
  __int64 *p_Src; // r15
  int v14; // ecx
  __int64 v15; // rax
  __int64 v16; // rcx
  unsigned int v17; // esi
  unsigned int v19; // esi
  __int64 *v20; // r14
  __int64 v21; // rax
  __int64 v22; // rcx
  unsigned int v23; // edi
  NTSTATUS v24; // ecx
  __int64 Src; // [rsp+50h] [rbp+8h] BYREF

  v3 = *(_DWORD *)(a1 + 28) + 8;
  LODWORD(Src) = 0;
  if ( v3 < 8 )
    return RtlNtStatusToDosError(-1073741675);
  v7 = *(_QWORD *)(a1 + 16);
  if ( !v7 || (v8 = (int *)(a1 + 28), *(_DWORD *)(v7 + 16) < 8u) )
  {
    if ( !(unsigned __int8)((__int64 (*)(void))StmpStreamAllocateNewChunk)() )
      return RtlNtStatusToDosError(-1073741801);
    v8 = (int *)(a1 + 28);
  }
  v9 = *(_QWORD *)(a1 + 16);
  v10 = *(unsigned int *)(v9 + 20);
  v11 = v10 + v9;
  *(_DWORD *)(v9 + 20) = v10 + 8;
  *(_DWORD *)(*(_QWORD *)(a1 + 16) + 16LL) -= 8;
  *(_DWORD *)(a1 + 28) += 8;
  *(_DWORD *)(v11 + 24) = *(_DWORD *)(a3 + 16);
  *(_DWORD *)(v11 + 28) = ((*(_DWORD *)(a3 + 16) + 7) & 0xFFFFFFF8) + 8;
  v12 = *(_DWORD *)(a3 + 16);
  p_Src = (__int64 *)(a2 + *(unsigned int *)(a3 + 28) + 56LL);
  if ( (*(_BYTE *)(a3 + 8) & 1) != 0 )
  {
    p_Src = (__int64 *)*p_Src;
    if ( !p_Src )
    {
      v12 = 4;
      p_Src = &Src;
      v8 = (int *)(a1 + 28);
    }
  }
  v14 = *v8;
  if ( *v8 + v12 < v12 )
    goto LABEL_23;
  while ( 1 )
  {
    if ( !v12 )
    {
      if ( (v14 & 7) == 0 )
        return 0;
      Src = 0LL;
      v19 = 8 - (v14 & 7);
      if ( v14 + v19 >= v19 )
      {
        v20 = &Src;
        while ( v19 )
        {
          v21 = *(_QWORD *)(a1 + 16);
          if ( (!v21 || !*(_DWORD *)(v21 + 16)) && !(unsigned __int8)StmpStreamAllocateNewChunk(a1) )
            goto LABEL_28;
          v22 = *(_QWORD *)(a1 + 16);
          v23 = *(_DWORD *)(v22 + 16);
          if ( v19 < v23 )
            v23 = v19;
          memcpy_0((void *)(*(unsigned int *)(v22 + 20) + v22 + 24), v20, v23);
          v20 = (__int64 *)((char *)v20 + v23);
          v19 -= v23;
          *(_DWORD *)(*(_QWORD *)(a1 + 16) + 20LL) += v23;
          *(_DWORD *)(*(_QWORD *)(a1 + 16) + 16LL) -= v23;
          *(_DWORD *)(a1 + 28) += v23;
        }
        return 0;
      }
LABEL_23:
      v24 = -1073741675;
      return RtlNtStatusToDosError(v24);
    }
    v15 = *(_QWORD *)(a1 + 16);
    if ( (!v15 || !*(_DWORD *)(v15 + 16)) && !(unsigned __int8)StmpStreamAllocateNewChunk(a1) )
      break;
    v16 = *(_QWORD *)(a1 + 16);
    v17 = *(_DWORD *)(v16 + 16);
    if ( v12 < v17 )
      v17 = v12;
    memcpy_0((void *)(*(unsigned int *)(v16 + 20) + v16 + 24), p_Src, v17);
    p_Src = (__int64 *)((char *)p_Src + v17);
    v12 -= v17;
    *(_DWORD *)(*(_QWORD *)(a1 + 16) + 20LL) += v17;
    *(_DWORD *)(*(_QWORD *)(a1 + 16) + 16LL) -= v17;
    *v8 += v17;
    v14 = *v8;
  }
LABEL_28:
  v24 = -1073741801;
  return RtlNtStatusToDosError(v24);
}
