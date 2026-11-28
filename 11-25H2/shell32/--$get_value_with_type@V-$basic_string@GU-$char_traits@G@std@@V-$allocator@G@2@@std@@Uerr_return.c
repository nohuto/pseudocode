/*
 * XREFs of ??$get_value_with_type@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@Uerr_returncode_policy@wil@@@?$reg_view_t@Uerr_exception_policy@wil@@@reg_view_details@reg@wil@@AEBAJPEBG0AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x1802A1FF8
 * Callers:
 *     ??$try_get_value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$reg_view_t@Uerr_exception_policy@wil@@@reg_view_details@reg@wil@@QEBA?AV?$optional@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEBG0K@Z @ 0x1802A2250 (--$try_get_value@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$reg_view_t@Uer.c)
 * Callees:
 *     ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z @ 0x1801B8524 (-resize@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_KG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$_Traits_find_ch@U?$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z @ 0x1802A1900 (--$_Traits_find_ch@U-$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z.c)
 *     ?get_buffer@reg_value_type_info@reg_view_details@reg@wil@@YAPEAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1802B0950 (-get_buffer@reg_value_type_info@reg_view_details@reg@wil@@YAPEAXAEBV-$basic_string@GU-$char_trai.c)
 *     ?get_value_flags_from_value_type@reg_view_details@reg@wil@@YAKK@Z @ 0x1802B0968 (-get_value_flags_from_value_type@reg_view_details@reg@wil@@YAKK@Z.c)
 *     ?resize_buffer_bytes@reg_value_type_info@reg_view_details@reg@wil@@YAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x1802B0AF0 (-resize_buffer_bytes@reg_value_type_info@reg_view_details@reg@wil@@YAJAEAV-$basic_string@GU-$cha.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::reg::reg_view_details::reg_view_t<wil::err_exception_policy>::get_value_with_type<std::wstring,wil::err_returncode_policy>(
        HKEY *a1,
        __int64 a2,
        const WCHAR *a3,
        _QWORD *a4,
        unsigned int a5)
{
  _WORD *v8; // rdi
  _QWORD *v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  DWORD v12; // edx
  DWORD value_flags_from_value_type; // esi
  void *pvData; // rax
  LSTATUS ValueW; // eax
  unsigned int v16; // edi
  __int64 buffer; // rax
  __int64 v18; // rdx
  __int64 result; // rax
  __int64 v20; // rcx
  unsigned __int64 v21; // rax
  DWORD pcbData; // [rsp+40h] [rbp-38h] BYREF

  if ( a4[3] <= 7uLL )
  {
    v9 = a4;
    v8 = a4;
  }
  else
  {
    v8 = (_WORD *)*a4;
    v9 = (_QWORD *)*a4;
  }
  v10 = (unsigned __int64)v9 + 2 * a4[2];
  v11 = (v10 - (unsigned __int64)v8 + 1) >> 1;
  if ( (unsigned __int64)v8 > v10 )
    v11 = 0LL;
  if ( v11 )
  {
    while ( v11 )
    {
      *v8++ = 0;
      --v11;
    }
  }
  value_flags_from_value_type = wil::reg::reg_view_details::get_value_flags_from_value_type(
                                  (wil::reg::reg_view_details *)a5,
                                  2 * *((_DWORD *)a4 + 4) + 2);
  while ( 1 )
  {
    pcbData = v12;
    pvData = (void *)wil::reg::reg_view_details::reg_value_type_info::get_buffer(a4);
    ValueW = RegGetValueW(*a1, 0LL, a3, value_flags_from_value_type, 0LL, pvData, &pcbData);
    v16 = ValueW;
    if ( ValueW > 0 )
      v16 = (unsigned __int16)ValueW | 0x80070000;
    if ( v16 == -2147024662 )
    {
      v18 = pcbData;
      goto LABEL_25;
    }
    if ( (v16 & 0x80000000) != 0 )
      return v16;
    buffer = wil::reg::reg_view_details::reg_value_type_info::get_buffer(a4);
    v18 = pcbData;
    if ( buffer || !pcbData )
      break;
LABEL_25:
    result = wil::reg::reg_view_details::reg_value_type_info::resize_buffer_bytes(a4, v18);
    if ( (int)result < 0 )
      return result;
    v12 = pcbData;
  }
  if ( 2 * *((_DWORD *)a4 + 4) + 2 == pcbData
    || (result = wil::reg::reg_view_details::reg_value_type_info::resize_buffer_bytes(a4, pcbData), (int)result >= 0) )
  {
    v20 = (__int64)a4;
    if ( a4[3] > 7uLL )
      v20 = *a4;
    v21 = std::_Traits_find_ch<std::char_traits<unsigned short>>(v20, a4[2], 0LL, 0);
    if ( v21 != -1LL )
      std::wstring::resize(a4, v21);
    return v16;
  }
  return result;
}
