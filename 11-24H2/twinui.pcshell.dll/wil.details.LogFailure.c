/*
 * XREFs of ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEBG_NPEAG_KPEAD7PEAUFailureInfo@2@@Z
 * Callers:
 *     ??$ReportFailure_NoReturn@$02@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z
 *     ??$ReportFailure_NoReturn@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z
 *     ??$ReportFailure_Return@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z
 *     ??$ReportFailure_Return@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z
 * Callees:
 *     ??$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110J@Z
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ
 *     ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z
 *     ?GetCurrentModuleName@details@wil@@YAPEBDXZ
 *     ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z
 *     ?HrToNtStatus@details@wil@@YAJJ@Z
 *     ?IsDebuggerPresent@details@wil@@YA_NXZ
 *     ?MicrosoftInternalNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@@Z
 *     ?RecordException@details@wil@@YAHJ@Z
 *     ?RecordFailFast@details@wil@@YAHJ@Z
 *     ?RecordLog@details@wil@@YAHJ@Z
 *     ?RecordReturn@details@wil@@YAHJ@Z
 *     ?SetLastError@wil@@YAXAEBUFailureInfo@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall wil::details::LogFailure(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        unsigned int a7,
        unsigned int *a8,
        _WORD *a9,
        char a10,
        wil *lpOutputString,
        __int64 a12,
        struct wil::FailureInfo *a13,
        __int64 a14,
        wil::details *a15)
{
  unsigned int v17; // edi
  int v18; // esi
  char v19; // di
  _WORD *v20; // rax
  struct wil::FailureInfo *v21; // rdx
  wil::details::in1diag3 *v22; // rcx
  const char *CurrentModuleName; // rax
  const struct wil::FailureInfo *v24; // r9
  int v25; // eax
  wil::details *v26; // [rsp+30h] [rbp-48h]
  int v28; // [rsp+88h] [rbp+10h]

  v28 = a2;
  *(_WORD *)lpOutputString = 0;
  *(_BYTE *)a13 = 0;
  v17 = *a8;
  *((_DWORD *)a15 + 2) = *a8;
  *((_DWORD *)a15 + 3) = a8[1];
  v18 = 0;
  if ( a7 )
  {
    switch ( a7 )
    {
      case 1u:
        v25 = wil::details::RecordReturn((wil::details *)v17);
        break;
      case 2u:
        if ( (v17 & 0x80000000) == 0 )
        {
          v17 = -2147024228;
          LODWORD(v26) = -2147024228;
          wil::details::ReportFailure_Hr<2>(a1, a2, a3, a4, a5, a6, v26);
          *((_DWORD *)a15 + 2) = -2147024228;
          *((_DWORD *)a15 + 3) = wil::details::HrToNtStatus((wil::details *)0x8007029CLL);
        }
        v25 = wil::details::RecordLog((wil::details *)v17);
        break;
      case 3u:
        v25 = wil::details::RecordFailFast((wil::details *)v17);
        break;
      default:
        goto LABEL_5;
    }
  }
  else
  {
    v25 = wil::details::RecordException((wil::details *)v17);
  }
  v18 = v25;
LABEL_5:
  *(_QWORD *)a15 = a7;
  v19 = 1;
  if ( a8[2] == 1 )
  {
    *((_DWORD *)a15 + 1) = 8;
  }
  *((_DWORD *)a15 + 4) = _InterlockedIncrement(&`wil::details::LogFailure'::`2'::s_failureId);
  v20 = a9;
  if ( !a9 || !*a9 )
  {
    v20 = 0LL;
  }
  *((_QWORD *)a15 + 3) = v20;
  *((_DWORD *)a15 + 8) = GetCurrentThreadId();
  *((_QWORD *)a15 + 7) = a3;
  *((_DWORD *)a15 + 16) = v28;
  *((_DWORD *)a15 + 17) = v18;
  *((_QWORD *)a15 + 5) = a5;
  *((_QWORD *)a15 + 6) = a4;
  *((_QWORD *)a15 + 17) = a6;
  *((_QWORD *)a15 + 18) = a1;
  *((_QWORD *)a15 + 9) = 0LL;
  *(_OWORD *)((char *)a15 + 104) = 0LL;
  *((_QWORD *)a15 + 15) = 0LL;
  *((_OWORD *)a15 + 5) = 0LL;
  *((_QWORD *)a15 + 12) = 0LL;
  if ( wil::details::g_pfnGetModuleName )
  {
    if ( (char *)wil::details::g_pfnGetModuleName == (char *)wil::details::GetCurrentModuleName )
    {
      CurrentModuleName = wil::details::GetCurrentModuleName((wil::details *)wil::details::GetCurrentModuleName);
    }
    else
    {
      CurrentModuleName = (const char *)wil::details::g_pfnGetModuleName();
    }
  }
  else
  {
    CurrentModuleName = 0LL;
  }
  *((_QWORD *)a15 + 16) = CurrentModuleName;
  if ( wil::details::g_pfnNotifyFailure )
  {
    if ( (char *)wil::details::g_pfnNotifyFailure == (char *)wil::details::MicrosoftInternalNotifyFailure )
    {
      wil::details::MicrosoftInternalNotifyFailure(a15, v21);
    }
    else
    {
      wil::details::g_pfnNotifyFailure(a15);
    }
  }
  if ( wil::details::g_pfnGetContextAndNotifyFailure )
  {
    if ( (char *)wil::details::g_pfnGetContextAndNotifyFailure == (char *)wil::details::GetContextAndNotifyFailure )
    {
      wil::details::GetContextAndNotifyFailure(a15, a13, (char *)0x400);
    }
    else if ( (char *)wil::details::g_pfnGetContextAndNotifyFailure == (char *)wil::SetLastError )
    {
      wil::SetLastError(a15, a13);
    }
    else
    {
      wil::details::g_pfnGetContextAndNotifyFailure(a15, a13, 1024LL);
    }
  }
  if ( wil::details::g_pfnLoggingCallback )
  {
    wil::details::g_pfnLoggingCallback(a15);
  }
  if ( wil::details::g_pfnOriginateCallback && !a10 && (*((_BYTE *)a15 + 4) & 2) == 0 )
  {
    wil::details::g_pfnOriginateCallback(a15);
  }
  if ( *((int *)a15 + 2) >= 0 )
  {
    if ( a7 != 3 )
    {
      wil::details::in1diag3::FailFastImmediate_Unexpected(v22);
    }
    *((_DWORD *)a15 + 2) = -2147418113;
    *((_DWORD *)a15 + 3) = wil::details::HrToNtStatus((wil::details *)0x8000FFFFLL);
  }
  if ( !wil::details::IsDebuggerPresent(v22) || (*((_BYTE *)a15 + 4) & 2) != 0 )
  {
    v19 = 0;
  }
  if ( a10 || v19 )
  {
    if ( g_pfnResultLoggingCallback && !wil::details::g_resultMessageCallbackSet )
    {
      g_pfnResultLoggingCallback(a15, lpOutputString, 2048LL, v24);
    }
    if ( !*(_WORD *)lpOutputString )
    {
      wil::GetFailureLogString(lpOutputString, (unsigned __int16 *)0x800, (__int64)a15, v24);
    }
    if ( v19 )
    {
      OutputDebugStringW((LPCWSTR)lpOutputString);
    }
  }
  else if ( g_pfnResultLoggingCallback && !wil::details::g_resultMessageCallbackSet )
  {
    g_pfnResultLoggingCallback(a15, 0LL, 0LL, v24);
  }
  if ( (*((_BYTE *)a15 + 4) & 4) != 0 || wil::g_fBreakOnFailure )
  {
    if ( wil::details::g_pfnDebugBreak )
    {
      wil::details::g_pfnDebugBreak();
    }
  }
}
