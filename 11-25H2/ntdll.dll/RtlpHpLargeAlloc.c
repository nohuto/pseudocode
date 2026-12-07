/*
 * XREFs of RtlpHpLargeAlloc
 * Callers:
 *     RtlAllocateHeap
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpMetadataAlloc
 *     RtlpHpReallocMove
 *     RtlpHpTagAllocateHeap
 * Callees:
 *     RtlGetCurrentServiceSessionId
 *     RtlHeapZero
 *     RtlpHeapLogRangeReserve
 *     RtlpHpAllocVA
 *     RtlpHpHeapValidateProtection
 *     RtlpHpLargeLockAcquire
 *     RtlpHpMetadataAlloc
 *     RtlpHpMetadataFree
 *     RtlpHpSegHeapCheckCommitLimit
 *     RtlpHpTlLogVAChange
 *     RtlpHpVaMgrCtxFree
 *     RtlpHpVaMgrCtxQuery
 *     RtlRbInsertNodeEx
 *     RtlReleaseSRWLockExclusive
 */

_OWORD *__fastcall RtlpHpLargeAlloc(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, char a4)
{
  __int64 v6; // rax
  unsigned __int64 v7; // r14
  BOOL v8; // edi
  unsigned int v9; // r12d
  __int64 v10; // rax
  unsigned __int64 v11; // rsi
  __int64 v12; // rcx
  __m128i v13; // xmm0
  unsigned __int64 v14; // r9
  int v15; // r8d
  int v16; // eax
  int v17; // eax
  unsigned __int64 v18; // rsi
  int v19; // r13d
  int v20; // esi
  unsigned __int64 v21; // r9
  int v22; // r8d
  bool v23; // cf
  int v24; // eax
  _OWORD *v25; // rdi
  _OWORD *v26; // r8
  unsigned __int64 v28; // rdi
  unsigned __int64 v29; // rdx
  unsigned __int64 v30; // rax
  _RTL_RB_TREE *v31; // rcx
  unsigned __int64 v32; // rdx
  BOOLEAN v33; // al
  unsigned __int64 v34; // rax
  _BYTE *v35; // rcx
  _OWORD *v36; // rax
  bool v37; // zf
  char *v38; // rcx
  char *v39; // rdx
  _OWORD *v40; // [rsp+38h] [rbp-49h] BYREF
  __int64 v41; // [rsp+40h] [rbp-41h] BYREF
  unsigned __int64 v42; // [rsp+48h] [rbp-39h]
  unsigned __int64 v43; // [rsp+50h] [rbp-31h] BYREF
  __m128i v44; // [rsp+58h] [rbp-29h] BYREF
  __m128i v45; // [rsp+68h] [rbp-19h] BYREF
  __m128i v46; // [rsp+78h] [rbp-9h] BYREF
  __int128 v47; // [rsp+88h] [rbp+7h] BYREF
  __int128 v48; // [rsp+98h] [rbp+17h]
  __int16 v49; // [rsp+F0h] [rbp+6Fh]

  v49 = a2;
  v41 = 0LL;
  LODWORD(v42) = 0;
  v40 = 0LL;
  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
  {
    return 0LL;
  }
  v45 = *(__m128i *)a1;
  v6 = RtlpHpMetadataAlloc(40LL, 40LL, 0LL, &v45);
  v7 = v6;
  if ( !v6 )
  {
    v25 = 0LL;
    goto LABEL_17;
  }
  *(_OWORD *)v6 = 0LL;
  v8 = 0;
  *(_OWORD *)(v6 + 16) = 0LL;
  *(_QWORD *)(v6 + 32) = 0LL;
  if ( (*(_DWORD *)(a1 + 20) & 0x4000000) != 0 )
  {
    v8 = 0x1FFFFF - ((a3 - 1) & 0x1FFFFF) < a3 >> 2;
  }
  v9 = 0;
  if ( v8 )
  {
    v11 = 0x200000LL;
    v12 = a3 - ((a3 - 1) & 0x1FFFFF) + 0x1FFFFF;
    goto LABEL_9;
  }
  while ( 1 )
  {
    v10 = *(_QWORD *)a1 >> 8;
    if ( (unsigned __int8)v10 < 2u || (unsigned __int8)v10 >= 5u )
    {
      v9 = 1;
    }
    v11 = 0LL;
    v12 = a3 + (v9 << 12);
LABEL_9:
    v13 = *(__m128i *)a1;
    v14 = *(_QWORD *)(a1 + 8);
    v15 = (unsigned __int8)BYTE1(*(_QWORD *)a1);
    v16 = *(_DWORD *)(a1 + 20) & 0x40000000;
    v41 = v12;
    v46 = v13;
    v17 = RtlpHpHeapValidateProtection(a1, v16 != 0 ? 64 : 4, v15, v14);
    if ( (int)RtlpHpAllocVA((__int64 *)&v40, &v41, v11, 0x2000, v17, &v46) < 0
      || (v47 = 0LL,
          v48 = 0LL,
          RtlpHpVaMgrCtxQuery((__int64)&unk_1801D39A8, (__int64)v40, (__int64)&v47),
          *(_QWORD *)v48 = a1,
          v42 = (a3 + 4095) >> 12,
          v18 = v42 << 12,
          v43 = v42 << 12,
          !(unsigned int)RtlpHpSegHeapCheckCommitLimit(v42 << 12, a1)) )
    {
LABEL_16:
      v25 = 0LL;
      v44 = *(__m128i *)a1;
      RtlpHpMetadataFree(v7, &v44);
      goto LABEL_17;
    }
    v19 = 4096;
    if ( v8 )
    {
      v19 = 536875008;
      v43 = v18 - ((v18 - 1) & 0x1FFFFF) + 0x1FFFFF;
      v20 = a4 & 2;
    }
    else
    {
      v20 = a4 & 2;
      if ( (a4 & 2) != 0 )
      {
        v19 = 1073745920;
      }
    }
    v21 = *(_QWORD *)(a1 + 8);
    v22 = (unsigned __int8)BYTE1(*(_QWORD *)a1);
    v23 = (*(_DWORD *)(a1 + 20) & 0x40000000) != 0;
    v44 = *(__m128i *)a1;
    v24 = RtlpHpHeapValidateProtection(a1, v23 ? 64 : 4, v22, v21);
    if ( (int)RtlpHpAllocVA((__int64 *)&v40, (__int64 *)&v43, 0LL, v19, v24, &v44) >= 0 )
    {
      break;
    }
    if ( !v8 )
    {
      goto LABEL_16;
    }
    v8 = 0;
    v38 = (char *)(((unsigned __int64)v40 + 0xFFFFF) & 0xFFFFFFFFFFF00000uLL);
    v39 = (char *)((char *)v40 + v41 - v38);
    v37 = (char *)v40 + v41 == v38;
    v40 = v38;
    v41 = (__int64)v39;
    if ( !v37 )
    {
      RtlpHpVaMgrCtxFree((__int64)&unk_1801D39A8, (unsigned __int64 *)&v40, &v41);
      if ( (RtlpHpHeapFeatures & 8) != 0 )
      {
        RtlpHpTlLogVAChange(0x8000, v41, (__int64)v40, 0LL);
      }
    }
    v40 = 0LL;
    v9 = 0;
  }
  if ( v8 && v20 )
  {
    RtlHeapZero(v40, (a3 + 15) & 0xFFFFFFFFFFFFFFF0uLL);
  }
  v28 = v42;
  *(_QWORD *)(v7 + 24) = v40;
  v29 = *(_DWORD *)(v7 + 32) & 0xFFD | (2 * (v9 | (v28 << 11)));
  *(_QWORD *)(v7 + 32) = v29;
  _BitScanForward64(&v30, v41);
  LODWORD(v42) = v30;
  *(_QWORD *)(v7 + 32) = (4 * v30) ^ (v29 ^ (4 * v30)) & 0xFFFFFFFFFFFFFF03uLL;
  *(_WORD *)(v7 + 24) = ((_WORD)v28 << 12) - v49;
  RtlpHpLargeLockAcquire((_RTL_SRWLOCK *)a1);
  v31 = (_RTL_RB_TREE *)(a1 + 72);
  v32 = *(_QWORD *)(a1 + 72);
  if ( (*(_BYTE *)(a1 + 80) & 1) != 0 && v32 )
  {
    v32 ^= (unsigned __int64)v31;
  }
  v33 = 0;
  if ( v32 )
  {
    while ( 1 )
    {
      if ( (unsigned __int64)v40 < (*(_QWORD *)(v32 + 24) & 0xFFFFFFFFFFFF0000uLL) )
      {
        v34 = *(_QWORD *)v32;
        if ( (*(_BYTE *)(a1 + 80) & 1) != 0 )
        {
          if ( !v34 )
          {
            goto LABEL_41;
          }
          v34 ^= v32;
        }
        if ( !v34 )
        {
LABEL_41:
          v33 = 0;
          break;
        }
      }
      else
      {
        v34 = *(_QWORD *)(v32 + 8);
        if ( (*(_BYTE *)(a1 + 80) & 1) != 0 )
        {
          if ( !v34 )
          {
LABEL_25:
            v33 = 1;
            break;
          }
          v34 ^= v32;
        }
        if ( !v34 )
        {
          goto LABEL_25;
        }
      }
      v32 = v34;
    }
  }
  RtlRbInsertNodeEx(v31, (PRTL_BALANCED_NODE)v32, v33, (PRTL_BALANCED_NODE)v7);
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 64));
  _InterlockedAdd64((volatile signed __int64 *)(a1 + 88), v41 / 4096);
  _InterlockedAdd64((volatile signed __int64 *)(a1 + 96), v28);
  v25 = v40;
  v40 = 0LL;
  if ( RtlGetCurrentServiceSessionId() )
  {
    v35 = (char *)NtCurrentPeb()->SharedData + 558;
  }
  else
  {
    v35 = (_BYTE *)(&SharedUserData + 904);
  }
  if ( *v35 )
  {
    RtlpHeapLogRangeReserve(a1, (__int64)v25, v41);
LABEL_17:
    v26 = v40;
    if ( v40 )
    {
      v36 = (_OWORD *)(((unsigned __int64)v40 + 0xFFFFF) & 0xFFFFFFFFFFF00000uLL);
      v37 = (_OWORD *)((char *)v40 + v41) == v36;
      v40 = v36;
      v41 = (char *)v26 + v41 - (char *)v36;
      if ( !v37 )
      {
        RtlpHpVaMgrCtxFree((__int64)&unk_1801D39A8, (unsigned __int64 *)&v40, &v41);
        if ( (RtlpHpHeapFeatures & 8) != 0 )
        {
          RtlpHpTlLogVAChange(0x8000, v41, (__int64)v40, 0LL);
        }
      }
    }
  }
  return v25;
}
