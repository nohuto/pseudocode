/*
 * XREFs of ??$CallSinks@PEAUIObjectCollection@@@?$CEventSource@UISearchTypeAheadEventsSink@@@@QEAAXP6AXPEAUISearchTypeAheadEventsSink@@PEAUIObjectCollection@@@Z1@Z
 * Callers:
 *     ?_ShowFirstResultsBatch@CTypeAheadFramework@@AEAAJXZ
 *     ?_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_UNKNOWN **__fastcall CEventSource<ISearchTypeAheadEventsSink>::CallSinks<IObjectCollection *>(
        _QWORD *a1,
        void (__fastcall *a2)(__int64, __int64),
        __int64 a3)
{
  _UNKNOWN **result; // rax
  unsigned __int64 i; // rbx
  __int64 v8; // rsi
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = &retaddr;
  for ( i = 0LL; i < a1[1]; ++i )
  {
    result = (_UNKNOWN **)*a1;
    v8 = *(_QWORD *)(*a1 + 8 * i);
    if ( v8 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v8 + 8LL))(*(_QWORD *)(*a1 + 8 * i));
      a2(v8, a3);
      result = (_UNKNOWN **)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return result;
}
