/*
 * XREFs of ??$_Emplace_back_with_unused_capacity@V?$task@X@Concurrency@@@?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@AEAAAEAV?$task@X@Concurrency@@$$QEAV23@@Z @ 0x1800F8500
 * Callers:
 *     ?DeleteIMEHistory@@YAJ_N@Z @ 0x1800FA36C (-DeleteIMEHistory@@YAJ_N@Z.c)
 *     ?DeleteUserDictionary@@YAJXZ @ 0x1800FCD6C (-DeleteUserDictionary@@YAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::vector<Concurrency::task<void>>::_Emplace_back_with_unused_capacity<Concurrency::task<void>>(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v2; // r8
  __int64 result; // rax

  v2 = *(_QWORD **)(a1 + 8);
  *v2 = 0LL;
  v2[1] = 0LL;
  *v2 = *a2;
  v2[1] = a2[1];
  *a2 = 0LL;
  a2[1] = 0LL;
  result = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = result + 16;
  return result;
}
