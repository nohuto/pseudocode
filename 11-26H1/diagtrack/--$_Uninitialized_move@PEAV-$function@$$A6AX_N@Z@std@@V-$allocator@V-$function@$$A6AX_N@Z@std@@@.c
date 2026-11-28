/*
 * XREFs of ??$_Uninitialized_move@PEAV?$function@$$A6AX_N@Z@std@@V?$allocator@V?$function@$$A6AX_N@Z@std@@@2@@std@@YAPEAV?$function@$$A6AX_N@Z@0@QEAV10@0PEAV10@AEAV?$allocator@V?$function@$$A6AX_N@Z@std@@@0@@Z @ 0x18024EFDC
 * Callers:
 *     ??$_Emplace_reallocate@AEBV?$function@$$A6AX_N@Z@std@@@?$vector@V?$function@$$A6AX_N@Z@std@@V?$allocator@V?$function@$$A6AX_N@Z@std@@@2@@std@@AEAAPEAV?$function@$$A6AX_N@Z@1@QEAV21@AEBV21@@Z @ 0x18024EC84 (--$_Emplace_reallocate@AEBV-$function@$$A6AX_N@Z@std@@@-$vector@V-$function@$$A6AX_N@Z@std@@V-$a.c)
 * Callees:
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800F6A14 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ??$_Destroy_range@V?$allocator@V?$function@$$A6AXK@Z@std@@@std@@@std@@YAXPEAV?$function@$$A6AXK@Z@0@QEAV10@AEAV?$allocator@V?$function@$$A6AXK@Z@std@@@0@@Z @ 0x18013CD5C (--$_Destroy_range@V-$allocator@V-$function@$$A6AXK@Z@std@@@std@@@std@@YAXPEAV-$function@$$A6AXK@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall std::_Uninitialized_move<std::function<void (bool)> *,std::allocator<std::function<void (bool)>>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rbx
  __int64 v5; // rdi
  __int64 v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // rdx

  v3 = a3;
  if ( a1 != a2 )
  {
    v5 = a1 - a3;
    do
    {
      v6 = v5 + v3;
      *(_QWORD *)(v3 + 56) = 0LL;
      v7 = *(_QWORD *)(v5 + v3 + 56);
      if ( v7 )
      {
        if ( v7 == v6 )
        {
          *(_QWORD *)(v3 + 56) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 8LL))(v7, v3);
          std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(v5 + v3, v8);
        }
        else
        {
          *(_QWORD *)(v3 + 56) = v7;
          *(_QWORD *)(v6 + 56) = 0LL;
        }
      }
      v3 += 64LL;
    }
    while ( v5 + v3 != a2 );
  }
  std::_Destroy_range<std::allocator<std::function<void (unsigned long)>>>(v3, v3);
  return v3;
}
