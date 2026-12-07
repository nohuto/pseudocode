/*
 * XREFs of ?GetContentIdAndPath@NotificationsTargetedContentClient@ToastNotification@@AEAAXPEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z
 * Callers:
 *     ?ActivateHelper@NotificationsTargetedContentClient@ToastNotification@@AEAAJPEBG0@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z
 *     ?length@?$char_traits@_W@std@@SA_KPEB_W@Z
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z
 *     ?Throw_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ToastNotification::NotificationsTargetedContentClient::GetContentIdAndPath(
        __int64 a1,
        _WORD *a2,
        const void **a3,
        const void **a4)
{
  size_t v6; // rax
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 v9; // rdi
  const char *v10; // r8
  size_t v11; // rax
  __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // rbx
  const char *v15; // r9
  const void **v16; // rax
  const void **v17; // rax
  char *v19[3]; // [rsp+40h] [rbp-19h] BYREF
  unsigned __int64 v20; // [rsp+58h] [rbp-1h]
  const void *v21[4]; // [rsp+60h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  std::wstring::wstring((__int64)v19, a2);
  v6 = std::char_traits<wchar_t>::length(L"cId=");
  v8 = std::wstring::find((__int64)v19, L"cId=", v7, v6);
  v9 = v8;
  v10 = (const char *)v19;
  if ( v20 >= 8 )
  {
    v10 = v19[0];
  }
  wil::details::in1diag3::Throw_HrIfMsg(
    retaddr,
    (void *)0x57,
    (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\toastnotificationactivationcallback.cpp",
    (const char *)0x80070057LL,
    v8 == -1,
    (__int64)"'cId=' was not found in '%ls'",
    v10);
  v11 = std::char_traits<wchar_t>::length(L"path=");
  v13 = std::wstring::find((__int64)v19, L"path=", v12, v11);
  v14 = v13;
  v15 = (const char *)v19;
  if ( v20 >= 8 )
  {
    v15 = v19[0];
  }
  wil::details::in1diag3::Throw_HrIfMsg(
    retaddr,
    (void *)0x59,
    (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\toastnotificationactivationcallback.cpp",
    (const char *)0x80070057LL,
    v13 == -1,
    (__int64)"'path=' was not found in '%ls'",
    v15);
  v16 = (const void **)std::wstring::substr((void **)v19, (__int64)v21, v9 + 4, v14 - (v9 + 4) - 1);
  std::wstring::operator=(a3, v16);
  std::wstring::_Tidy(v21, 1, 0LL);
  v17 = (const void **)std::wstring::substr((void **)v19, (__int64)v21, v14 + 5, 0xFFFFFFFFFFFFFFFFuLL);
  std::wstring::operator=(a4, v17);
  std::wstring::_Tidy(v21, 1, 0LL);
  return std::wstring::_Tidy((const void **)v19, 1, 0LL);
}
