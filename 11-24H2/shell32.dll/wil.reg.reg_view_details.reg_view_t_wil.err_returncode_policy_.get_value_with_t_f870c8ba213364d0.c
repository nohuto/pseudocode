/*
 * XREFs of ??$get_value_with_type@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@Uerr_returncode_policy@2@@?$reg_view_t@Uerr_returncode_policy@wil@@@reg_view_details@reg@wil@@AEBAJPEBG0AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@3@K@Z
 * Callers:
 *     ?get_value_expanded_string_nothrow@reg@wil@@YAJPEAUHKEY__@@PEBG1AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@2@@Z
 *     ?GetClsidDisplayName@@YAJAEBU_GUID@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ?GetDllPathFromClsid@@YAJAEBU_GUID@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 * Callees:
 *     ?get_value_flags_from_value_type@reg_view_details@reg@wil@@YAKK@Z
 *     ?resize_buffer_bytes@reg_value_type_info@reg_view_details@reg@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@4@K@Z
 *     __security_check_cookie
 */

__int64 __fastcall wil::reg::reg_view_details::reg_view_t<wil::err_returncode_policy>::get_value_with_type<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,wil::err_returncode_policy>(
        HKEY *a1,
        const WCHAR *a2,
        __int64 a3,
        const unsigned __int16 **a4,
        unsigned int a5)
{
  DWORD v8; // r8d
  DWORD value_flags_from_value_type; // r14d
  HKEY v10; // rcx
  LSTATUS ValueW; // eax
  __int64 v12; // r8
  const char *v13; // r9
  unsigned int v14; // ebx
  DWORD v15; // edx
  __int64 result; // rax
  int v17; // eax
  unsigned __int16 *pvData; // [rsp+28h] [rbp-50h]
  DWORD pcbData; // [rsp+40h] [rbp-38h] BYREF

  value_flags_from_value_type = wil::reg::reg_view_details::get_value_flags_from_value_type((wil::reg::reg_view_details *)a5);
  while ( 1 )
  {
    v10 = *a1;
    pvData = (unsigned __int16 *)*a4;
    pcbData = v8;
    ValueW = RegGetValueW(v10, a2, 0LL, value_flags_from_value_type, 0LL, pvData, &pcbData);
    v14 = ValueW;
    if ( ValueW > 0 )
    {
      v14 = (unsigned __int16)ValueW | 0x80070000;
    }
    if ( v14 == -2147024662 )
    {
      v15 = pcbData;
      goto LABEL_10;
    }
    if ( (v14 & 0x80000000) != 0 )
    {
      return v14;
    }
    v15 = pcbData;
    if ( *a4 )
    {
      break;
    }
    if ( !pcbData )
    {
      return v14;
    }
LABEL_10:
    result = wil::reg::reg_view_details::reg_value_type_info::resize_buffer_bytes(a4, v15, v12, v13);
    if ( (int)result < 0 )
    {
      return result;
    }
    v8 = pcbData;
  }
  if ( pcbData )
  {
    v17 = wil::reg::reg_view_details::reg_value_type_info::resize_buffer_bytes(a4, pcbData, v12, v13);
    if ( v17 < 0 )
    {
      return (unsigned int)v17;
    }
  }
  return v14;
}
