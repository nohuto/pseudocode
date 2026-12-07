/*
 * XREFs of RtlpFlsSetValue
 * Callers:
 *     RtlpHpEnvFlsSetValue
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlAcquireSRWLockExclusive
 *     RtlpFlsHeapAlloc
 *     RtlReleaseSRWLockExclusive
 */

__int64 __fastcall RtlpFlsSetValue(PRTL_SRWLOCK SRWLock, unsigned __int64 *a2, int a3, __int64 a4)
{
  unsigned __int64 v7; // rbx
  unsigned int v8; // ebp
  unsigned int v9; // esi
  unsigned int v10; // ecx
  int v11; // edi
  __int64 v12; // rcx
  __int64 v13; // rdi
  _OWORD *v14; // rbp
  unsigned __int64 v15; // r12
  unsigned int v17; // r15d
  _OWORD *v18; // rax
  _QWORD *v19; // rax
  PRTL_SRWLOCK *Value; // rcx

  if ( (unsigned int)(a3 - 1) > 0xFEE )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    v7 = *a2;
    v8 = a3 + 16;
    v9 = 0;
    if ( !*a2 )
    {
      v19 = RtlpFlsHeapAlloc(0x58u);
      v7 = (unsigned __int64)v19;
      if ( !v19 )
      {
        return (unsigned int)-1073741801;
      }
      *(_OWORD *)v19 = 0LL;
      v19[10] = 0LL;
      v19[2] = 0LL;
      v19[3] = 0LL;
      v19[4] = 0LL;
      v19[5] = 0LL;
      v19[6] = 0LL;
      v19[7] = 0LL;
      v19[8] = 0LL;
      v19[9] = 0LL;
      *a2 = (unsigned __int64)v19;
      RtlAcquireSRWLockExclusive(SRWLock);
      Value = (PRTL_SRWLOCK *)SRWLock[10].Value;
      if ( *Value != &SRWLock[9] )
      {
        __fastfail(3u);
      }
      *(_QWORD *)(v7 + 8) = Value;
      *(_QWORD *)v7 = SRWLock + 9;
      *Value = (PRTL_SRWLOCK)v7;
      SRWLock[10].Value = v7;
      RtlReleaseSRWLockExclusive(SRWLock);
    }
    _BitScanReverse(&v10, v8);
    v11 = 1 << v10;
    v12 = v10 - 4;
    v13 = v8 ^ v11;
    v14 = *(_OWORD **)(v7 + 8 * v12 + 16);
    v15 = v7 + 8 * v12;
    if ( !v14 )
    {
      v17 = 1 << (v12 + 4);
      v18 = RtlpFlsHeapAlloc(8 * v17 + 8);
      v14 = v18;
      if ( !v18 )
      {
        return (unsigned int)-1073741801;
      }
      *v18 = 0LL;
      if ( v17 )
      {
        memset_thunk_772440563353939046((char *)v18 + 8, 0, 8LL * v17);
      }
      *(_QWORD *)(v15 + 16) = v14;
    }
    *((_QWORD *)v14 + v13 + 1) = a4;
    *(_DWORD *)(v7 + 80) |= 1u;
  }
  return v9;
}
