/*
 * XREFs of ??$get_value_with_type@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@Uerr_returncode_policy@wil@@@?$reg_view_t@Uerr_exception_policy@wil@@@reg_view_details@reg@wil@@AEBAJPEBG0AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z
 * Callers:
 *     ??$try_get_value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$reg_view_t@Uerr_exception_policy@wil@@@reg_view_details@reg@wil@@QEBA?AV?$optional@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEBG0K@Z
 * Callees:
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 *     ?get_value_flags_from_value_type@reg_view_details@reg@wil@@YAKK@Z
 *     ?resize_buffer_bytes@reg_value_type_info@reg_view_details@reg@wil@@YAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z
 *     ?trim_buffer@reg_value_type_info@reg_view_details@reg@wil@@YA_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 */

__int64 __fastcall wil::reg::reg_view_details::reg_view_t<wil::err_exception_policy>::get_value_with_type<std::wstring,wil::err_returncode_policy>(
        HKEY *a1,
        const WCHAR *a2,
        const WCHAR *a3,
        char *a4,
        wil::reg::reg_view_details *a5)
{
  char *v5; // rbx
  char *v9; // rdi
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  DWORD v12; // edx
  DWORD value_flags_from_value_type; // esi
  _QWORD *pvData; // rax
  LSTATUS ValueW; // eax
  unsigned int v16; // edi
  _QWORD *v17; // rax
  DWORD v18; // edx
  __int64 result; // rax
  DWORD pcbData; // [rsp+88h] [rbp+20h] BYREF

  v5 = a4;
  if ( *((_QWORD *)a4 + 3) <= 7uLL )
  {
    v9 = a4;
  }
  else
  {
    v9 = *(char **)a4;
    a4 = *(char **)a4;
  }
  v10 = (unsigned __int64)&a4[2 * *((_QWORD *)v5 + 2)];
  v11 = (v10 - (unsigned __int64)v9 + 1) >> 1;
  if ( (unsigned __int64)v9 > v10 )
  {
    v11 = 0LL;
  }
  if ( v11 )
  {
    while ( v11 )
    {
      *(_WORD *)v9 = 0;
      v9 += 2;
      --v11;
    }
  }
  value_flags_from_value_type = wil::reg::reg_view_details::get_value_flags_from_value_type((wil::reg::reg_view_details *)(unsigned int)a5);
  while ( 1 )
  {
    pcbData = v12;
    pvData = std::wstring::c_str(v5);
    ValueW = RegGetValueW(*a1, a2, a3, value_flags_from_value_type, 0LL, pvData, &pcbData);
    v16 = ValueW;
    if ( ValueW > 0 )
    {
      v16 = (unsigned __int16)ValueW | 0x80070000;
    }
    if ( v16 == -2147024662 )
    {
      v18 = pcbData;
      goto LABEL_22;
    }
    if ( (v16 & 0x80000000) != 0 )
    {
      return v16;
    }
    v17 = std::wstring::c_str(v5);
    v18 = pcbData;
    if ( v17 || !pcbData )
    {
      break;
    }
LABEL_22:
    result = wil::reg::reg_view_details::reg_value_type_info::resize_buffer_bytes(v5, v18);
    if ( (int)result < 0 )
    {
      return result;
    }
    v12 = pcbData;
  }
  if ( 2 * *((_DWORD *)v5 + 4) + 2 == pcbData
    || (result = wil::reg::reg_view_details::reg_value_type_info::resize_buffer_bytes(v5, pcbData), (int)result >= 0) )
  {
    wil::reg::reg_view_details::reg_value_type_info::trim_buffer(v5);
    return v16;
  }
  return result;
}
