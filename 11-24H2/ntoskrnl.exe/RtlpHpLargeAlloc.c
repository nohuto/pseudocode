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
  bool v17; // cf
  _RTL_BALANCED_NODE *v19; // r14
  unsigned __int64 v20; // rbx
  signed __int64 v21; // r15
  unsigned __int64 v22; // rax
  char v23; // si
  unsigned __int64 v24; // rdx
  BOOLEAN v25; // r8
  unsigned __int64 v26; // rax
  ULONG_PTR v27; // [rsp+28h] [rbp-99h]
  _OWORD *v28; // [rsp+38h] [rbp-89h] BYREF
  int v29; // [rsp+40h] [rbp-81h]
  __int64 v30; // [rsp+48h] [rbp-79h] BYREF
  __int64 v31; // [rsp+50h] [rbp-71h] BYREF
  __int64 v32; // [rsp+58h] [rbp-69h]
  __int128 v33; // [rsp+68h] [rbp-59h] BYREF
  unsigned int v34[3]; // [rsp+78h] [rbp-49h] BYREF
  int v35; // [rsp+84h] [rbp-3Dh]
  __int64 v36; // [rsp+88h] [rbp-39h]
  __int128 v37; // [rsp+98h] [rbp-29h]
  __int128 v38; // [rsp+A8h] [rbp-19h] BYREF
  __int128 v39; // [rsp+B8h] [rbp-9h] BYREF
  __int128 v40; // [rsp+C8h] [rbp+7h] BYREF
  __int128 v41; // [rsp+D8h] [rbp+17h]
  __int16 v42; // [rsp+130h] [rbp+6Fh]

  v42 = a2;
  v29 = 0;
  v4 = 0LL;
  v28 = 0LL;
  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
  {
    return 0LL;
  }
  v38 = *a1;
  v8 = (_RTL_BALANCED_NODE *)RtlpHpMetadataAlloc(0x28uLL, 0x28uLL, 0, (unsigned __int64 *)&v38);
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
    v31 = i;
    v37 = v14;
    v35 = 0;
    if ( BYTE3(v14) )
    {
      v34[0] = BYTE3(v14) - 1;
    }
    else
    {
      v34[0] = -1;
    }
    v34[1] = BYTE1(v14);
    v34[2] = BYTE2(v14);
    if ( (v14 & 8) != 0 )
    {
      v35 = 1;
    }
    v36 = *((_QWORD *)&v37 + 1);
    v30 = i - (((_DWORD)i - 1) & 0xFFFFF) + 0xFFFFF;
    v15 = (_OWORD *)RtlpHpVaMgrCtxAlloc((__int64)&unk_140E68758, (unsigned __int64 *)&v30, v11, v34);
    if ( !v15 )
    {
      goto LABEL_25;
    }
    v4 = v15;
    v31 = v30;
    v28 = v15;
    v40 = 0LL;
    v41 = 0LL;
    RtlpHpVaMgrCtxQuery((__int64)&unk_140E68758, (__int64)v15, (__int64)&v40);
    *(_QWORD *)v41 = a1;
    *(_QWORD *)&v37 = (a3 + 4095) >> 12;
    v16 = (_QWORD)v37 << 12;
    v32 = (_QWORD)v37 << 12;
    if ( !(unsigned int)RtlpHpSegHeapCheckCommitLimit((_QWORD)v37 << 12, a1) )
    {
      goto LABEL_25;
    }
    if ( v9 )
    {
      v32 = v16 - ((v16 - 1) & 0x1FFFFF) + 0x1FFFFF;
    }
    v17 = (*((_DWORD *)a1 + 5) & 0x40000000) != 0;
    v39 = *a1;
    LODWORD(v27) = v17 ? 64 : 4;
    if ( (int)RtlpHpAllocVA((unsigned int)&v28, v27, (unsigned int)&v39) >= 0 )
    {
      break;
    }
    if ( !v9 )
    {
      v4 = v28;
LABEL_25:
      v7 = 0LL;
      v33 = *a1;
      RtlpHpMetadataFree((unsigned __int64)v8, &v33);
      goto LABEL_26;
    }
    v9 = 0;
    v33 = *a1;
    RtlpHpFreeVA((unsigned __int64 *)&v28, (ULONG_PTR *)&v31, 0x8000LL, &v33);
    v4 = 0LL;
    v28 = 0LL;
    v10 = 0;
LABEL_8:
    v13 = *(_QWORD *)a1 >> 8;
    if ( (unsigned __int8)v13 < 2u || (unsigned __int8)v13 >= 5u )
    {
      v10 = 1;
    }
    v11 = 0LL;
  }
  v19 = (_RTL_BALANCED_NODE *)v28;
  if ( v9 && (a4 & 2) != 0 )
  {
    RtlHeapZero(v28, (a3 + 15) & 0xFFFFFFFFFFFFFFF0uLL);
  }
  v20 = v37;
  v21 = v30;
  _BitScanForward64(&v22, v30);
  v29 = v22;
  v8[1].Children[0] = v19;
  v8[1].Children[1] = (_RTL_BALANCED_NODE *)((unsigned __int8)(4 * v22) ^ ((__int64)v8[1].Right & 0xF01 | (2 * ((v20 << 11) | v10 & 0xFFFFFF81))));
  LOWORD(v8[1].Children[0]) = ((_WORD)v20 << 12) - v42;
  v23 = RtlpHpLargeLockAcquire(a1);
  v24 = *((_QWORD *)a1 + 9);
  if ( (a1[5] & 1) != 0 && v24 )
  {
    v24 ^= (unsigned __int64)a1 + 72;
  }
  v25 = 0;
  if ( v24 )
  {
    while ( 1 )
    {
      if ( (unsigned __int64)v19 >= (*(_QWORD *)(v24 + 24) & 0xFFFFFFFFFFFF0000uLL) )
      {
        v26 = *(_QWORD *)(v24 + 8);
        if ( (a1[5] & 1) != 0 )
        {
          if ( !v26 )
          {
            goto LABEL_47;
          }
          v26 ^= v24;
        }
        if ( !v26 )
        {
LABEL_47:
          v25 = 1;
          break;
        }
      }
      else
      {
        v26 = *(_QWORD *)v24;
        if ( (a1[5] & 1) != 0 )
        {
          if ( !v26 )
          {
            break;
          }
          v26 ^= v24;
        }
        if ( !v26 )
        {
          break;
        }
      }
      v24 = v26;
    }
  }
  RtlRbInsertNodeEx((PRTL_RB_TREE)((char *)a1 + 72), (PRTL_BALANCED_NODE)v24, v25, v8);
  RtlpHpLargeLockRelease(a1, v23);
  _InterlockedAdd64((volatile signed __int64 *)a1 + 11, v21 / 4096);
  _InterlockedAdd64((volatile signed __int64 *)a1 + 12, v20);
  v7 = v28;
  v4 = 0LL;
  v28 = 0LL;
LABEL_26:
  if ( v4 )
  {
    v33 = *a1;
    RtlpHpFreeVA((unsigned __int64 *)&v28, (ULONG_PTR *)&v31, 0x8000LL, &v33);
  }
  return v7;
}
