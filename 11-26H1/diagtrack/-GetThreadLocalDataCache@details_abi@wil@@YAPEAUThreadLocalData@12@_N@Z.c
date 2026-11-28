/*
 * XREFs of ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x18015A5DC
 * Callers:
 *     ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z @ 0x18015A490 (-GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z.c)
 * Callees:
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z @ 0x18014B4D8 (-ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z.c)
 *     ?GetShared@?$ProcessLocalStorage@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAPEAUProcessLocalData@23@XZ @ 0x18015A6F4 (-GetShared@-$ProcessLocalStorage@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAPEAUPr.c)
 */

struct wil::details_abi::ThreadLocalData *__fastcall wil::details_abi::GetThreadLocalDataCache(wil::details_abi *this)
{
  char v1; // r14
  char *v2; // rbx
  __int64 Shared; // rdi
  DWORD CurrentThreadId; // ebp
  unsigned __int64 v5; // rsi
  __int64 i; // rbx
  _DWORD *v8; // rax
  signed __int64 v9; // rcx
  signed __int64 v10; // rax

  v1 = (char)this;
  v2 = 0LL;
  if ( wil::details_abi::g_pProcessLocalData )
  {
    Shared = wil::details_abi::ProcessLocalStorage<wil::details_abi::ProcessLocalData>::GetShared();
    if ( Shared )
    {
      CurrentThreadId = GetCurrentThreadId();
      v5 = CurrentThreadId % 0xAuLL;
      for ( i = *(_QWORD *)(Shared + 8 * v5 + 8); i; i = *(_QWORD *)(i + 8) )
      {
        if ( *(_DWORD *)i == CurrentThreadId )
        {
          v2 = (char *)(i + 16);
          goto LABEL_8;
        }
      }
      if ( !v1 )
        return 0LL;
      v8 = wil::details::ProcessHeapAlloc(0, 0x38uLL);
      v9 = (signed __int64)v8;
      if ( !v8 )
        return 0LL;
      *v8 = CurrentThreadId;
      v2 = (char *)(v8 + 4);
      v8[1] = 0;
      *((_QWORD *)v8 + 1) = 0LL;
      *((_WORD *)v8 + 8) = 40;
      *((_WORD *)v8 + 9) = 0;
      v8[5] = 0;
      *((_QWORD *)v8 + 3) = 0LL;
      *((_QWORD *)v8 + 4) = 0LL;
      *((_QWORD *)v8 + 5) = 0LL;
      *((_QWORD *)v8 + 6) = 0LL;
      do
      {
        v10 = *(_QWORD *)(Shared + 8 * v5 + 8);
        *(_QWORD *)(v9 + 8) = v10;
      }
      while ( v10 != _InterlockedCompareExchange64((volatile signed __int64 *)(Shared + 8 * v5 + 8), v9, v10) );
LABEL_8:
      if ( v2 && !*((_QWORD *)v2 + 1) )
        *((_QWORD *)v2 + 1) = Shared + 4;
    }
  }
  return (struct wil::details_abi::ThreadLocalData *)v2;
}
