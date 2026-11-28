/*
 * XREFs of ?Evaluate@FilterReturn@Diagnostics@Microsoft@@UEAAJAEAUScriptTriggerSelector@23@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@std@@AEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@@std@@@2@@6@AEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@6@@Z @ 0x180129C40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?4AEB_K$0A@@?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAAAEAV01@AEB_K@Z @ 0x18012DFD8 (--$-4AEB_K$0A@@-$variant@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@_J_KN@.c)
 *     ?_Throw_bad_variant_access@std@@YAXXZ @ 0x18018F358 (-_Throw_bad_variant_access@std@@YAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FilterReturn::Evaluate(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  _QWORD *v5; // r10
  int v6; // eax
  unsigned int v7; // edi
  unsigned int v8; // esi
  void *v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = *(_QWORD **)(a1 + 16);
  if ( *(_QWORD *)(a1 + 24) - (_QWORD)v5 == 16LL )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v5 + 32LL))(*v5);
    v7 = 0;
    v8 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3AE,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
        (const char *)(unsigned int)v6);
      return v8;
    }
    else
    {
      if ( *(_BYTE *)(a5 + 32) == 1LL )
      {
        if ( *(_BYTE *)(a5 + 32) != 1 )
LABEL_8:
          std::_Throw_bad_variant_access();
        v10 = &unk_1803D9CF8;
        if ( *(__int64 *)a5 <= 0 )
          v10 = &unk_1803D9E10;
        std::variant<std::wstring,__int64,unsigned __int64,double>::operator=<unsigned __int64 const &,0>(a5, v10);
      }
      else if ( *(_BYTE *)(a5 + 32) == 2LL )
      {
        if ( *(_BYTE *)(a5 + 32) != 2 )
          goto LABEL_8;
        *(_QWORD *)a5 = *(_QWORD *)a5 != 0LL;
      }
      if ( *(_BYTE *)(a5 + 32) != 2 )
        goto LABEL_8;
      LOBYTE(v7) = *(_QWORD *)a5 != 1LL;
      return v7;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3C4,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
      (const char *)0x87C51052LL);
    return 2277838930LL;
  }
}
