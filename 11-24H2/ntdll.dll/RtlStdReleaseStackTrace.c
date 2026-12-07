/*
 * XREFs of RtlStdReleaseStackTrace
 * Callers:
 *     RtlInitializeResource
 *     RtlLogStackBackTraceEx
 *     RtlpAddDebugInfoToCriticalSection
 *     RtlReleaseStackTrace
 * Callees:
 *     RtlpInterlockedPushEntrySList
 *     RtlpStdLockAcquire
 *     RtlpStdLockRelease
 */

void __fastcall RtlStdReleaseStackTrace(__int64 a1, __int64 a2)
{
  int v4; // ebp
  unsigned int v5; // eax
  _DWORD *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r14
  _WORD *v9; // rsi
  __int16 v10; // cx
  _QWORD *i; // rcx

  v4 = 0;
  v5 = 0;
  if ( *(_WORD *)(a2 + 14) )
  {
    v6 = (_DWORD *)(a2 + 16);
    v7 = *(unsigned __int16 *)(a2 + 14);
    do
    {
      v5 += *v6;
      v6 += 2;
      --v7;
    }
    while ( v7 );
  }
  v8 = 16LL * (v5 % *(_DWORD *)(a1 + 720));
  RtlpStdLockAcquire((_RTL_SRWLOCK *)(v8 + a1 + 736));
  v9 = (_WORD *)(a2 + 8);
  if ( (*(_WORD *)(a2 + 8) & 0x7FF) != 0x7FF )
  {
    v10 = *v9 - 1;
    *v9 ^= (*v9 ^ v10) & 0x7FF;
    if ( (v10 & 0x7FF) == 0 )
    {
      for ( i = (_QWORD *)(v8 + a1 + 728); *i; i = (_QWORD *)*i )
      {
        if ( *i == a2 )
        {
          *i = *(_QWORD *)a2;
          goto LABEL_14;
        }
      }
      __debugbreak();
LABEL_14:
      v4 = 1;
      v9 = (_WORD *)(a2 + 8);
    }
  }
  RtlpStdLockRelease((_RTL_SRWLOCK *)(v8 + a1 + 736));
  if ( v4 )
  {
    RtlpInterlockedPushEntrySList(
      (__int128 *)(a1 + 16 * (((unsigned __int64)(unsigned __int16)*v9 >> 11) + 13)),
      (_QWORD *)(a2 + 16));
    _InterlockedAdd((volatile signed __int32 *)(a1 + 196), 1u);
  }
}
