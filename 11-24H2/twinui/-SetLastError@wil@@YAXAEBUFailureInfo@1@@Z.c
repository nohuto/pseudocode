/*
 * XREFs of ?SetLastError@wil@@YAXAEBUFailureInfo@1@@Z @ 0x18000B2D0
 * Callers:
 *     ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEBG_NPEAG_KPEAD7PEAUFailureInfo@2@@Z @ 0x18000AEAC (-LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEBG_NPEAG_KPEAD7PEA.c)
 *     ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z @ 0x180078350 (-GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1802312C4 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 * Callees:
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x18000B424 (-GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z.c)
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z @ 0x1800794F0 (-ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z.c)
 *     ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z @ 0x18011D3E8 (-Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z.c)
 */

void __fastcall wil::SetLastError(wil *this, const struct wil::FailureInfo *a2)
{
  DWORD CurrentThreadId; // eax
  int v4; // edx
  struct wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax
  unsigned __int64 v6; // r8
  struct wil::details_abi::ThreadLocalData *v7; // rbx
  int v8; // edi
  __int64 v9; // r8
  _WORD *v10; // rax
  _WORD *v11; // rcx
  _DWORD *i; // rcx
  unsigned __int16 v13; // dx

  CurrentThreadId = GetCurrentThreadId();
  if ( `wil::SetLastError'::`2'::lastThread != CurrentThreadId )
  {
    v4 = _InterlockedIncrement(&`wil::SetLastError'::`5'::depth);
    if ( v4 < 4 )
    {
      `wil::SetLastError'::`2'::lastThread = CurrentThreadId;
      ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(0LL, v4);
      v7 = ThreadLocalDataCache;
      if ( ThreadLocalDataCache )
      {
        v8 = *((_DWORD *)ThreadLocalDataCache + 4);
        if ( !*((_QWORD *)ThreadLocalDataCache + 3) )
        {
          if ( v8 )
          {
            v10 = wil::details::ProcessHeapAlloc(8u, 0x190uLL, v6);
            *((_QWORD *)v7 + 3) = v10;
            if ( v10 )
            {
              *((_DWORD *)v7 + 8) = 5;
              v11 = v10 + 200;
              while ( v10 != v11 )
              {
                *v10 = 80;
                v10 += 40;
              }
            }
          }
        }
        v9 = *((_QWORD *)v7 + 3);
        if ( v9 )
        {
          if ( v8 )
          {
            for ( i = (_DWORD *)(v9 + 8); i - 2 != (_DWORD *)(v9 + 80LL * *((unsigned __int16 *)v7 + 16)); i += 20 )
            {
              if ( *(i - 1) > *((_DWORD *)v7 + 4) && *i == *((_DWORD *)this + 2) )
                goto LABEL_7;
            }
          }
          v13 = ((unsigned int)*((unsigned __int16 *)v7 + 17) + 1) % *((unsigned __int16 *)v7 + 16);
          *((_WORD *)v7 + 17) = v13;
          wil::details_abi::ThreadLocalFailureInfo::Set(
            (wil::details_abi::ThreadLocalFailureInfo *)(v9 + 80LL * v13),
            this,
            _InterlockedIncrement(*((volatile signed __int32 **)v7 + 1)));
        }
      }
LABEL_7:
      `wil::SetLastError'::`2'::lastThread = 0;
    }
    _InterlockedDecrement(&`wil::SetLastError'::`5'::depth);
  }
}
