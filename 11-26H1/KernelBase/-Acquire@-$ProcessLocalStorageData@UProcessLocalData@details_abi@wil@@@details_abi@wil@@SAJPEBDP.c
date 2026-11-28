/*
 * XREFs of ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x1800A57C4
 * Callers:
 *     ?GetShared@?$ProcessLocalStorage@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAPEAUProcessLocalData@23@XZ @ 0x180068C4C (-GetShared@-$ProcessLocalStorage@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAPEAUPr.c)
 * Callees:
 *     WaitForSingleObjectEx @ 0x1800259B0 (WaitForSingleObjectEx.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18007926C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x1800797E4 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180079AC0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     CreateMutexExW @ 0x18007A980 (CreateMutexExW.c)
 *     ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z @ 0x18007AB38 (-TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z.c)
 *     ?MakeAndInitialize@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z @ 0x1800A5450 (-MakeAndInitialize@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x1800A65D0 (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180122AE0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

signed int __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::Acquire(
        __int64 a1,
        WCHAR **a2)
{
  wil::details *Mutex; // rax
  __int64 v4; // rdx
  wil::details *v5; // rcx
  __int64 v6; // r8
  const char *v7; // r9
  wil::details *v8; // rbx
  DWORD v10; // eax
  __int64 v11; // rdx
  char *v12; // r9
  wil::details *v13; // rdi
  int ValueInternal; // eax
  void *v15; // rdx
  unsigned int v16; // esi
  WCHAR *v17; // rcx
  int v18; // eax
  int v19; // ebx
  void *v20; // rdx
  void *v21; // rdx
  wil::details *v22; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v23; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR Name[264]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+178h]

  *a2 = 0LL;
  StringCchPrintfW(Name, 0x104uLL, L"Local\\SM0:%lu:%lu:%hs", LODWORD(NtCurrentTeb()->ClientId.UniqueProcess), 120, a1);
  Mutex = (wil::details *)CreateMutexExW(0LL, Name, 0, 0x1F0001u);
  v22 = Mutex;
  v8 = Mutex;
  if ( !Mutex )
    return wil::details::GetLastErrorFailHr(v5, v4, v6, v7);
  v10 = WaitForSingleObjectEx(Mutex, 0xFFFFFFFF, 0);
  if ( v10 == 258 )
  {
    v13 = 0LL;
  }
  else
  {
    if ( (v10 & 0xFFFFFF7F) != 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xDEA,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v12);
    v13 = v8;
  }
  v23 = 0LL;
  ValueInternal = wil::details_abi::SemaphoreValue::TryGetValueInternal(Name, v11, &v23, (bool *)v12);
  v16 = ValueInternal;
  if ( ValueInternal < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x64, (int)"wil", (const char *)(unsigned int)ValueInternal);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x6D, (int)"wil", (const char *)v16);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x12B, (int)"wil", (const char *)v16);
    if ( v13 )
      wil::details::ReleaseMutex(v13, v21);
    wil::details::CloseHandle(v8, v21);
    return v16;
  }
  else
  {
    v17 = (WCHAR *)(4 * v23);
    if ( 4 * v23 )
    {
      *a2 = v17;
      ++*(_DWORD *)v17;
LABEL_9:
      if ( v13 )
        wil::details::ReleaseMutex(v13, v15);
      if ( v8 )
        wil::details::CloseHandle(v8, v15);
      return 0;
    }
    v18 = wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::MakeAndInitialize(
            Name,
            &v22,
            a2);
    v19 = v18;
    if ( v18 >= 0 )
    {
      v8 = v22;
      goto LABEL_9;
    }
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x134, (int)"wil", (const char *)(unsigned int)v18);
    if ( v13 )
      wil::details::ReleaseMutex(v13, v20);
    if ( v22 )
      wil::details::CloseHandle(v22, v20);
    return v19;
  }
}
