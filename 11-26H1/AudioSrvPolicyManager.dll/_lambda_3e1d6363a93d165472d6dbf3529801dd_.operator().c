/*
 * XREFs of _lambda_3e1d6363a93d165472d6dbf3529801dd_::operator()
 * Callers:
 *     ?OnPowerResumeSuspend@CWindowsPolicyManager@@UEAAJ_N@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?QueueGenericWorkItem@@YAJV?$function@$$A6AXXZ@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TsSessionGetPrimaryConsoleAudioSession@@YAJPEAPEAVTSSession@@@Z
 *     ?TsSessionRequiresReevaluationOfAudioInStandby@@YA_NPEBVTSSession@@@Z
 */

__int64 lambda_3e1d6363a93d165472d6dbf3529801dd_::operator()()
{
  _RTL_CRITICAL_SECTION *v0; // rbx
  int PrimaryConsoleAudioSession; // eax
  unsigned int v2; // edi
  int *v4; // rcx
  int v5; // eax
  int v6[2]; // [rsp+20h] [rbp-48h] BYREF
  int v7; // [rsp+28h] [rbp-40h]
  int *v8; // [rsp+58h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  struct TSSession *v10; // [rsp+70h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v11; // [rsp+78h] [rbp+10h] BYREF

  v0 = (_RTL_CRITICAL_SECTION *)((char *)g_ApplicationManager + 32);
  v10 = 0LL;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)g_ApplicationManager + 32));
  v11 = v0;
  PrimaryConsoleAudioSession = TsSessionGetPrimaryConsoleAudioSession(&v10);
  v2 = PrimaryConsoleAudioSession;
  if ( PrimaryConsoleAudioSession >= 0 )
  {
    if ( TsSessionRequiresReevaluationOfAudioInStandby(v10) )
    {
      *(_QWORD *)v6 = &off_180054150;
      v7 = *v4;
      v8 = v6;
      v5 = QueueGenericWorkItem((__int64)v6);
      if ( v5 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2274LL,
          (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
          (const char *)(unsigned int)v5);
      }
    }
    if ( v0 )
    {
      LeaveCriticalSection(v0);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2274LL,
      (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
      (const char *)(unsigned int)PrimaryConsoleAudioSession);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v11);
    return v2;
  }
}
