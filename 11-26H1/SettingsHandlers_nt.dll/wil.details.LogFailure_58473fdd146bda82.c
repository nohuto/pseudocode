/*
 * XREFs of ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEB_W_NPEA_W_KPEAD7W4FailureFlags@2@PEAUFailureInfo@2@@Z
 * Callers:
 *     ??$ReportFailure_NoReturn@$02@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEB_WW4ReportFailureOptions@01@@Z
 * Callees:
 *     ?GetFailureLogString@wil@@YAJPEA_W_KAEBUFailureInfo@1@@Z
 *     ?HrToNtStatus@details@wil@@YAJJ@Z
 *     ?IsDebuggerPresent@details@wil@@YA_NXZ
 *     ?RecordFailFast@details@wil@@YAHJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall wil::details::LogFailure(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        unsigned int *a8,
        __int64 a9,
        __int64 a10,
        WCHAR *lpOutputString,
        __int64 a12,
        _BYTE *a13,
        __int64 a14,
        __int64 a15,
        unsigned __int64 a16)
{
  wil::details *v18; // rcx
  int v19; // r12d
  wil::details *v20; // rcx
  __int64 ModuleName; // rax
  wchar_t *v22; // rdx
  __int64 v23; // rcx
  const struct wil::FailureInfo *v24; // r9

  *lpOutputString = 0;
  *a13 = 0;
  v18 = (wil::details *)*a8;
  *(_DWORD *)(a16 + 8) = (_DWORD)v18;
  *(_DWORD *)(a16 + 12) = a8[1];
  v19 = wil::details::RecordFailFast(v18);
  *(_QWORD *)a16 = 3LL;
  if ( a8[2] == 1 )
  {
    *(_DWORD *)(a16 + 4) = 8;
  }
  *(_DWORD *)(a16 + 16) = _InterlockedIncrement(&`wil::details::LogFailure'::`2'::s_failureId);
  *(_QWORD *)(a16 + 24) = 0LL;
  *(_DWORD *)(a16 + 32) = GetCurrentThreadId();
  *(_QWORD *)(a16 + 56) = "shellcommondesktopbase\\textinput\\sharedlibs\\settingsmanager\\registrysettings\\registrysettings.cpp";
  *(_DWORD *)(a16 + 64) = a2;
  *(_DWORD *)(a16 + 68) = v19;
  *(_QWORD *)(a16 + 40) = 0LL;
  *(_QWORD *)(a16 + 48) = 0LL;
  *(_QWORD *)(a16 + 136) = a6;
  *(_QWORD *)(a16 + 144) = a1;
  *(_QWORD *)(a16 + 72) = 0LL;
  *(_OWORD *)(a16 + 104) = 0LL;
  *(_QWORD *)(a16 + 120) = 0LL;
  *(_OWORD *)(a16 + 80) = 0LL;
  *(_QWORD *)(a16 + 96) = 0LL;
  if ( wil::details::g_pfnGetModuleName )
  {
    ModuleName = wil::details::g_pfnGetModuleName(v20);
  }
  else
  {
    ModuleName = 0LL;
  }
  *(_QWORD *)(a16 + 128) = ModuleName;
  if ( wil::details::g_pfnNotifyFailure )
  {
    wil::details::g_pfnNotifyFailure(a16);
  }
  if ( wil::details::g_pfnGetContextAndNotifyFailure )
  {
    wil::details::g_pfnGetContextAndNotifyFailure(a16, a13, 1024LL);
  }
  if ( wil::details::g_pfnLoggingCallback )
  {
    wil::details::g_pfnLoggingCallback(a16);
  }
  if ( wil::details::g_pfnOriginateCallback && (*(_BYTE *)(a16 + 4) & 2) == 0 )
  {
    wil::details::g_pfnOriginateCallback(a16);
  }
  if ( *(int *)(a16 + 8) >= 0 )
  {
    *(_DWORD *)(a16 + 8) = -2147418113;
    *(_DWORD *)(a16 + 12) = wil::details::HrToNtStatus((wil::details *)0x8000FFFFLL);
  }
  if ( !wil::details::IsDebuggerPresent(v20) || (*(_BYTE *)(a16 + 4) & 2) != 0 )
  {
    if ( g_pfnResultLoggingCallback && !wil::details::g_resultMessageCallbackSet )
    {
      g_pfnResultLoggingCallback(a16, 0LL, 0LL, v24);
    }
  }
  else
  {
    if ( g_pfnResultLoggingCallback && !wil::details::g_resultMessageCallbackSet )
    {
      g_pfnResultLoggingCallback(a16, lpOutputString, 2048LL, v24);
    }
    if ( !*lpOutputString )
    {
      wil::GetFailureLogString(lpOutputString, v22, a16, v24);
    }
    OutputDebugStringW(lpOutputString);
  }
  if ( (*(_BYTE *)(a16 + 4) & 4) != 0 || wil::g_fBreakOnFailure )
  {
    if ( wil::details::g_pfnDebugBreak )
    {
      wil::details::g_pfnDebugBreak(v23);
    }
  }
}
