/*
 * XREFs of ?push_back@?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@QEAAX$$QEAV?$task@X@Concurrency@@@Z @ 0x180156BD0
 * Callers:
 *     ?DeleteIMEHistory@@YAJ_N@Z @ 0x18015535C (-DeleteIMEHistory@@YAJ_N@Z.c)
 *     ?DeleteUserDictionary@@YAJXZ @ 0x180157C7C (-DeleteUserDictionary@@YAJXZ.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::vector<Concurrency::task<void>>::push_back(__int64 *a1, _QWORD *a2)
{
  _QWORD *v3; // rdx
  _QWORD *result; // rax

  v3 = (_QWORD *)a1[1];
  if ( v3 == (_QWORD *)a1[2] )
    return std::vector<Concurrency::task<void>>::_Emplace_reallocate<Concurrency::task<void>>(a1, (__int64)v3, a2);
  *v3 = 0LL;
  v3[1] = 0LL;
  *v3 = *a2;
  result = (_QWORD *)a2[1];
  v3[1] = result;
  *a2 = 0LL;
  a2[1] = 0LL;
  a1[1] += 16LL;
  return result;
}
