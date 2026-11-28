/*
 * XREFs of ?GetCurrentProcessExecutionOptionNoThrow@details@wil@@YAJPEBGKPEAK@Z @ 0x1400990AC
 * Callers:
 *     WinMain @ 0x14005AD20 (WinMain.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x14000ABB8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x14003C62C (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0IA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x140098484 (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_po_ea_140098484.c)
 *     ??$str_build_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEAPEBG_K@Z @ 0x1400986A0 (--$str_build_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTas.c)
 */

__int64 __fastcall wil::details::GetCurrentProcessExecutionOptionNoThrow(
        wil::details *this,
        const unsigned __int16 *a2,
        _DWORD *a3,
        unsigned int *a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  wchar_t *v7; // rax
  wchar_t *v8; // r8
  const char *v9; // r9
  int v10; // eax
  LPCWSTR lpSubKey; // [rsp+40h] [rbp-C0h] BYREF
  int pvData; // [rsp+48h] [rbp-B8h] BYREF
  DWORD pcbData[2]; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t *Str; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v16[8]; // [rsp+60h] [rbp-A0h] BYREF
  void **v17; // [rsp+68h] [rbp-98h] BYREF
  __int128 v18; // [rsp+70h] [rbp-90h]
  void ***v19; // [rsp+D0h] [rbp-30h]
  __int128 v20; // [rsp+E0h] [rbp-20h] BYREF
  wchar_t *v21; // [rsp+F0h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+18h]

  *a3 = 0;
  Str = 0LL;
  *(_QWORD *)pcbData = 0LL;
  lpSubKey = 0LL;
  *(_QWORD *)&v20 = &lpSubKey;
  *((_QWORD *)&v20 + 1) = pcbData;
  v17 = &wistd::__function::__func<_lambda_978ceef547c46fbec2a39ea50449d8c7_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
  v19 = &v17;
  v18 = v20;
  v5 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,128>(
         (void **)&Str,
         (__int64)v16);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = wcsrchr(Str, 0x5Cu);
    if ( v7 )
    {
      lpSubKey = 0LL;
      *(_QWORD *)&v20 = 0LL;
      *((_QWORD *)&v20 + 1) = L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Image File Execution Options\\";
      v21 = v7 + 1;
      v10 = wil::details::str_build_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
              (void **)&lpSubKey,
              (const unsigned __int16 **)&v20,
              v8,
              v9);
      v6 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x102,
          (int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\winlogon.cxx",
          (const char *)(unsigned int)v10);
        wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&lpSubKey);
        goto LABEL_10;
      }
      pvData = 0;
      pcbData[0] = 4;
      if ( !RegGetValueW(HKEY_LOCAL_MACHINE, lpSubKey, L"WaitForDebuggerPresent", 0x10010u, 0LL, &pvData, pcbData) )
        *a3 = pvData;
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&lpSubKey);
    }
    v6 = 0;
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xFB,
    (int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\winlogon.cxx",
    (const char *)(unsigned int)v5);
LABEL_10:
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&Str);
  return v6;
}
