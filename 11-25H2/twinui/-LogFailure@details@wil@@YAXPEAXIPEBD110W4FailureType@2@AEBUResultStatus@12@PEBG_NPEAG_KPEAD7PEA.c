/*
 * XREFs of ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEBG_NPEAG_KPEAD7PEAUFailureInfo@2@@Z @ 0x18000AEAC
 * Callers:
 *     ??$ReportFailure_NoReturn@$02@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z @ 0x180009778 (--$ReportFailure_NoReturn@$02@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailur.c)
 *     ??$ReportFailure_NoReturn@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z @ 0x180009BC8 (--$ReportFailure_NoReturn@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailu.c)
 *     ??$ReportFailure_Return@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z @ 0x18000A068 (--$ReportFailure_Return@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureO.c)
 *     ??$ReportFailure_Return@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z @ 0x18000ADB8 (--$ReportFailure_Return@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureO.c)
 * Callees:
 *     ??$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110J@Z @ 0x180009FBC (--$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110J@Z.c)
 *     ?HrToNtStatus@details@wil@@YAJJ@Z @ 0x18000A1C8 (-HrToNtStatus@details@wil@@YAJJ@Z.c)
 *     ?SetLastError@wil@@YAXAEBUFailureInfo@1@@Z @ 0x18000B2D0 (-SetLastError@wil@@YAXAEBUFailureInfo@1@@Z.c)
 *     ?MicrosoftInternalNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@@Z @ 0x18000B580 (-MicrosoftInternalNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@@Z.c)
 *     ?GetCurrentModuleName@details@wil@@YAPEBDXZ @ 0x18000B660 (-GetCurrentModuleName@details@wil@@YAPEBDXZ.c)
 *     ?RecordReturn@details@wil@@YAHJ@Z @ 0x18000B934 (-RecordReturn@details@wil@@YAHJ@Z.c)
 *     _lambda_7ef0a0c1aed96a870186b4ef085da81b_::_lambda_invoker_cdecl_ @ 0x18000B960 (_lambda_7ef0a0c1aed96a870186b4ef085da81b_--_lambda_invoker_cdecl_.c)
 *     _lambda_7ef0a0c1aed96a870186b4ef085da81b_::operator() @ 0x18000BFB0 (_lambda_7ef0a0c1aed96a870186b4ef085da81b_--operator().c)
 *     ?RecordLog@details@wil@@YAHJ@Z @ 0x1800D0CB8 (-RecordLog@details@wil@@YAHJ@Z.c)
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x18010F234 (-FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z @ 0x18011BF20 (-GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z.c)
 *     ?RecordException@details@wil@@YAHJ@Z @ 0x18011C700 (-RecordException@details@wil@@YAHJ@Z.c)
 *     ?RecordFailFast@details@wil@@YAHJ@Z @ 0x18011C720 (-RecordFailFast@details@wil@@YAHJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall wil::details::LogFailure(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        unsigned int *a8,
        _WORD *a9,
        __int64 a10,
        wil *lpOutputString,
        __int64 a12,
        struct wil::FailureInfo *a13,
        __int64 a14,
        wil::details *a15)
{
  unsigned int v16; // edi
  int v17; // esi
  _WORD *v18; // rax
  struct wil::FailureInfo *v19; // rdx
  wil::details::in1diag3 *v20; // rcx
  const struct wil::FailureInfo *v21; // r9
  const char *CurrentModuleName; // rax
  int IsDebuggerPresent; // ecx
  int v24; // eax
  wil::details *v25; // [rsp+30h] [rbp-48h]

  *(_WORD *)lpOutputString = 0;
  *(_BYTE *)a13 = 0;
  v16 = *a8;
  *((_DWORD *)a15 + 2) = *a8;
  *((_DWORD *)a15 + 3) = a8[1];
  v17 = 0;
  if ( a7 )
  {
    switch ( a7 )
    {
      case 1:
        v24 = wil::details::RecordReturn((wil::details *)v16, a2);
        break;
      case 2:
        if ( (v16 & 0x80000000) == 0 )
        {
          v16 = -2147024228;
          LODWORD(v25) = -2147024228;
          wil::details::ReportFailure_Hr<2>(a1, a2, a3, a4, a5, a6, v25);
          *((_DWORD *)a15 + 2) = -2147024228;
          *((_DWORD *)a15 + 3) = wil::details::HrToNtStatus((wil::details *)0x8007029CLL);
        }
        v24 = wil::details::RecordLog((wil::details *)v16, a2);
        break;
      case 3:
        v24 = wil::details::RecordFailFast((wil::details *)v16, a2);
        break;
      default:
        goto LABEL_5;
    }
  }
  else
  {
    v24 = wil::details::RecordException((wil::details *)v16, a2);
  }
  v17 = v24;
LABEL_5:
  *(_DWORD *)a15 = a7;
  *((_DWORD *)a15 + 1) = 0;
  if ( a8[2] == 1 )
    *((_DWORD *)a15 + 1) = 8;
  *((_DWORD *)a15 + 4) = _InterlockedIncrement(&`wil::details::LogFailure'::`2'::s_failureId);
  v18 = a9;
  if ( !a9 || !*a9 )
    v18 = 0LL;
  *((_QWORD *)a15 + 3) = v18;
  *((_DWORD *)a15 + 8) = GetCurrentThreadId();
  *((_QWORD *)a15 + 7) = a3;
  *((_DWORD *)a15 + 16) = a2;
  *((_DWORD *)a15 + 17) = v17;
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
      CurrentModuleName = wil::details::GetCurrentModuleName((wil::details *)wil::details::GetCurrentModuleName);
    else
      CurrentModuleName = (const char *)wil::details::g_pfnGetModuleName();
  }
  else
  {
    CurrentModuleName = 0LL;
  }
  *((_QWORD *)a15 + 16) = CurrentModuleName;
  if ( wil::details::g_pfnNotifyFailure )
  {
    if ( (char *)wil::details::g_pfnNotifyFailure == (char *)wil::details::MicrosoftInternalNotifyFailure )
      wil::details::MicrosoftInternalNotifyFailure(a15, v19);
    else
      wil::details::g_pfnNotifyFailure(a15);
  }
  if ( wil::details::g_pfnGetContextAndNotifyFailure )
  {
    if ( (char *)wil::details::g_pfnGetContextAndNotifyFailure == (char *)wil::SetLastError )
      wil::SetLastError(a15, a13);
    else
      wil::details::g_pfnGetContextAndNotifyFailure(a15, a13, 1024LL);
  }
  if ( wil::details::g_pfnLoggingCallback )
    wil::details::g_pfnLoggingCallback(a15);
  if ( wil::details::g_pfnOriginateCallback && (*((_BYTE *)a15 + 4) & 2) == 0 )
    wil::details::g_pfnOriginateCallback(a15);
  if ( *((int *)a15 + 2) >= 0 )
  {
    if ( a7 != 3 )
      wil::details::in1diag3::FailFastImmediate_Unexpected(v20);
    *((_DWORD *)a15 + 2) = -2147418113;
    *((_DWORD *)a15 + 3) = wil::details::HrToNtStatus((wil::details *)0x8000FFFFLL);
  }
  if ( (wil::g_fIsDebuggerPresent
     || (wil::g_pfnIsDebuggerPresent
       ? (IsDebuggerPresent = (unsigned __int8)wil::g_pfnIsDebuggerPresent())
       : (IsDebuggerPresent = ::IsDebuggerPresent()),
         IsDebuggerPresent))
    && (*((_BYTE *)a15 + 4) & 2) == 0 )
  {
    if ( g_pfnResultLoggingCallback && !wil::details::g_resultMessageCallbackSet )
      g_pfnResultLoggingCallback(a15, lpOutputString, 2048LL);
    if ( !*(_WORD *)lpOutputString )
      wil::GetFailureLogString(lpOutputString, (unsigned __int16 *)0x800, (unsigned __int64)a15, v21);
    OutputDebugStringW((LPCWSTR)lpOutputString);
  }
  else if ( g_pfnResultLoggingCallback && !wil::details::g_resultMessageCallbackSet )
  {
    if ( g_pfnResultLoggingCallback == lambda_7ef0a0c1aed96a870186b4ef085da81b_::_lambda_invoker_cdecl_ )
    {
      lambda_7ef0a0c1aed96a870186b4ef085da81b_::_lambda_invoker_cdecl_(a15, 0LL, 0LL);
    }
    else if ( g_pfnResultLoggingCallback == lambda_7ef0a0c1aed96a870186b4ef085da81b_::operator() )
    {
      lambda_7ef0a0c1aed96a870186b4ef085da81b_::operator()(a15, 0LL, 0LL);
    }
    else
    {
      g_pfnResultLoggingCallback(a15, 0LL, 0LL);
    }
  }
  if ( (*((_BYTE *)a15 + 4) & 4) != 0 || wil::g_fBreakOnFailure )
  {
    if ( wil::details::g_pfnDebugBreak )
      wil::details::g_pfnDebugBreak();
  }
}
