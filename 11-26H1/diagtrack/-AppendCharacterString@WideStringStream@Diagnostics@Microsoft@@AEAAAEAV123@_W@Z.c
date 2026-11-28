/*
 * XREFs of ?AppendCharacterString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@_W@Z @ 0x1800872F4
 * Callers:
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x180086428 (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x1800866C0 (-GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 * Callees:
 *     ??$_Reallocate_grow_by@V_lambda_1_@?1??push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z@_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??push_back@01@QEAAX_W@Z@_W@Z @ 0x180085BE0 (--$_Reallocate_grow_by@V_lambda_1_@-1--push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z @ 0x18008C5C8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z.c)
 *     ??$_Reallocate_grow_by@V_lambda_1_@?L@??reserve@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K@Z@$$V@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1_@?L@??reserve@01@QEAAX0@Z@@Z @ 0x18008EB34 (--$_Reallocate_grow_by@V_lambda_1_@-L@--reserve@-$basic_string@_WU-$char_traits@_W@std@@V-$alloc.c)
 *     ?_Become_small@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180090544 (-_Become_small@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

struct Microsoft::Diagnostics::WideStringStream *__fastcall Microsoft::Diagnostics::WideStringStream::AppendCharacterString(
        Microsoft::Diagnostics::WideStringStream *this,
        __int16 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v6; // rcx
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  bool v12; // cc
  Microsoft::Diagnostics::WideStringStream *v13; // rax
  unsigned __int64 v15; // rcx
  Microsoft::Diagnostics::WideStringStream *v16; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v6 = 1LL;
  v7 = *((_QWORD *)this + 2);
  if ( *((_QWORD *)this + 5) > 1uLL )
    v6 = *((_QWORD *)this + 5);
  v8 = v7 + v6;
  v9 = (v8 & 0xFFFFFFFFFFFFFF80uLL) + 128;
  if ( v9 <= v8 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x123,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\WideStringStream.h",
      a4);
  if ( v7 <= v9 )
  {
    if ( *((_QWORD *)this + 3) < v9 )
    {
      ____Reallocate_grow_by_V_lambda_1___L___reserve___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAX_K_Z___V___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___L___reserve_01_QEAAX0_Z__Z(this);
      *((_QWORD *)this + 2) = v7;
    }
    else if ( *((_QWORD *)this + 3) != v9 && v9 <= 7 && *((_QWORD *)this + 3) > 7uLL )
    {
      std::wstring::_Become_small(this);
    }
  }
  v10 = *((_QWORD *)this + 5);
  if ( v10 )
  {
    if ( v10 > 1 )
      std::wstring::append(this);
    v15 = *((_QWORD *)this + 2);
    if ( v15 >= *((_QWORD *)this + 3) )
    {
      ____Reallocate_grow_by_V_lambda_1___1__push_back___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAX_W_Z__W___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__push_back_01_QEAAX_W_Z__W_Z(
        (const void **)this,
        v10,
        a3,
        a2);
    }
    else
    {
      v12 = *((_QWORD *)this + 3) <= 7uLL;
      *((_QWORD *)this + 2) = v15 + 1;
      v16 = this;
      if ( !v12 )
        v16 = *(Microsoft::Diagnostics::WideStringStream **)this;
      *((_WORD *)v16 + v15) = a2;
      *((_WORD *)v16 + v15 + 1) = 0;
    }
    *((_QWORD *)this + 5) = 0LL;
  }
  else
  {
    v11 = *((_QWORD *)this + 2);
    if ( v11 >= *((_QWORD *)this + 3) )
    {
      ____Reallocate_grow_by_V_lambda_1___1__push_back___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAX_W_Z__W___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__push_back_01_QEAAX_W_Z__W_Z(
        (const void **)this,
        0LL,
        a3,
        a2);
    }
    else
    {
      v12 = *((_QWORD *)this + 3) <= 7uLL;
      *((_QWORD *)this + 2) = v11 + 1;
      v13 = this;
      if ( !v12 )
        v13 = *(Microsoft::Diagnostics::WideStringStream **)this;
      *((_WORD *)v13 + v11) = a2;
      *((_WORD *)v13 + v11 + 1) = 0;
    }
  }
  return this;
}
