/*
 * XREFs of _anonymous_namespace_::details::GetDialogTemplate_0 @ 0x18038031C
 * Callers:
 *     _anonymous_namespace_::ScaleDialogTemplate_0 @ 0x1803815E0 (_anonymous_namespace_--ScaleDialogTemplate_0.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180214084 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?UnlockAndFreeResource@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1802B4740 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-UnlockAndFreeResource@@YAX0@ZU-$integral.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?UnlockAndFreeResource@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1802BD60C (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-UnlockAndFreeResource@@YAX0@ZU-$inte.c)
 *     memcpy_0 @ 0x1805FD9D4 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall anonymous_namespace_::details::GetDialogTemplate_0(HMODULE hModule, void *a2, _QWORD *a3)
{
  HRSRC ResourceW; // rax
  const char *v6; // r9
  HRSRC v7; // rsi
  HGLOBAL Resource; // rax
  const char *v10; // r9
  __int64 v11; // rdx
  const void *v12; // rbx
  unsigned int LastError; // ebx
  SIZE_T v14; // rdi
  HLOCAL v15; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HGLOBAL hResData; // [rsp+38h] [rbp+10h] BYREF

  hResData = a2;
  ResourceW = FindResourceW(hModule, (LPCWSTR)0x4210, (LPCWSTR)5);
  v7 = ResourceW;
  if ( !ResourceW )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x2B,
             (__int64)"onecore\\internal\\shell\\inc\\private\\ShCore-Win32DialogResourceHelpers.h",
             v6);
  hResData = 0LL;
  Resource = LoadResource(hModule, ResourceW);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void UnlockAndFreeResource(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
    &hResData,
    Resource);
  if ( hResData )
  {
    v12 = LockResource(hResData);
    if ( v12 )
    {
      v14 = SizeofResource(hModule, v7);
      v15 = LocalAlloc(0x40u, v14);
      *a3 = v15;
      if ( v15 )
      {
        memcpy_0(v15, v12, v14);
        LastError = 0;
        goto LABEL_11;
      }
      v11 = 56LL;
    }
    else
    {
      v11 = 52LL;
    }
  }
  else
  {
    v11 = 48LL;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)v11,
                (__int64)"onecore\\internal\\shell\\inc\\private\\ShCore-Win32DialogResourceHelpers.h",
                v10);
LABEL_11:
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void UnlockAndFreeResource(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void UnlockAndFreeResource(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&hResData);
  return LastError;
}
