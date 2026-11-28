/*
 * XREFs of ?BuildBracedGuidString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18008B8A4
 * Callers:
 *     ?ValidateGUIDString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18008B644 (-ValidateGUIDString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@_N@Z @ 0x18008B7BC (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 * Callees:
 *     ??$_Reallocate_grow_by@V_lambda_1_@?1??append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV34@QEB_W_K@Z@PEB_W_K@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??append@01@QEAAAEAV01@QEB_W0@Z@PEB_W_K@Z @ 0x18007A938 (--$_Reallocate_grow_by@V_lambda_1_@-1--append@-$basic_string@_WU-$char_traits@_W@st_ea_18007A938.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
const void **__fastcall Microsoft::Diagnostics::Utils::String::BuildBracedGuidString(const void **Src, __int128 *a2)
{
  __int64 v3; // r8
  char v4; // bp
  __int128 v5; // xmm1
  _BYTE *v6; // r9
  unsigned __int64 v7; // rdx
  __int64 v8; // rdi
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // r9
  __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // r8
  __int64 v15; // rdx

  v3 = 123LL;
  if ( !*((_QWORD *)a2 + 1) || (v4 = 1, **(_WORD **)a2 == 123) )
    v4 = 0;
  *(_OWORD *)Src = 0LL;
  Src[2] = 0LL;
  Src[3] = (const void *)7;
  *(_WORD *)Src = 0;
  if ( v4 )
  {
    Src[2] = (const void *)1;
    *(_DWORD *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)Src) = 123;
  }
  v5 = *a2;
  v6 = Src[2];
  v7 = *((_QWORD *)a2 + 1);
  if ( v7 > (_BYTE *)Src[3] - v6 )
  {
    ____Reallocate_grow_by_V_lambda_1___1__append___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAAEAV34_QEB_W_K_Z_PEB_W_K___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__append_01_QEAAAEAV01_QEB_W0_Z_PEB_W_K_Z(
      Src,
      v7,
      v3,
      (const void *)v5,
      v7);
  }
  else
  {
    v8 = (__int64)&v6[v7];
    Src[2] = &v6[v7];
    v9 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)Src);
    memmove_0((void *)(v9 + 2 * v11), (const void *)v5, 2 * v10);
    *(_WORD *)(v9 + 2 * v8) = 0;
  }
  if ( v4 )
  {
    v12 = (__int64)Src[2];
    if ( Src[3] == (_BYTE *)v12 )
    {
      ____Reallocate_grow_by_V_lambda_1___1__append___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAAEAV34_QEB_W_K_Z_PEB_W_K___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__append_01_QEAAAEAV01_QEB_W0_Z_PEB_W_K_Z(
        Src,
        1uLL,
        v12,
        L"}",
        1LL);
    }
    else
    {
      Src[2] = (const void *)(v12 + 1);
      v13 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)Src);
      *(_WORD *)(v13 + 2 * v14) = 125;
      *(_WORD *)(v13 + 2 * v15) = 0;
    }
  }
  return Src;
}
