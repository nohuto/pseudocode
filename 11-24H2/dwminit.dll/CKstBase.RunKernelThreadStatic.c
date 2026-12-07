/*
 * XREFs of ?RunKernelThreadStatic@CKstBase@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?EnterWait@DWM@KST@InputTraceLogging@@SAXXZ
 *     ?ExitWait@DWM@KST@InputTraceLogging@@SAXK@Z
 *     ?ThreadStart@DWM@KST@InputTraceLogging@@SAXK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CKstBase::RunKernelThreadStatic(LPVOID lpThreadParameter)
{
  signed int v2; // ebx
  DWORD CurrentThreadId; // eax
  const char *v4; // r9
  signed __int32 LastError; // eax
  __int64 v6; // r8
  const char *v7; // r9
  int v8; // edi
  const char *v9; // r9
  int v10; // edi
  int v11; // eax
  __int64 v12; // r8
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = 0;
  CurrentThreadId = GetCurrentThreadId();
  *((_DWORD *)lpThreadParameter + 6) = CurrentThreadId;
  InputTraceLogging::KST::DWM::ThreadStart(CurrentThreadId);
  if ( !(unsigned int)NtKSTInitialize(*((_QWORD *)lpThreadParameter + 4), *((_QWORD *)lpThreadParameter + 1)) )
  {
    if ( (*(unsigned __int8 (__fastcall **)(LPVOID))(*(_QWORD *)lpThreadParameter + 16LL))(lpThreadParameter) )
    {
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x7B,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\input\\kstbase.cpp",
        v4);
    }
    LastError = GetLastError();
    v2 = LastError;
    if ( LastError > 0 )
    {
      v2 = (unsigned __int16)LastError | 0x80070000;
    }
    if ( v2 >= 0 )
    {
      v2 = -2147467259;
    }
    wil::details::in1diag3::_Log_Hr(retaddr, 137LL, v6, (const char *)(unsigned int)v2);
  }
  if ( !SetEvent(*((HANDLE *)lpThreadParameter + 5)) )
  {
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x9D3,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/resource.h",
      v7);
  }
  if ( v2 >= 0 )
  {
    while ( 1 )
    {
      InputTraceLogging::KST::DWM::EnterWait();
      v8 = NtKSTWait();
      InputTraceLogging::KST::DWM::ExitWait(v8);
      if ( !v8 )
      {
        break;
      }
      v10 = v8 - 1;
      if ( !v10 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          167LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\input\\kstbase.cpp",
          v9);
      }
      if ( v10 != 1 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          176LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\input\\kstbase.cpp",
          v9);
      }
      v11 = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)lpThreadParameter + 8LL))(lpThreadParameter);
      if ( v11 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(retaddr, 171LL, v12, (const char *)(unsigned int)v11);
      }
    }
  }
  *((_DWORD *)lpThreadParameter + 6) = 0;
  result = (unsigned __int16)v2;
  if ( (v2 & 0x1FFF0000) != 0x70000 )
  {
    return (unsigned int)v2;
  }
  return result;
}
