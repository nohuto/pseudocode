/*
 * XREFs of ExCreateHeap
 * Callers:
 *     ExInitializePagedHeaps
 *     ExInitializePoolHeapManagement
 * Callees:
 *     RtlpHpHeapCreate
 */

__int64 __fastcall ExCreateHeap(__int128 *a1, __int64 a2, unsigned __int64 *a3)
{
  __int128 v3; // xmm0
  unsigned __int64 v5; // rax
  unsigned int v6; // ecx
  __int128 v8; // [rsp+20h] [rbp-18h] BYREF

  v3 = *a1;
  *((_QWORD *)&v8 + 1) = *((_QWORD *)a1 + 1);
  v5 = RtlpHpHeapCreate(a2, a2, (__int64)a3, &v8, v3);
  v6 = 0;
  if ( v5 )
  {
    *(_BYTE *)(v5 + 333) |= 0x10u;
    *(_BYTE *)(v5 + 525) |= 0x10u;
    *a3 = v5;
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v6;
}
