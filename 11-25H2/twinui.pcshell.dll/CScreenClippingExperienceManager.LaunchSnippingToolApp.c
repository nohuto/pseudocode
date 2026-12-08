/*
 * XREFs of ?LaunchSnippingToolApp@CScreenClippingExperienceManager@@AEAAJW4ScreenClipInvocationType@Experience@Shell@Internal@Windows@@@Z
 * Callers:
 *     ?LaunchOrToggle@CScreenClippingExperienceManager@@EEAAJW4ScreenClipInvocationType@Experience@Shell@Internal@Windows@@@Z
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBGAEBV10@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScreenClipInvocationTypeToString@CScreenClippingExperienceManager@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ScreenClipInvocationType@Experience@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
 *     memset_0
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_33c5925984a827744ef3884f8e5e6b62___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CScreenClippingExperienceManager::LaunchSnippingToolApp(__int64 a1, int a2)
{
  const struct _tlgProvider_t *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // r9
  unsigned __int64 v6; // r8
  wchar_t *v7; // rdx
  int v8; // ebx
  __int64 v9; // rcx
  int v11; // [rsp+30h] [rbp-79h] BYREF
  DWORD pcchOut; // [rsp+34h] [rbp-75h] BYREF
  _RTL_CRITICAL_SECTION Src; // [rsp+38h] [rbp-71h] BYREF
  void *v14[5]; // [rsp+78h] [rbp-31h] BYREF
  WCHAR String1[40]; // [rsp+A0h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v3 = SingleViewExperienceLogging::Provider(a1);
  if ( *(_DWORD *)v3 > 5u )
  {
    v11 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (__int64)v3,
      byte_180872474,
      0LL,
      v5,
      (__int64)&v11);
  }
  CScreenClippingExperienceManager::ScreenClipInvocationTypeToString(v4, (char **)v14, a2);
  std::operator+<unsigned short>((char *)&Src, L"ms-screenclip://?source=", v14);
  if ( a2 == 7 )
  {
    v6 = 15LL;
    v7 = L"&type=recording";
  }
  else
  {
    if ( a2 != 8 )
    {
      goto LABEL_8;
    }
    v6 = 19LL;
    v7 = L"&type=textExtractor";
  }
  std::wstring::append(&Src, v7, v6);
LABEL_8:
  memset_0(String1, 0, 0x4CuLL);
  pcchOut = 38;
  v8 = AssocQueryStringW(0x1000u, ASSOCSTR_PROGID, L"ms-screenclip", 0LL, String1, &pcchOut);
  if ( v8 >= 0 )
  {
    if ( CompareStringOrdinal(String1, -1, L"AppXarkze06z7pvhtc0xch943brvx8pbb8xa", -1, 1) == 2
      || CompareStringOrdinal(String1, -1, L"AppXbemgape21yns3k5pd4ah40jz06yq6xrk", -1, 1) == 2 )
    {
      v8 = -2147019873;
    }
    else
    {
      std::wstring::wstring((__int64)&Src.SpinCount, &Src);
      v8 = Windows::Internal::ComTaskPool::QueueTask__lambda_33c5925984a827744ef3884f8e5e6b62___(
             v9,
             (__int64)&Src.SpinCount);
      std::wstring::_Tidy_deallocate((void **)&Src.SpinCount);
      if ( v8 >= 0 )
      {
        v8 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          433LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\screenclippingexperiencemanager.cpp",
          (const char *)(unsigned int)v8);
      }
    }
  }
  std::wstring::_Tidy_deallocate((void **)&Src.DebugInfo);
  std::wstring::_Tidy_deallocate(v14);
  return (unsigned int)v8;
}
