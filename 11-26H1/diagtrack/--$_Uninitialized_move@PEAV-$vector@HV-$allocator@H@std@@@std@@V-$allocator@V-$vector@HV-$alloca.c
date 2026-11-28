/*
 * XREFs of ??$_Uninitialized_move@PEAV?$vector@HV?$allocator@H@std@@@std@@V?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@2@@std@@YAPEAV?$vector@HV?$allocator@H@std@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@0@@Z @ 0x180207AF0
 * Callers:
 *     ??$_Emplace_reallocate@$$V@?$vector@V?$vector@HV?$allocator@H@std@@@std@@V?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@2@@std@@AEAAPEAV?$vector@HV?$allocator@H@std@@@1@QEAV21@@Z @ 0x180206A90 (--$_Emplace_reallocate@$$V@-$vector@V-$vector@HV-$allocator@H@std@@@std@@V-$allocator@V-$vector@.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Uninitialized_move<std::vector<int> *,std::allocator<std::vector<int>>>(
        __int64 *a1,
        __int64 *a2,
        _QWORD *a3)
{
  _QWORD *result; // rax
  char *v5; // r10
  __int64 *v6; // r8
  __int64 v7; // rcx
  __int64 v8; // r9
  __int64 v9; // rdx

  result = a3;
  if ( a1 != a2 )
  {
    v5 = (char *)((char *)a3 - (char *)a1);
    v6 = a1 + 1;
    do
    {
      v7 = *(v6 - 1);
      v8 = v6[1];
      v9 = *v6;
      v6[1] = 0LL;
      *v6 = 0LL;
      *(v6 - 1) = 0LL;
      *result = v7;
      result += 3;
      *(__int64 *)((char *)v6 + (_QWORD)v5) = v9;
      *(__int64 *)((char *)v6 + (_QWORD)v5 + 8) = v8;
      v6 += 3;
    }
    while ( v6 - 1 != a2 );
  }
  return result;
}
