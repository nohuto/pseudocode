/*
 * XREFs of ?ToString@PropertySelector@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802B4E04
 * Callers:
 *     ?BuildSelectFieldSpec@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@G@Z @ 0x1802B2950 (-BuildSelectFieldSpec@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits.c)
 * Callees:
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@_W@Z @ 0x18007AF00 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18007AF00.c)
 *     ?push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z @ 0x18007AF3C (-push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_W@Z.c)
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAX_K@Z @ 0x180088B00 (-_Check_offset@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAX_K@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18008B390 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800B97AC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800BE244 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 *     ??$_Integral_to_string@_W_K@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@_K@Z @ 0x180236A14 (--$_Integral_to_string@_W_K@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ??$_Reallocate_grow_by@V_lambda_1_@?1??insert@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV34@_K0_W@Z@_K_K_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??insert@01@QEAAAEAV01@00_W@Z@_K3_W@Z @ 0x1802B21CC (--$_Reallocate_grow_by@V_lambda_1_@-1--insert@-$basic_string@_WU-$char_traits@_W@st_ea_1802B21CC.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall Microsoft::Diagnostics::PropertySelector::ToString(__int64 a1, _QWORD *a2)
{
  int v4; // esi
  char v5; // al
  _QWORD *v6; // rbx
  _QWORD *v7; // rdi
  unsigned __int64 v8; // rdx
  void **inserted; // r14
  int v10; // esi
  void *v11; // r8
  _WORD *v12; // r12
  _QWORD *v13; // rax
  _BYTE v15[32]; // [rsp+40h] [rbp-59h] BYREF
  _QWORD v16[4]; // [rsp+60h] [rbp-39h] BYREF
  _BYTE v17[32]; // [rsp+80h] [rbp-19h] BYREF
  _BYTE v18[32]; // [rsp+A0h] [rbp+7h] BYREF

  std::wstring::wstring(a2);
  v4 = 1;
  v5 = 1;
  v6 = *(_QWORD **)a1;
  v7 = *(_QWORD **)(a1 + 8);
  while ( v6 != v7 )
  {
    if ( v6[2] )
    {
      if ( !v5 )
        std::wstring::push_back(a2, 46);
      std::wstring::append(a2, v6);
    }
    else
    {
      v8 = v6[4];
      if ( v8 == -2LL )
      {
        inserted = (void **)std::wstring::wstring((__int64)v18, (__int64)L"*");
        v10 = v4 | 2;
      }
      else
      {
        std::_Integral_to_string<wchar_t,unsigned __int64>(v16, v8);
        inserted = (void **)v16;
        v10 = v4 | 0xC;
      }
      std::_String_val<std::_Simple_types<wchar_t>>::_Check_offset((__int64)inserted, 0LL);
      v11 = inserted[2];
      if ( inserted[3] == v11 )
      {
        inserted = ____Reallocate_grow_by_V_lambda_1___1__insert___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAAEAV34__K0_W_Z__K_K_W___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__insert_01_QEAAAEAV01_00_W_Z__K3_W_Z(inserted);
      }
      else
      {
        inserted[2] = (char *)v11 + 1;
        v12 = inserted;
        if ( (unsigned __int64)inserted[3] > 7 )
          v12 = *inserted;
        memmove_0(v12 + 1, v12, 2LL * (_QWORD)v11 + 2);
        *v12 = 91;
      }
      std::wstring::wstring((__int64)v15, (__int64)inserted);
      v4 = v10 | 0x20;
      v13 = (_QWORD *)std::operator+<wchar_t>((__int64)v17, (__int64)v15, 0x5Du);
      std::wstring::append(a2, v13);
      std::wstring::_Tidy_deallocate((__int64)v17);
      std::wstring::_Tidy_deallocate((__int64)v15);
      if ( (v4 & 4) != 0 )
      {
        v4 &= ~4u;
        std::wstring::_Tidy_deallocate((__int64)v16);
      }
      if ( (v4 & 2) != 0 )
      {
        v4 &= ~2u;
        std::wstring::_Tidy_deallocate((__int64)v18);
      }
    }
    v5 = 0;
    v6 += 5;
  }
  return a2;
}
