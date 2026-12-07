/*
 * XREFs of RtlpHpLargeAlloc
 * Callers:
 *     ExAllocateHeapPool
 *     RtlpHpAllocateHeap
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpMetadataAlloc
 * Callees:
 *     RtlHeapZero
 *     RtlpHpAllocVA
 *     RtlpHpFreeVA
 *     RtlpHpLargeLockAcquire
 *     RtlpHpLargeLockRelease
 *     RtlpHpMetadataAlloc
 *     RtlpHpMetadataFree
 *     RtlpHpSegHeapCheckCommitLimit
 *     RtlpHpVaMgrCtxAlloc
 *     RtlpHpVaMgrCtxQuery
 *     RtlRbInsertNodeEx
 */

_OWORD *__fastcall RtlpHpLargeAlloc(__int128 *a1, unsigned __int64 a2, unsigned __int64 a3, char a4)
{
  _OWORD *v4; // rsi
  _OWORD *v7; // rbx
  _RTL_BALANCED_NODE *v8; // r13
  BOOL v9; // ebx
  int v10; // r12d
  unsigned __int64 v11; // r10
  __int64 i; // rcx
  __int64 v13; // rax
  __int128 v14; // xmm0
  _OWORD *v15; // rax
  __int64 v16; // r14
  int v17; // r9d
  int v18; // esi
  bool v19; // cf
  _RTL_BALANCED_NODE *v21; // r14
  unsigned __int64 v22; // rbx
  signed __int64 v23; // r15
  unsigned __int64 v24; // rax
  char v25; // si
  unsigned __int64 v26; // rdx
  BOOLEAN v27; // r8
  unsigned __int64 v28; // rax
  ULONG_PTR v29; // [rsp+28h] [rbp-99h]
  _OWORD *v30; // [rsp+38h] [rbp-89h] BYREF
  int v31; // [rsp+40h] [rbp-81h]
  __int64 v32; // [rsp+48h] [rbp-79h] BYREF
  __int64 v33; // [rsp+50h] [rbp-71h] BYREF
  __int64 v34; // [rsp+58h] [rbp-69h] BYREF
  __int128 v35; // [rsp+68h] [rbp-59h] BYREF
  unsigned int v36[3]; // [rsp+78h] [rbp-49h] BYREF
  int v37; // [rsp+84h] [rbp-3Dh]
  __int64 v38; // [rsp+88h] [rbp-39h]
  __int128 v39; // [rsp+98h] [rbp-29h]
  __int128 v40; // [rsp+A8h] [rbp-19h] BYREF
  __int128 v41; // [rsp+B8h] [rbp-9h] BYREF
  __int128 v42; // [rsp+C8h] [rbp+7h] BYREF
  __int128 v43; // [rsp+D8h] [rbp+17h]
  __int16 v44; // [rsp+130h] [rbp+6Fh]

  v44 = a2;
  v31 = 0;
  v4 = 0LL;
  v30 = 0LL;
  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
  {
    return 0LL;
  }
  v40 = *a1;
  v8 = (_RTL_BALANCED_NODE *)RtlpHpMetadataAlloc(0x28uLL, 0x28uLL, 0, (unsigned __int64 *)&v40);
  if ( !v8 )
  {
    return 0LL;
  }
  v8->0 = 0LL;
  v9 = 0;
  *(_OWORD *)&v8->0 = 0LL;
  v8[1].Children[1] = 0LL;
  if ( (*((_DWORD *)a1 + 5) & 0x4000000) != 0 )
  {
    v9 = 0x1FFFFF - ((a3 - 1) & 0x1FFFFF) < a3 >> 2;
  }
  v10 = 0;
  if ( !v9 )
  {
    goto LABEL_8;
  }
  v11 = 0x200000LL;
  for ( i = a3 - ((a3 - 1) & 0x1FFFFF) + 0x1FFFFF; ; i = a3 + (unsigned int)(v10 << 12) )
  {
    v14 = *a1;
    v33 = i;
    v39 = v14;
    v37 = 0;
    if ( BYTE3(v14) )
    {
      v36[0] = BYTE3(v14) - 1;
    }
    else
    {
      v36[0] = -1;
    }
    v36[1] = BYTE1(v14);
    v36[2] = BYTE2(v14);
    if ( (v14 & 8) != 0 )
    {
      v37 = 1;
    }
    v38 = *((_QWORD *)&v39 + 1);
    v32 = i - (((_DWORD)i - 1) & 0xFFFFF) + 0xFFFFF;
    v15 = (_OWORD *)RtlpHpVaMgrCtxAlloc((__int64)&unk_140E687D8, (unsigned __int64 *)&v32, v11, v36);
    if ( !v15 )
    {
      goto LABEL_27;
    }
    v4 = v15;
    v33 = v32;
    v30 = v15;
    v42 = 0LL;
    v43 = 0LL;
    RtlpHpVaMgrCtxQuery((__int64)&unk_140E687D8, (__int64)v15, (__int64)&v42);
    *(_QWORD *)v43 = a1;
    *(_QWORD *)&v39 = (a3 + 4095) >> 12;
    v16 = (_QWORD)v39 << 12;
    v34 = (_QWORD)v39 << 12;
    if ( !(unsigned int)RtlpHpSegHeapCheckCommitLimit((_QWORD)v39 << 12, a1) )
    {
      goto LABEL_27;
    }
    v17 = 4096;
    if ( v9 )
    {
      v17 = 536875008;
      v34 = v16 - ((v16 - 1) & 0x1FFFFF) + 0x1FFFFF;
      v18 = a4 & 2;
    }
    else
    {
      v18 = a4 & 2;
      if ( (a4 & 2) != 0 )
      {
        v17 = 1073745920;
      }
    }
    v19 = (*((_DWORD *)a1 + 5) & 0x40000000) != 0;
    v41 = *a1;
    LODWORD(v29) = v19 ? 64 : 4;
    if ( (int)RtlpHpAllocVA((unsigned __int64 *)&v30, &v34, 0LL, v17, v29, (__int64 *)&v41) >= 0 )
    {
      break;
    }
    if ( !v9 )
    {
      v4 = v30;
LABEL_27:
      v7 = 0LL;
      v35 = *a1;
      RtlpHpMetadataFree((unsigned __int64)v8, &v35);
      goto LABEL_28;
    }
    v9 = 0;
    v35 = *a1;
    RtlpHpFreeVA((unsigned __int64 *)&v30, (unsigned __int64 *)&v33, 0x8000, &v35);
    v4 = 0LL;
    v30 = 0LL;
    v10 = 0;
LABEL_8:
    v13 = *(_QWORD *)a1 >> 8;
    if ( (unsigned __int8)v13 < 2u || (unsigned __int8)v13 >= 5u )
    {
      v10 = 1;
    }
    v11 = 0LL;
  }
  v21 = (_RTL_BALANCED_NODE *)v30;
  if ( v9 && v18 )
  {
    RtlHeapZero(v30, (a3 + 15) & 0xFFFFFFFFFFFFFFF0uLL);
  }
  v22 = v39;
  v23 = v32;
  _BitScanForward64(&v24, v32);
  v31 = v24;
  v8[1].Children[0] = v21;
  v8[1].Children[1] = (_RTL_BALANCED_NODE *)((unsigned __int8)(4 * v24) ^ ((__int64)v8[1].Right & 0xF01 | (2 * ((v22 << 11) | v10 & 0xFFFFFF81))));
  LOWORD(v8[1].Children[0]) = ((_WORD)v22 << 12) - v44;
  v25 = RtlpHpLargeLockAcquire(a1);
  v26 = *((_QWORD *)a1 + 9);
  if ( (a1[5] & 1) != 0 && v26 )
  {
    v26 ^= (unsigned __int64)a1 + 72;
  }
  v27 = 0;
  if ( v26 )
  {
    while ( 1 )
    {
      if ( (unsigned __int64)v21 >= (*(_QWORD *)(v26 + 24) & 0xFFFFFFFFFFFF0000uLL) )
      {
        v28 = *(_QWORD *)(v26 + 8);
        if ( (a1[5] & 1) != 0 )
        {
          if ( !v28 )
          {
            goto LABEL_49;
          }
          v28 ^= v26;
        }
        if ( !v28 )
        {
LABEL_49:
          v27 = 1;
          break;
        }
      }
      else
      {
        v28 = *(_QWORD *)v26;
        if ( (a1[5] & 1) != 0 )
        {
          if ( !v28 )
          {
            break;
          }
          v28 ^= v26;
        }
        if ( !v28 )
        {
          break;
        }
      }
      v26 = v28;
    }
  }
  RtlRbInsertNodeEx((PRTL_RB_TREE)((char *)a1 + 72), (PRTL_BALANCED_NODE)v26, v27, v8);
  RtlpHpLargeLockRelease(a1, v25);
  _InterlockedAdd64((volatile signed __int64 *)a1 + 11, v23 / 4096);
  _InterlockedAdd64((volatile signed __int64 *)a1 + 12, v22);
  v7 = v30;
  v4 = 0LL;
  v30 = 0LL;
LABEL_28:
  if ( v4 )
  {
    v35 = *a1;
    RtlpHpFreeVA((unsigned __int64 *)&v30, (unsigned __int64 *)&v33, 0x8000, &v35);
  }
  return v7;
}
