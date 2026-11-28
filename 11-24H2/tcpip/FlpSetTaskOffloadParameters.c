/*
 * XREFs of FlpSetTaskOffloadParameters @ 0x14019BD98
 * Callers:
 *     FlSetInterface @ 0x14019A770 (FlSetInterface.c)
 * Callees:
 *     FlpAllocateMemory @ 0x14004EB3C (FlpAllocateMemory.c)
 *     FlpNdisRequest @ 0x1400FED20 (FlpNdisRequest.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 */

__int64 __fastcall FlpSetTaskOffloadParameters(__int64 a1)
{
  int v1; // ebx
  __int64 v3; // rdi
  unsigned __int8 v4; // cl
  _DWORD *v5; // rdx
  unsigned int v6; // r14d
  _DWORD *Memory; // rax
  _DWORD *v8; // rsi
  unsigned int v10; // ebx

  v1 = 2;
  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 72LL);
  v4 = *(_BYTE *)(v3 + 1241);
  if ( *(_BYTE *)(v3 + 1160) != 14 )
    v1 = 16;
  if ( !v4 || *(_BYTE *)(v3 + 1240) != 0xA7 )
    return 3221225659LL;
  v5 = (_DWORD *)(v3 + 1428);
  if ( v4 < 6u )
    v5 = 0LL;
  if ( (v1 & *(_DWORD *)(v3 + 1252)) == 0
    && (v1 & *(_DWORD *)(v3 + 1244)) == 0
    && (v1 & *(_DWORD *)(v3 + 1268)) == 0
    && (v1 & *(_DWORD *)(v3 + 1260)) == 0
    && (v1 & *(_DWORD *)(v3 + 1276)) == 0
    && (v1 & *(_DWORD *)(v3 + 1320)) == 0
    && (v1 & *(_DWORD *)(v3 + 1332)) == 0
    && (v1 & *(_DWORD *)(v3 + 1292)) == 0
    && (v4 < 2u || (v1 & *(_DWORD *)(v3 + 1352)) == 0)
    && (v4 < 6u || (v1 & *v5) == 0 && (v1 & v5[3]) == 0) )
  {
    return 3221225659LL;
  }
  v6 = *(_DWORD *)(a1 + 48);
  Memory = (_DWORD *)FlpAllocateMemory(v6);
  v8 = Memory;
  if ( !Memory )
    return 3221225626LL;
  memmove(Memory, *(const void **)(a1 + 40), *(unsigned int *)(a1 + 48));
  if ( v8[1] == 1 )
  {
    v8[2] = v1;
    v8[3] = *(unsigned __int8 *)(v3 + 1160);
  }
  if ( v8[4] == 1 )
  {
    v8[5] = v1;
    v8[6] = *(unsigned __int8 *)(v3 + 1160);
  }
  v10 = FlpNdisRequest(v3, *(_DWORD *)(a1 + 24), 1, 16843018, (__int64)v8, v6, 0LL);
  ExFreePoolWithTag(v8, 0);
  return v10;
}
