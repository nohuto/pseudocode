/*
 * XREFs of RtlpHpAllocVA
 * Callers:
 *     RtlpHpHeapAllocate
 *     RtlpHpHeapExtendContext
 *     RtlpHpLargeAlloc
 *     RtlpHpSegMgrCommit
 * Callees:
 *     RtlHeapZero
 *     RtlpHpEnvAllocVA
 *     RtlpHpVaMgrCtxAlloc
 *     RtlpHpVaMgrCtxCommit
 */

__int64 __fastcall RtlpHpAllocVA(
        unsigned __int64 *a1,
        __int64 *a2,
        unsigned __int64 a3,
        int a4,
        ULONG_PTR a5,
        __int64 *a6)
{
  __int64 v9; // rdx
  unsigned __int64 v10; // rax
  __int64 v11; // rbx
  int v12; // eax
  __int64 v13; // rbx
  __int64 result; // rax
  unsigned __int64 v15; // rcx
  ULONG_PTR v16; // [rsp+20h] [rbp-60h]
  int v17; // [rsp+28h] [rbp-58h]
  unsigned __int64 v18; // [rsp+38h] [rbp-48h]
  __int128 v19; // [rsp+50h] [rbp-30h]
  unsigned int v20[3]; // [rsp+60h] [rbp-20h] BYREF
  int v21; // [rsp+6Ch] [rbp-14h]
  __int64 v22; // [rsp+70h] [rbp-10h]

  v21 = 0;
  v9 = *a6;
  v10 = (unsigned __int64)*a6 >> 24;
  v19 = *(_OWORD *)a6;
  if ( (_BYTE)v10 )
  {
    v20[0] = (unsigned __int8)v10 - 1;
  }
  else
  {
    v20[0] = -1;
  }
  v20[2] = BYTE2(v9);
  v20[1] = BYTE1(v9);
  if ( (v9 & 8) != 0 )
  {
    v21 = 1;
  }
  v11 = *a2;
  v22 = *((_QWORD *)&v19 + 1);
  v12 = v11 - 1;
  if ( a4 == 0x2000 )
  {
    a6 = (__int64 *)(v11 - (*(_QWORD *)&v12 & 0xFFFFFLL) + 0xFFFFF);
    v15 = RtlpHpVaMgrCtxAlloc((__int64)&unk_140E687D8, (unsigned __int64 *)&a6, a3, v20);
    if ( !v15 )
    {
      return 3221225626LL;
    }
    *a2 = (__int64)a6;
    *a1 = v15;
    return 0LL;
  }
  v13 = v11 - (v12 & 0xFFF) + 4095;
  a6 = (__int64 *)v13;
  if ( (unsigned __int8)(BYTE1(v19) - 2) > 2u )
  {
    LODWORD(v16) = a5;
    result = RtlpHpEnvAllocVA(a1, (__int64 *)&a6, a3, a4, v16, v17, BYTE1(v9), v18, BYTE2(v9));
    if ( (int)result < 0 )
    {
      return result;
    }
    v13 = (__int64)a6;
    goto LABEL_9;
  }
  result = RtlpHpVaMgrCtxCommit((__int64)&unk_140E687D8, *a1, v13, a5);
  if ( (int)result >= 0 )
  {
    if ( (a4 & 0x40000000) != 0 )
    {
      RtlHeapZero((_OWORD *)*a1, v13);
    }
LABEL_9:
    *a2 = v13;
    return 0LL;
  }
  return result;
}
