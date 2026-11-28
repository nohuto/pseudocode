/*
 * XREFs of ??0?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAA@AEBV01@@Z @ 0x18017163C
 * Callers:
 *     ?Evaluate@FilterFunction@Diagnostics@Microsoft@@UEAAJAEAUScriptTriggerSelector@23@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@std@@AEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@@std@@@2@@6@AEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@6@@Z @ 0x180095E20 (-Evaluate@FilterFunction@Diagnostics@Microsoft@@UEAAJAEAUScriptTriggerSelector@23@AEBV-$map@U-$p.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800AB980 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::variant<std::wstring,__int64,unsigned __int64,double>::variant<std::wstring,__int64,unsigned __int64,double>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rax

  *(_BYTE *)(a1 + 32) = -1;
  if ( *(char *)(a2 + 32) != -1LL )
  {
    if ( *(_BYTE *)(a2 + 32) )
    {
      v3 = *(char *)(a2 + 32) - 1LL;
      if ( *(_BYTE *)(a2 + 32) == 1LL )
      {
        *(_QWORD *)a1 = *(_QWORD *)a2;
        *(_BYTE *)(a1 + 32) = 1;
      }
      else
      {
        *(_QWORD *)a1 = *(_QWORD *)a2;
        if ( v3 == 1 )
          *(_BYTE *)(a1 + 32) = 2;
        else
          *(_BYTE *)(a1 + 32) = 3;
      }
    }
    else
    {
      std::wstring::wstring(a1, (_QWORD *)a2);
      *(_BYTE *)(a1 + 32) = 0;
    }
  }
  return a1;
}
