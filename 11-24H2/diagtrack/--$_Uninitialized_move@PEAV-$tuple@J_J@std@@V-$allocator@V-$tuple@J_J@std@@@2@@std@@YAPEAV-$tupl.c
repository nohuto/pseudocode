/*
 * XREFs of ??$_Uninitialized_move@PEAV?$tuple@J_J@std@@V?$allocator@V?$tuple@J_J@std@@@2@@std@@YAPEAV?$tuple@J_J@0@QEAV10@0PEAV10@AEAV?$allocator@V?$tuple@J_J@std@@@0@@Z @ 0x1802FEB58
 * Callers:
 *     ??$_Emplace_reallocate@AEBJAEB_J@?$vector@V?$tuple@J_J@std@@V?$allocator@V?$tuple@J_J@std@@@2@@std@@AEAAPEAV?$tuple@J_J@1@QEAV21@AEBJAEB_J@Z @ 0x1802FDA0C (--$_Emplace_reallocate@AEBJAEB_J@-$vector@V-$tuple@J_J@std@@V-$allocator@V-$tuple@J_J@std@@@2@@s.c)
 * Callees:
 *     ??$_Emplace_back@V?$tuple@J_J@std@@@?$_Uninitialized_backout_al@V?$allocator@V?$tuple@J_J@std@@@std@@@std@@QEAAX$$QEAV?$tuple@J_J@1@@Z @ 0x1802FD4CC (--$_Emplace_back@V-$tuple@J_J@std@@@-$_Uninitialized_backout_al@V-$allocator@V-$tuple@J_J@std@@@.c)
 */

__int64 __fastcall std::_Uninitialized_move<std::tuple<long,__int64> *,std::allocator<std::tuple<long,__int64>>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // r10
  __int64 v5; // r10
  __int64 v6; // r11
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h]
  __int64 v10; // [rsp+30h] [rbp-18h]

  v8 = a3;
  v9 = a3;
  v4 = a1;
  v10 = a4;
  if ( a1 != a2 )
  {
    do
    {
      std::_Uninitialized_backout_al<std::allocator<std::tuple<long,__int64>>>::_Emplace_back<std::tuple<long,__int64>>(
        (__int64)&v8,
        v4);
      v4 = v5 + 16;
    }
    while ( v4 != v6 );
    return v9;
  }
  return a3;
}
