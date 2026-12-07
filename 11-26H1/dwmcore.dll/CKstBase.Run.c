/*
 * XREFs of ?Run@CKstBase@@AEAAKXZ
 * Callers:
 *     ?RunKernelThreadStatic@CKstBase@@CAKPEAX@Z
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?EnterWait@DWM@KST@InputTraceLogging@@SAXXZ
 *     ?ExitWait@DWM@KST@InputTraceLogging@@SAXK@Z
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 *     ?ThreadStart@DWM@KST@InputTraceLogging@@SAXK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CKstBase::Run(CKstBase *this)
{
  signed int v2; // ebx
  DWORD CurrentThreadId; // eax
  void *v4; // rdx
  const char *v5; // r9
  signed __int32 LastError; // eax
  char v7; // bp
  int v8; // edi
  const char *v9; // r9
  int v10; // edi
  int v11; // eax
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = 0;
  CurrentThreadId = GetCurrentThreadId();
  *((_DWORD *)this + 6) = CurrentThreadId;
  InputTraceLogging::KST::DWM::ThreadStart(CurrentThreadId);
  if ( !(unsigned int)NtKSTInitialize(*((_QWORD *)this + 4), *((_QWORD *)this + 1)) )
  {
    if ( (*(unsigned __int8 (__fastcall **)(CKstBase *))(*(_QWORD *)this + 16LL))(this) )
    {
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x7B,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\input\\kstbase.cpp",
        v5);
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
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      137LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\input\\kstbase.cpp",
      (const char *)(unsigned int)v2);
  }
  wil::details::SetEvent(*((wil::details **)this + 5), v4);
  if ( v2 >= 0 )
  {
    v7 = 1;
    while ( v7 )
    {
      InputTraceLogging::KST::DWM::EnterWait();
      v8 = NtKSTWait();
      InputTraceLogging::KST::DWM::ExitWait(v8);
      if ( v8 )
      {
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
        v11 = (*(__int64 (__fastcall **)(CKstBase *))(*(_QWORD *)this + 8LL))(this);
        if ( v11 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            171LL,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\input\\kstbase.cpp",
            (const char *)(unsigned int)v11);
        }
      }
      else
      {
        v7 = 0;
      }
    }
  }
  result = (unsigned __int16)v2;
  *((_DWORD *)this + 6) = 0;
  if ( (v2 & 0x1FFF0000) != 0x70000 )
  {
    return (unsigned int)v2;
  }
  return result;
}
