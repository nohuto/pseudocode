/*
 * XREFs of ??$construct@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V12@@?$_Default_allocator_traits@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@std@@@std@@SAXAEAV?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@1@QEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@1@$$QEAV31@@Z @ 0x1802A0778
 * Callers:
 *     ??$_Uninitialized_move@PEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@std@@YAPEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@0@QEAV10@0PEAV10@AEAV?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@0@@Z @ 0x1802A04C8 (--$_Uninitialized_move@PEAV-$variant@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<std::variant<std::wstring,__int64,unsigned __int64,double>>>::construct<std::variant<std::wstring,__int64,unsigned __int64,double>,std::variant<std::wstring,__int64,unsigned __int64,double>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 result; // rax
  __int64 v4; // rax
  bool v5; // zf

  *(_BYTE *)(a2 + 32) = -1;
  result = *(char *)(a3 + 32) + 1LL;
  if ( *(char *)(a3 + 32) != -1LL )
  {
    result = *(char *)(a3 + 32);
    if ( *(_BYTE *)(a3 + 32) )
    {
      v4 = result - 1;
      if ( v4 )
      {
        v5 = v4 == 1;
        result = *(_QWORD *)a3;
        *(_QWORD *)a2 = *(_QWORD *)a3;
        if ( v5 )
          *(_BYTE *)(a2 + 32) = 2;
        else
          *(_BYTE *)(a2 + 32) = 3;
      }
      else
      {
        result = *(_QWORD *)a3;
        *(_QWORD *)a2 = *(_QWORD *)a3;
        *(_BYTE *)(a2 + 32) = 1;
      }
    }
    else
    {
      *(_OWORD *)a2 = 0LL;
      *(_QWORD *)(a2 + 16) = 0LL;
      *(_QWORD *)(a2 + 24) = 0LL;
      *(_OWORD *)a2 = *(_OWORD *)a3;
      *(_OWORD *)(a2 + 16) = *(_OWORD *)(a3 + 16);
      *(_QWORD *)(a3 + 16) = 0LL;
      *(_QWORD *)(a3 + 24) = 7LL;
      *(_WORD *)a3 = 0;
      *(_BYTE *)(a2 + 32) = 0;
    }
  }
  return result;
}
