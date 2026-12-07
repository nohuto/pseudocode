/*
 * XREFs of ??$ReportFailure_Return@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z
 * Callers:
 *     ??$ReportFailure_Base@$01$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z
 * Callees:
 *     ??$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110J@Z
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ
 *     ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z
 *     ?HrToNtStatus@details@wil@@YAJJ@Z
 *     ?RecordLog@details@wil@@YAHJ@Z
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

void __fastcall wil::details::ReportFailure_Return<2>(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int *a7,
        _WORD *a8)
{
  int v12; // ebx
  int v13; // ebx
  _WORD *v14; // r8
  int v15; // ecx
  DWORD CurrentThreadId; // eax
  const struct wil::FailureInfo *v17; // rdx
  wil::details::in1diag3 *v18; // rcx
  const struct wil::FailureInfo *v19; // r9
  bool v20; // zf
  wil::details *v21; // [rsp+30h] [rbp-D0h]
  int v22; // [rsp+40h] [rbp-C0h] BYREF
  int v23; // [rsp+44h] [rbp-BCh]
  int v24; // [rsp+48h] [rbp-B8h]
  int v25; // [rsp+4Ch] [rbp-B4h]
  signed __int32 v26; // [rsp+50h] [rbp-B0h]
  _WORD *v27; // [rsp+58h] [rbp-A8h]
  DWORD v28; // [rsp+60h] [rbp-A0h]
  __int64 v29; // [rsp+68h] [rbp-98h]
  __int64 v30; // [rsp+70h] [rbp-90h]
  __int64 v31; // [rsp+78h] [rbp-88h]
  int v32; // [rsp+80h] [rbp-80h]
  int v33; // [rsp+84h] [rbp-7Ch]
  __int64 v34; // [rsp+88h] [rbp-78h]
  __int128 v35; // [rsp+90h] [rbp-70h]
  __int64 v36; // [rsp+A0h] [rbp-60h]
  __int128 v37; // [rsp+A8h] [rbp-58h]
  __int64 v38; // [rsp+B8h] [rbp-48h]
  __int64 ModuleName; // [rsp+C0h] [rbp-40h]
  __int64 v40; // [rsp+C8h] [rbp-38h]
  __int64 v41; // [rsp+D0h] [rbp-30h]
  char v42[1024]; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR OutputString[2048]; // [rsp+4E0h] [rbp+3E0h] BYREF

  memset_0(&v22, 0, 0x98uLL);
  OutputString[0] = 0;
  v42[0] = 0;
  v12 = *a7;
  v25 = a7[1];
  v24 = v12;
  if ( v12 >= 0 )
  {
    v12 = -2147024228;
    LODWORD(v21) = -2147024228;
    wil::details::ReportFailure_Hr<2>(a1, a2, a3, a4, a5, a6, v21);
    v24 = -2147024228;
    v25 = wil::details::HrToNtStatus((wil::details *)0x8007029CLL);
  }
  v13 = wil::details::RecordLog((wil::details *)(unsigned int)v12);
  v22 = 2;
  v15 = (int)v14;
  if ( a7[2] == 1 )
  {
    v15 = 8;
  }
  v23 = v15;
  v26 = _InterlockedIncrement(&`wil::details::LogFailure'::`2'::s_failureId);
  if ( !a8 || (v27 = a8, *a8 == (_WORD)v14) )
  {
    v27 = v14;
  }
  CurrentThreadId = GetCurrentThreadId();
  v33 = v13;
  v28 = CurrentThreadId;
  v31 = a3;
  v38 = 0LL;
  v36 = 0LL;
  v32 = a2;
  v29 = a5;
  v30 = a4;
  v40 = a6;
  v41 = a1;
  v34 = 0LL;
  v37 = 0LL;
  v35 = 0LL;
  if ( wil::details::g_pfnGetModuleName )
  {
    ModuleName = wil::details::g_pfnGetModuleName(v18);
  }
  else
  {
    ModuleName = 0LL;
  }
  if ( wil::details::g_pfnNotifyFailure )
  {
    wil::details::g_pfnNotifyFailure(&v22);
  }
  if ( wil::details::g_pfnGetContextAndNotifyFailure )
  {
    wil::details::g_pfnGetContextAndNotifyFailure(&v22, v42, 1024LL);
  }
  if ( wil::details::g_pfnLoggingCallback )
  {
    wil::details::g_pfnLoggingCallback(&v22);
  }
  if ( wil::details::g_pfnOriginateCallback && (v23 & 2) == 0 )
  {
    wil::details::g_pfnOriginateCallback(&v22);
  }
  if ( v24 >= 0 )
  {
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v18);
  }
  if ( !wil::g_fIsDebuggerPresent
    && (!wil::g_pfnIsDebuggerPresent
      ? (v20 = !IsDebuggerPresent())
      : (v20 = (unsigned __int8)wil::g_pfnIsDebuggerPresent(v18) == 0),
        v20)
    || (v23 & 2) != 0 )
  {
    if ( g_pfnResultLoggingCallback && !wil::details::g_resultMessageCallbackSet )
    {
      g_pfnResultLoggingCallback(&v22, 0LL, 0LL);
    }
  }
  else
  {
    if ( g_pfnResultLoggingCallback && !wil::details::g_resultMessageCallbackSet )
    {
      g_pfnResultLoggingCallback(&v22, OutputString, 2048LL);
    }
    if ( !OutputString[0] )
    {
      wil::GetFailureLogString((wil *)OutputString, (unsigned __int16 *)0x800, (__int64)&v22, v19);
    }
    OutputDebugStringW(OutputString);
  }
  if ( ((v23 & 4) != 0 || wil::g_fBreakOnFailure) && wil::details::g_pfnDebugBreak )
  {
    wil::details::g_pfnDebugBreak(v18);
  }
  if ( (v23 & 1) != 0 )
  {
    wil::details::WilFailFast((wil::details *)&v22, v17);
  }
}
