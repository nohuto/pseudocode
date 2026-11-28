/*
 * XREFs of ??$_Uninitialized_move@PEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@std@@YAPEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@0@QEAV10@0PEAV10@AEAV?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@0@@Z @ 0x18016C410
 * Callers:
 *     ??$_Emplace_reallocate@AEBV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@?$vector@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@std@@AEAAPEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@1@QEAV21@AEBV21@@Z @ 0x1800963D0 (--$_Emplace_reallocate@AEBV-$variant@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800BE244 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

__int64 __fastcall std::_Uninitialized_move<std::variant<std::wstring,__int64,unsigned __int64,double> *,std::allocator<std::variant<std::wstring,__int64,unsigned __int64,double>>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // r10
  __int64 v4; // r9
  __int64 v5; // rax

  v3 = a2;
  if ( a1 != a2 )
  {
    v4 = a1 - a3;
    do
    {
      *(_BYTE *)(a3 + 32) = -1;
      if ( *(char *)(v4 + a3 + 32) != -1LL )
      {
        if ( *(_BYTE *)(v4 + a3 + 32) )
        {
          v5 = *(char *)(v4 + a3 + 32) - 1LL;
          if ( *(_BYTE *)(v4 + a3 + 32) == 1LL )
          {
            *(_QWORD *)a3 = *(_QWORD *)(a3 + v4);
            *(_BYTE *)(a3 + 32) = 1;
          }
          else
          {
            *(_QWORD *)a3 = *(_QWORD *)(a3 + v4);
            if ( v5 == 1 )
              *(_BYTE *)(a3 + 32) = 2;
            else
              *(_BYTE *)(a3 + 32) = 3;
          }
        }
        else
        {
          std::wstring::wstring(a3, v4 + a3);
          *(_BYTE *)(a3 + 32) = 0;
        }
      }
      a3 += 40LL;
    }
    while ( v4 + a3 != v3 );
  }
  return a3;
}
