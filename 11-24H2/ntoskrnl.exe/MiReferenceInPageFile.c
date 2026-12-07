/*
 * XREFs of MiReferenceInPageFile
 * Callers:
 *     MiIssueHardFault
 *     MiPfExecuteReadList
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     KeBugCheckEx
 *     MiGetSharedProtos
 *     MiReleaseSpinLockShared
 *     ObFastReferenceObjectLocked
 *     ObpTraceObjectReferenceIfActive
 */

ULONG_PTR __fastcall MiReferenceInPageFile(__int64 a1, unsigned int a2, int a3)
{
  ULONG_PTR result; // rax
  __int64 v7; // rdi
  signed __int64 v8; // rdx
  signed __int64 v9; // rax
  signed __int64 v10; // rsi
  unsigned int v11; // edx
  ULONG_PTR v12; // rsi
  __int64 v13; // rax
  __int64 v14; // rdi
  __int64 v15; // r14
  __int64 v16; // r14
  __int64 v17; // rbp
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  signed __int64 v21; // rax
  signed __int64 v22; // rtt
  LONG *v23; // rcx
  KIRQL v24; // bp
  __int64 *SharedProtos; // rax

  result = *(_QWORD *)(a1 + 208);
  if ( !result )
  {
    return result;
  }
  v7 = *(_QWORD *)result;
  _m_prefetchw((const void *)(*(_QWORD *)result + 64LL));
  v8 = *(_QWORD *)(v7 + 64);
  if ( (v8 & 0xF) != 0 )
  {
    do
    {
      v9 = _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 64), v8 - 1, v8);
      if ( v8 == v9 )
      {
        break;
      }
      v8 = v9;
    }
    while ( (v9 & 0xF) != 0 );
  }
  v10 = v8;
  v11 = v8 & 0xF;
  v12 = v10 & 0xFFFFFFFFFFFFFFF0uLL;
  if ( v11 <= 1 )
  {
    if ( !v11 )
    {
      goto LABEL_27;
    }
    v20 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v12 - 48), 0xFuLL);
    if ( v20 <= 0 )
    {
      KeBugCheckEx(0x18u, 0LL, v12, 0x10uLL, v20 + 15);
    }
    _m_prefetchw((const void *)(v7 + 64));
    v21 = *(_QWORD *)(v7 + 64);
    while ( (v21 & 0xF) == 0 && v12 == (v21 & 0xFFFFFFFFFFFFFFF0uLL) )
    {
      v22 = v21;
      v21 = _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 64), v21 + 15, v21);
      if ( v22 == v21 )
      {
        goto LABEL_6;
      }
    }
    _InterlockedAdd64((volatile signed __int64 *)(v12 - 48), 0xFFFFFFFFFFFFFFF1uLL);
  }
LABEL_6:
  ObpTraceObjectReferenceIfActive(v12 - 48, 1LL, 1666411853LL);
  if ( !v12 )
  {
LABEL_27:
    v23 = (LONG *)(v7 + 72);
    if ( a3 )
    {
      v24 = 17;
      ExAcquireSpinLockSharedAtDpcLevel(v23);
    }
    else
    {
      v24 = ExAcquireSpinLockShared(v23);
    }
    v12 = ObFastReferenceObjectLocked((_QWORD *)(v7 + 64), 0x63536D4Du);
    MiReleaseSpinLockShared((volatile signed __int32 *)(v7 + 72), v24);
  }
  if ( (*(_DWORD *)(v7 + 56) & 0x20) != 0 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(v7 + 112));
    v13 = *(_QWORD *)(a1 + 256);
    if ( !v13 )
    {
      v13 = a1 + 272;
    }
    v14 = *(_QWORD *)(48LL * *(_QWORD *)(v13 + 48) - 0x220000000000LL + 8);
    v15 = *(_QWORD *)(48LL * *(_QWORD *)(v13 + 48) - 0x220000000000LL + 16);
    if ( qword_140E2DD00 && (v15 & 0x10) == 0 )
    {
      v15 &= ~qword_140E2DD00;
    }
    v16 = v15 >> 16;
    v17 = *(_QWORD *)v16;
    if ( (*(_DWORD *)(v16 + 32) & 0x20000) != 0 && (*(_DWORD *)(v17 + 56) & 0x8000000) != 0 )
    {
      SharedProtos = MiGetSharedProtos(*(_QWORD *)v16, a2, v16);
      v19 = (__int64)(*(_QWORD *)(v16 + 8) - *(_QWORD *)(v17 + 136)) >> 3;
      v18 = SharedProtos[9];
    }
    else
    {
      v18 = *(_QWORD *)(v17 + 136);
      LODWORD(v19) = 0;
    }
    *(_DWORD *)(a1 + 188) = v19 + ((v14 - v18) >> 3);
  }
  else
  {
    *(_QWORD *)(a1 + 208) = 0LL;
  }
  return v12;
}
