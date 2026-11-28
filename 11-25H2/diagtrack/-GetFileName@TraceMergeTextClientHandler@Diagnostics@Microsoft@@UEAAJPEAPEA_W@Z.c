/*
 * XREFs of ?GetFileName@TraceMergeTextClientHandler@Diagnostics@Microsoft@@UEAAJPEAPEA_W@Z @ 0x1802AE3C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@1@PEB_W@Z @ 0x1800CB824 (-make_bstr@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysF.c)
 *     ??1?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180155610 (--1-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysFreeString@@YAX0@ZU-$integral_const.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TraceMergeTextClientHandler::GetFileName(
        Microsoft::Diagnostics::TraceMergeTextClientHandler *this,
        wchar_t **a2)
{
  __int64 result; // rax
  const OLECHAR *v4; // rax
  BSTR *bstr; // rax
  wchar_t *v6; // rcx
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  OLECHAR *v9; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
  {
    if ( *((_QWORD *)this + 3) )
    {
      v4 = (const OLECHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)this + 8);
      try
      {
        bstr = wil::make_bstr(&v9, v4);
        v6 = (wchar_t *)*bstr;
        *bstr = 0LL;
        *a2 = v6;
        wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(&v9);
        result = 0LL;
      }
      catch ( ... )
      {
        return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0x35,
                               (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceMergeTextClientHandler.h",
                               v7);
      }
    }
    else
    {
      *a2 = 0LL;
      return 1LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x26,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceMergeTextClientHandler.h",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
  return result;
}
