/*
 * XREFs of ??$?4V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V01@VResult@Filters@Diagnostics@Microsoft@@$0A@@?$tuple@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV12@AEAVResult@Filters@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@1@@Z @ 0x180113794
 * Callers:
 *     ?EvaluateScenarioFilters@ScenarioManager@Diagnostics@Microsoft@@AEBA_NAEBU_GUID@@AEBV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEAVDeploymentFilterParseCache@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x1800647CC (-EvaluateScenarioFilters@ScenarioManager@Diagnostics@Microsoft@@AEBA_NAEBU_GUID@@AEBV-$map@UScen.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Reallocate_for@V_lambda_1_@?1??assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV34@QEB_W_K@Z@PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??assign@01@QEAAAEAV01@QEB_W0@Z@PEB_W@Z @ 0x18008CAEC (--$_Reallocate_for@V_lambda_1_@-1--assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 */

_DWORD **__fastcall std::tuple<std::wstring &,std::wstring &,Microsoft::Diagnostics::Filters::Result &>::operator=<std::wstring,std::wstring,Microsoft::Diagnostics::Filters::Result,0>(
        _DWORD **a1,
        _DWORD *a2)
{
  unsigned __int64 v4; // rdx
  __int64 v5; // r8
  const void *v6; // r9
  char *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rbx
  __int64 v10; // r8
  char *v11; // rdi
  const void *v12; // r9
  unsigned __int64 v13; // rdx
  __int64 v14; // r8
  const void *v15; // r9
  char *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rbx
  __int64 v19; // r8
  char *v20; // rdi
  const void *v21; // r9

  if ( a1[2] != a2 + 10 )
  {
    v6 = (const void *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)(a2 + 10));
    if ( v4 > *(_QWORD *)(v5 + 24) )
    {
      ____Reallocate_for_V_lambda_1___1__assign___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAAEAV34_QEB_W_K_Z_PEB_W___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__assign_01_QEAAAEAV01_QEB_W0_Z_PEB_W_Z(
        v5,
        v4,
        v5,
        v6);
    }
    else
    {
      v7 = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v5);
      v9 = 2 * v8;
      *(_QWORD *)(v10 + 16) = v8;
      v11 = v7;
      memmove_0(v7, v12, 2 * v8);
      *(_WORD *)&v11[v9] = 0;
    }
  }
  if ( a1[1] != a2 + 2 )
  {
    v15 = (const void *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)(a2 + 2));
    if ( v13 > *(_QWORD *)(v14 + 24) )
    {
      ____Reallocate_for_V_lambda_1___1__assign___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAAEAV34_QEB_W_K_Z_PEB_W___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__assign_01_QEAAAEAV01_QEB_W0_Z_PEB_W_Z(
        v14,
        v13,
        v14,
        v15);
    }
    else
    {
      v16 = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v14);
      v18 = 2 * v17;
      *(_QWORD *)(v19 + 16) = v17;
      v20 = v16;
      memmove_0(v16, v21, 2 * v17);
      *(_WORD *)&v20[v18] = 0;
    }
  }
  **a1 = *a2;
  return a1;
}
