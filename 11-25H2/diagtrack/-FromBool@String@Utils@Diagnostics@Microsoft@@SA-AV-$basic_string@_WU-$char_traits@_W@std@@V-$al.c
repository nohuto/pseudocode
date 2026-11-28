/*
 * XREFs of ?FromBool@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x180194118
 * Callers:
 *     ?ToString@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18032C250 (-ToString@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::GetAppxPackageActionDef::Execute_::_12_::_lambda_17__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x180340580 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--GetAppxPackageActionDef--Execute__ea_180340580.c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::GetAppxPackageActionDef::Execute_::_12_::_lambda_20__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x180340670 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--GetAppxPackageActionDef--Execute__ea_180340670.c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::GetAppxPackageActionDef::Execute_::_12_::_lambda_21__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x1803406A0 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--GetAppxPackageActionDef--Execute__ea_1803406A0.c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::GetAppxPackageActionDef::Execute_::_12_::_lambda_22__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x1803406D0 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--GetAppxPackageActionDef--Execute__ea_1803406D0.c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::GetAppxPackageActionDef::Execute_::_12_::_lambda_23__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x180340700 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--GetAppxPackageActionDef--Execute__ea_180340700.c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::GetAppxPackageActionDef::Execute_::_8_::_lambda_5__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x180340920 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--GetAppxPackageActionDef--Execute__ea_180340920.c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::GetAppxPackageActionDef::Execute_::_8_::_lambda_6__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x180340950 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--GetAppxPackageActionDef--Execute__ea_180340950.c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::GetAppxPackageActionDef::Execute_::_8_::_lambda_7__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x180340980 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--GetAppxPackageActionDef--Execute__ea_180340980.c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::GetAppxPackageActionDef::Execute_::_8_::_lambda_8__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x1803409B0 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--GetAppxPackageActionDef--Execute__ea_1803409B0.c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::GetAppxPackageActionDef::Execute_::_8_::_lambda_9__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x1803409E0 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--GetAppxPackageActionDef--Execute__ea_1803409E0.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18007C074 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::FromBool(__int64 a1, char a2)
{
  bool v3; // zf
  const wchar_t *v4; // rdx

  v3 = a2 == 0;
  v4 = L"true";
  if ( v3 )
    v4 = L"false";
  std::wstring::wstring(a1, (__int64)v4);
  return a1;
}
