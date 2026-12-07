/*
 * XREFs of ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z
 * Callers:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ?SetLastError@wil@@YAXAEBUFailureInfo@1@@Z
 * Callees:
 *     ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z
 */

struct wil::details_abi::ThreadLocalData *__fastcall wil::details_abi::GetThreadLocalDataCache(wil::details_abi *this)
{
  __int64 v1; // rdi
  char v2; // bp
  char *v3; // rbx
  __int64 v4; // rdi
  DWORD CurrentThreadId; // r14d
  unsigned __int64 v6; // rsi
  __int64 i; // rbx
  _DWORD *v9; // rax
  signed __int64 v10; // rcx
  signed __int64 v11; // rax
  __int64 v12; // rcx
  unsigned __int64 v13; // [rsp+48h] [rbp+10h] BYREF

  v1 = wil::details_abi::g_pProcessLocalData;
  v2 = (char)this;
  v3 = 0LL;
  if ( wil::details_abi::g_pProcessLocalData )
  {
    if ( !*(_QWORD *)(wil::details_abi::g_pProcessLocalData + 8) )
    {
      v12 = *(_QWORD *)wil::details_abi::g_pProcessLocalData;
      v13 = 0LL;
      if ( wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::Acquire(v12, &v13) >= 0
        && !*(_QWORD *)(v1 + 8) )
      {
        *(_QWORD *)(v1 + 8) = v13;
      }
    }
    v4 = (*(_QWORD *)(v1 + 8) + 32LL) & -(__int64)(*(_QWORD *)(v1 + 8) != 0LL);
    if ( v4 )
    {
      CurrentThreadId = GetCurrentThreadId();
      v6 = CurrentThreadId % 0xAuLL;
      for ( i = *(_QWORD *)(v4 + 8 * v6 + 8); i; i = *(_QWORD *)(i + 8) )
      {
        if ( *(_DWORD *)i == CurrentThreadId )
        {
          v3 = (char *)(i + 16);
          goto LABEL_9;
        }
      }
      if ( !v2 )
      {
        return 0LL;
      }
      v9 = wil::details::ProcessHeapAlloc(0, 0x38uLL);
      v10 = (signed __int64)v9;
      if ( !v9 )
      {
        return 0LL;
      }
      *v9 = CurrentThreadId;
      v3 = (char *)(v9 + 4);
      v9[1] = 0;
      *((_QWORD *)v9 + 1) = 0LL;
      *((_WORD *)v9 + 8) = 40;
      *((_WORD *)v9 + 9) = 0;
      v9[5] = 0;
      *((_QWORD *)v9 + 3) = 0LL;
      *((_QWORD *)v9 + 4) = 0LL;
      *((_QWORD *)v9 + 5) = 0LL;
      *((_QWORD *)v9 + 6) = 0LL;
      do
      {
        v11 = *(_QWORD *)(v4 + 8 * v6 + 8);
        *(_QWORD *)(v10 + 8) = v11;
      }
      while ( v11 != _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 8 * v6 + 8), v10, v11) );
LABEL_9:
      if ( v3 && !*((_QWORD *)v3 + 1) )
      {
        *((_QWORD *)v3 + 1) = v4 + 4;
      }
    }
  }
  return (struct wil::details_abi::ThreadLocalData *)v3;
}
