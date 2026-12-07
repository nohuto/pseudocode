/*
 * XREFs of ??$get_value_with_type@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@Uerr_returncode_policy@2@@?$reg_view_t@Uerr_returncode_policy@wil@@@reg_view_details@reg@wil@@AEBAJPEBG0AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@3@K@Z
 * Callers:
 *     ?GetSettingsCollection@CCustomizeCursorSetting@DataModel@SystemSettings@@MEAAJXZ
 *     ?HandleNotification@CCustomizeCursorSetting@DataModel@SystemSettings@@UEAAXW4CursorNotification@23@@Z
 *     ?IsInCTARegion@LockScreenWidgetPackageHelperBase@@IEAA_NXZ
 *     ?LoadCustomCursorData@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJXZ
 *     ?ResetCursor@CCursor@DataModel@SystemSettings@@AEAAJXZ
 * Callees:
 *     ?get_value_flags_from_value_type@reg_view_details@reg@wil@@YAKK@Z
 *     ?resize_buffer_bytes@reg_value_type_info@reg_view_details@reg@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@4@K@Z
 */

__int64 __fastcall wil::reg::reg_view_details::reg_view_t<wil::err_returncode_policy>::get_value_with_type<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,wil::err_returncode_policy>(
        HKEY *a1,
        const WCHAR *a2,
        const WCHAR *a3,
        char **a4,
        wil::reg::reg_view_details *a5)
{
  DWORD v9; // r9d
  DWORD value_flags_from_value_type; // r15d
  HKEY v11; // rcx
  LSTATUS ValueW; // eax
  __int64 v13; // r8
  const char *v14; // r9
  unsigned int v15; // ebx
  DWORD v16; // edx
  __int64 result; // rax
  int v18; // eax
  char *pvData; // [rsp+28h] [rbp-30h]
  DWORD pcbData; // [rsp+60h] [rbp+8h] BYREF

  value_flags_from_value_type = wil::reg::reg_view_details::get_value_flags_from_value_type((wil::reg::reg_view_details *)(unsigned int)a5);
  while ( 1 )
  {
    v11 = *a1;
    pvData = *a4;
    pcbData = v9;
    ValueW = RegGetValueW(v11, a2, a3, value_flags_from_value_type, 0LL, pvData, &pcbData);
    v15 = ValueW;
    if ( ValueW > 0 )
    {
      v15 = (unsigned __int16)ValueW | 0x80070000;
    }
    if ( v15 == -2147024662 )
    {
      v16 = pcbData;
      goto LABEL_10;
    }
    if ( (v15 & 0x80000000) != 0 )
    {
      return v15;
    }
    v16 = pcbData;
    if ( *a4 )
    {
      break;
    }
    if ( !pcbData )
    {
      return v15;
    }
LABEL_10:
    result = wil::reg::reg_view_details::reg_value_type_info::resize_buffer_bytes(a4, v16, v13, v14);
    if ( (int)result < 0 )
    {
      return result;
    }
    v9 = pcbData;
  }
  if ( pcbData )
  {
    v18 = wil::reg::reg_view_details::reg_value_type_info::resize_buffer_bytes(a4, pcbData, v13, v14);
    if ( v18 < 0 )
    {
      return (unsigned int)v18;
    }
  }
  return v15;
}
