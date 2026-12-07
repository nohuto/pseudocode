/*
 * XREFs of ?SetLastError@wil@@YAXAEBUFailureInfo@1@@Z
 * Callers:
 *     ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z
 *     ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEBG_NPEAG_KPEAD7PEAUFailureInfo@2@@Z
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 * Callees:
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z
 *     ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z
 */

void __fastcall wil::SetLastError(wil *this, const struct wil::FailureInfo *a2)
{
  DWORD CurrentThreadId; // eax
  struct wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax
  struct wil::details_abi::ThreadLocalData *v5; // rbx
  int v6; // edi
  __int64 v7; // r8
  _WORD *v8; // rax
  _WORD *v9; // rcx
  _DWORD *i; // rcx
  unsigned __int16 v11; // dx

  CurrentThreadId = GetCurrentThreadId();
  if ( `wil::SetLastError'::`2'::lastThread != CurrentThreadId )
  {
    if ( _InterlockedIncrement(&`wil::SetLastError'::`5'::depth) < 4 )
    {
      `wil::SetLastError'::`2'::lastThread = CurrentThreadId;
      ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(0LL);
      v5 = ThreadLocalDataCache;
      if ( ThreadLocalDataCache )
      {
        v6 = *((_DWORD *)ThreadLocalDataCache + 4);
        if ( !*((_QWORD *)ThreadLocalDataCache + 3) )
        {
          if ( v6 )
          {
            v8 = wil::details::ProcessHeapAlloc(8u, 0x190uLL);
            *((_QWORD *)v5 + 3) = v8;
            if ( v8 )
            {
              *((_DWORD *)v5 + 8) = 5;
              v9 = v8 + 200;
              while ( v8 != v9 )
              {
                *v8 = 80;
                v8 += 40;
              }
            }
          }
        }
        v7 = *((_QWORD *)v5 + 3);
        if ( v7 )
        {
          if ( v6 )
          {
            for ( i = (_DWORD *)(v7 + 8); i - 2 != (_DWORD *)(v7 + 80LL * *((unsigned __int16 *)v5 + 16)); i += 20 )
            {
              if ( *(i - 1) > *((_DWORD *)v5 + 4) && *i == *((_DWORD *)this + 2) )
              {
                goto LABEL_7;
              }
            }
          }
          v11 = ((unsigned int)*((unsigned __int16 *)v5 + 17) + 1) % *((unsigned __int16 *)v5 + 16);
          *((_WORD *)v5 + 17) = v11;
          wil::details_abi::ThreadLocalFailureInfo::Set(
            (wil::details_abi::ThreadLocalFailureInfo *)(v7 + 80LL * v11),
            this,
            _InterlockedIncrement(*((volatile signed __int32 **)v5 + 1)));
        }
      }
LABEL_7:
      `wil::SetLastError'::`2'::lastThread = 0;
    }
    _InterlockedDecrement(&`wil::SetLastError'::`5'::depth);
  }
}
