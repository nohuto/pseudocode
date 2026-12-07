/*
 * XREFs of ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z
 * Callers:
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z
 * Callees:
 *     ??1SemaphoreValue@details_abi@wil@@QEAA@XZ
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?CreateFromPointer@SemaphoreValue@details_abi@wil@@QEAAJPEBGPEAX@Z
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::Acquire(
        __int64 a1,
        _QWORD *a2)
{
  DWORD CurrentProcessId; // eax
  HANDLE Mutex; // rax
  wil::details *v6; // rcx
  HANDLE v7; // rbx
  unsigned int v8; // edi
  DWORD v10; // eax
  __int64 v11; // rdx
  char *v12; // r9
  void *v13; // r14
  int ValueInternal; // eax
  const char *v15; // r9
  const char *v16; // r9
  _DWORD *v17; // rcx
  HANDLE v18; // rbx
  _QWORD *v19; // rax
  _QWORD *v20; // rdi
  unsigned int v21; // esi
  int v22; // eax
  HANDLE ProcessHeap; // rax
  const char *v24; // r9
  const char *v25; // r9
  __int64 v26; // rax
  __int64 v27; // rax
  const char *v28; // r9
  const char *v29; // r9
  HANDLE hObject; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v31; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 v32; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR Name[264]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  *a2 = 0LL;
  CurrentProcessId = GetCurrentProcessId();
  StringCchPrintfW(Name, 260LL, L"Local\\SM0:%lu:%lu:%hs", CurrentProcessId, 120, a1);
  hObject = 0LL;
  Mutex = CreateMutexExW(0LL, Name, 0, 0x1F0001u);
  _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
    &hObject,
    Mutex);
  v7 = hObject;
  if ( !hObject )
  {
    return (unsigned int)wil::details::GetLastErrorFailHr(v6);
  }
  v10 = WaitForSingleObjectEx(hObject, 0xFFFFFFFF, 0);
  if ( v10 == 258 )
  {
    v13 = 0LL;
  }
  else
  {
    if ( (v10 & 0xFFFFFF7F) != 0 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        3127LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v12);
    }
    v13 = v7;
  }
  v32 = 0LL;
  ValueInternal = wil::details_abi::SemaphoreValue::TryGetValueInternal((char *)Name, v11, &v32, (bool *)v12);
  v8 = ValueInternal;
  if ( ValueInternal < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 100LL, (__int64)"wil", (const char *)(unsigned int)ValueInternal);
    wil::details::in1diag3::Return_Hr(retaddr, 109LL, (__int64)"wil", (const char *)v8);
    wil::details::in1diag3::Return_Hr(retaddr, 299LL, (__int64)"wil", (const char *)v8);
    if ( v13 && !ReleaseMutex(v13) )
    {
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x9E7,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v15);
    }
    if ( v7 )
    {
      if ( !CloseHandle(v7) )
      {
        wil::details::in1diag3::_FailFast_GetLastError(
          retaddr,
          (void *)0x9DD,
          (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
          v16);
      }
    }
    return v8;
  }
  v17 = (_DWORD *)(4 * v32);
  if ( 4 * v32 )
  {
    *a2 = v17;
    v18 = hObject;
    *(_DWORD *)*a2 = *v17 + 1;
    goto LABEL_26;
  }
  *a2 = 0LL;
  v19 = wil::details::ProcessHeapAlloc(8u, 0x78uLL);
  v20 = v19;
  if ( v19 )
  {
    v31 = 0LL;
    v22 = wil::details_abi::SemaphoreValue::CreateFromPointer((void **)&v31, (char *)Name, (unsigned __int64)v19);
    v21 = v22;
    if ( v22 >= 0 )
    {
      v26 = v31;
      v20[1] = v7;
      v18 = 0LL;
      v20[2] = v26;
      v27 = *((_QWORD *)&v31 + 1);
      v31 = 0uLL;
      *(_DWORD *)v20 = 1;
      hObject = 0LL;
      v20[3] = v27;
      memset_0((char *)v20 + 34, 0, 0x56uLL);
      *((_WORD *)v20 + 16) = 88;
      *((_DWORD *)v20 + 9) = 1;
      memset_0(v20 + 5, 0, 0x50uLL);
      *a2 = v20;
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v31);
LABEL_26:
      if ( v13 && !ReleaseMutex(v13) )
      {
        wil::details::in1diag3::_FailFast_GetLastError(
          retaddr,
          (void *)0x9E7,
          (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
          v28);
      }
      if ( v18 && !CloseHandle(v18) )
      {
        wil::details::in1diag3::_FailFast_GetLastError(
          retaddr,
          (void *)0x9DD,
          (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
          v29);
      }
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(retaddr, 331LL, (__int64)"wil", (const char *)(unsigned int)v22);
    wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v31);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v20);
  }
  else
  {
    v21 = -2147024882;
    wil::details::in1diag3::Return_Hr(retaddr, 328LL, (__int64)"wil", (const char *)0x8007000ELL);
  }
  wil::details::in1diag3::Return_Hr(retaddr, 308LL, (__int64)"wil", (const char *)v21);
  if ( v13 && !ReleaseMutex(v13) )
  {
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x9E7,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v24);
  }
  if ( v7 && !CloseHandle(v7) )
  {
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x9DD,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v25);
  }
  return v21;
}
