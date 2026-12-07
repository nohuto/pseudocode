/*
 * XREFs of PsEnumProcessThreads
 * Callers:
 *     EtwpProcessEnumCallback
 *     sub_140BF6610
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     EtwpThreadEnumCallback
 *     ObfDereferenceObjectWithTag
 *     PsGetNextProcessThread
 */

__int64 __fastcall PsEnumProcessThreads(
        __int64 a1,
        __int64 (__fastcall *a2)(__int64 a1, __int64 a2, __int64 a3),
        __int64 a3)
{
  unsigned int v3; // edi
  _QWORD *v5; // rdx
  __int64 i; // rsi
  _QWORD *NextProcessThread; // rbx
  int v9; // eax

  v3 = 0;
  v5 = 0LL;
  for ( i = a1; ; a1 = i )
  {
    NextProcessThread = PsGetNextProcessThread(a1, v5);
    if ( !NextProcessThread )
    {
      break;
    }
    if ( a2 == EtwpThreadEnumCallback )
    {
      v9 = EtwpThreadEnumCallback(i, (__int64)NextProcessThread, a3);
    }
    else
    {
      v9 = guard_dispatch_icall_no_overrides(i, NextProcessThread, a3);
    }
    v3 = v9;
    if ( v9 < 0 )
    {
      ObfDereferenceObjectWithTag(NextProcessThread, 'nEsP');
      return v3;
    }
    v5 = NextProcessThread;
  }
  return v3;
}
