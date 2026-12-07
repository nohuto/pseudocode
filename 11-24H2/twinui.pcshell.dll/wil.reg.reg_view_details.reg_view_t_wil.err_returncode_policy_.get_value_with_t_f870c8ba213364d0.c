/*
 * XREFs of ??$get_value_with_type@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@Uerr_returncode_policy@2@@?$reg_view_t@Uerr_returncode_policy@wil@@@reg_view_details@reg@wil@@AEBAJPEBG0AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@3@K@Z
 * Callers:
 *     ?IsInCTARegion@LockScreenWidgetPackageHelperBase@@IEAA_NXZ
 * Callees:
 *     ?get_value_flags_from_value_type@reg_view_details@reg@wil@@YAKK@Z
 *     ?resize_buffer_bytes@reg_value_type_info@reg_view_details@reg@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@4@K@Z
 */

__int64 __fastcall wil::reg::reg_view_details::reg_view_t<wil::err_returncode_policy>::get_value_with_type<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,wil::err_returncode_policy>(
        HKEY *a1,
        __int64 a2,
        __int64 a3,
        PVOID *a4,
        wil::reg::reg_view_details *a5)
{
  int v7; // edx
  DWORD value_flags_from_value_type; // ebp
  HKEY v9; // rcx
  LSTATUS ValueW; // eax
  __int64 v11; // r8
  const char *v12; // r9
  unsigned int v13; // ebx
  unsigned int v14; // edx
  __int64 result; // rax
  int v16; // eax
  __int64 pcbData; // [rsp+60h] [rbp+18h] BYREF

  pcbData = a3;
  value_flags_from_value_type = wil::reg::reg_view_details::get_value_flags_from_value_type((wil::reg::reg_view_details *)(unsigned int)a5);
  while ( 1 )
  {
    v9 = *a1;
    LODWORD(pcbData) = v7;
    ValueW = RegGetValueW(
               v9,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\DeviceAccess",
               L"ActivePolicyCode",
               value_flags_from_value_type,
               0LL,
               *a4,
               (LPDWORD)&pcbData);
    v13 = ValueW;
    if ( ValueW > 0 )
    {
      v13 = (unsigned __int16)ValueW | 0x80070000;
    }
    if ( v13 == -2147024662 )
    {
      v14 = pcbData;
      goto LABEL_10;
    }
    if ( (v13 & 0x80000000) != 0 )
    {
      return v13;
    }
    v14 = pcbData;
    if ( *a4 )
    {
      break;
    }
    if ( !(_DWORD)pcbData )
    {
      return v13;
    }
LABEL_10:
    result = wil::reg::reg_view_details::reg_value_type_info::resize_buffer_bytes((char **)a4, v14, v11, v12);
    if ( (int)result < 0 )
    {
      return result;
    }
    v7 = pcbData;
  }
  if ( (_DWORD)pcbData )
  {
    v16 = wil::reg::reg_view_details::reg_value_type_info::resize_buffer_bytes((char **)a4, pcbData, v11, v12);
    if ( v16 < 0 )
    {
      return (unsigned int)v16;
    }
  }
  return v13;
}
