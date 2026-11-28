/*
 * XREFs of ?AppendCharacterString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@_W@Z @ 0x180102D18
 * Callers:
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x180102B9C (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x180167C98 (-GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 * Callees:
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z @ 0x18002F1F4 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z.c)
 *     ??$_Reallocate_grow_by@V_lambda_1_@?L@??reserve@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K@Z@$$V@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1_@?L@??reserve@01@QEAAX0@Z@@Z @ 0x18007A64C (--$_Reallocate_grow_by@V_lambda_1_@-L@--reserve@-$basic_string@_WU-$char_traits@_W@std@@V-$alloc.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175BE0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     memcpy_0 @ 0x1801C5D79 (memcpy_0.c)
 *     ??$_Reallocate_grow_by@V_lambda_1_@?1??push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z@_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??push_back@01@QEAAX_W@Z@_W@Z @ 0x1801DB964 (--$_Reallocate_grow_by@V_lambda_1_@-1--push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 */

struct Microsoft::Diagnostics::WideStringStream *__fastcall Microsoft::Diagnostics::WideStringStream::AppendCharacterString(
        Microsoft::Diagnostics::WideStringStream *this,
        __int16 a2,
        __int64 a3,
        const char *a4)
{
  unsigned __int64 v4; // r14
  __int64 v6; // rax
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // r8
  void *v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // rcx
  unsigned __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *((_QWORD *)this + 2);
  v6 = 1LL;
  if ( *((_QWORD *)this + 5) > 1uLL )
    v6 = *((_QWORD *)this + 5);
  v8 = v4 + v6;
  v9 = (v8 & 0xFFFFFFFFFFFFFF80uLL) + 128;
  if ( v9 <= v8 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x123,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\WideStringStream.h",
      a4);
  if ( v4 <= v9 && *((_QWORD *)this + 3) != v9 )
  {
    if ( *((_QWORD *)this + 3) < v9 )
    {
      ____Reallocate_grow_by_V_lambda_1___L___reserve___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAX_K_Z___V___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___L___reserve_01_QEAAX0_Z__Z(
        (const void **)this,
        v9 - v4);
      *((_QWORD *)this + 2) = v4;
    }
    else if ( v9 <= 7 && (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(this) )
    {
      v16 = *(_QWORD *)this;
      memcpy_0(v15, *(const void **)this, 2 * v4 + 2);
      std::wstring::_Deallocate_for_capacity(v17, v16, *((_QWORD *)this + 3));
      *((_QWORD *)this + 3) = 7LL;
    }
  }
  v10 = *((_QWORD *)this + 5);
  if ( v10 )
  {
    if ( v10 > 1 )
      std::wstring::append((__int64)this, v10 - 1, *((_WORD *)this + 17));
    v18 = *((_QWORD *)this + 2);
    if ( v18 >= *((_QWORD *)this + 3) )
    {
      ____Reallocate_grow_by_V_lambda_1___1__push_back___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAX_W_Z__W___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__push_back_01_QEAAX_W_Z__W_Z(this);
    }
    else
    {
      *((_QWORD *)this + 2) = v18 + 1;
      v19 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)this);
      *(_WORD *)(v19 + 2 * v20) = a2;
      *(_WORD *)(v19 + 2 * v20 + 2) = 0;
    }
    *((_QWORD *)this + 5) = 0LL;
  }
  else
  {
    v11 = *((_QWORD *)this + 2);
    if ( v11 >= *((_QWORD *)this + 3) )
    {
      ____Reallocate_grow_by_V_lambda_1___1__push_back___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAX_W_Z__W___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__push_back_01_QEAAX_W_Z__W_Z(this);
    }
    else
    {
      *((_QWORD *)this + 2) = v11 + 1;
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(this) )
        v13 = *(_QWORD *)this;
      *(_WORD *)(v13 + 2 * v12) = a2;
      *(_WORD *)(v13 + 2 * v12 + 2) = 0;
    }
  }
  return this;
}
