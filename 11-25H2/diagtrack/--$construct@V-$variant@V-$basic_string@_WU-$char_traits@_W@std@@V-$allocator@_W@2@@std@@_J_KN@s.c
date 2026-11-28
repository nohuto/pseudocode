/*
 * XREFs of ??$construct@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@AEBV12@@?$_Default_allocator_traits@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@std@@@std@@SAXAEAV?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@1@QEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@1@AEBV31@@Z @ 0x18018809C
 * Callers:
 *     ?Evaluate@FilterFunction@Diagnostics@Microsoft@@UEAAJAEAUScriptTriggerSelector@23@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@std@@AEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@@std@@@2@@6@AEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@6@@Z @ 0x180042B10 (-Evaluate@FilterFunction@Diagnostics@Microsoft@@UEAAJAEAUScriptTriggerSelector@23@AEBV-$map@U-$p.c)
 *     ??$_Emplace_reallocate@AEBV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@?$vector@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@std@@AEAAPEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@1@QEAV21@AEBV21@@Z @ 0x1802A0178 (--$_Emplace_reallocate@AEBV-$variant@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 * Callees:
 *     ??0?$_Tuple_val@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18008E858 (--0-$_Tuple_val@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Default_allocator_traits<std::allocator<std::variant<std::wstring,__int64,unsigned __int64,double>>>::construct<std::variant<std::wstring,__int64,unsigned __int64,double>,std::variant<std::wstring,__int64,unsigned __int64,double> const &>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 result; // rax
  bool v5; // zf

  *(_BYTE *)(a2 + 32) = -1;
  result = *(char *)(a3 + 32) + 1LL;
  if ( *(char *)(a3 + 32) != -1LL )
  {
    if ( *(_BYTE *)(a3 + 32) )
    {
      if ( *(_BYTE *)(a3 + 32) == 1LL )
      {
        result = *(_QWORD *)a3;
        *(_QWORD *)a2 = *(_QWORD *)a3;
        *(_BYTE *)(a2 + 32) = 1;
      }
      else
      {
        v5 = *(_BYTE *)(a3 + 32) == 2LL;
        result = *(_QWORD *)a3;
        *(_QWORD *)a2 = *(_QWORD *)a3;
        if ( v5 )
          *(_BYTE *)(a2 + 32) = 2;
        else
          *(_BYTE *)(a2 + 32) = 3;
      }
    }
    else
    {
      result = std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>(a2, a3);
      *(_BYTE *)(a2 + 32) = 0;
    }
  }
  return result;
}
