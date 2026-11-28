/*
 * XREFs of ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180003330
 * Callers:
 *     ?OpenMutexInSession@@YAPEAXKPEAGK@Z @ 0x180002DF0 (-OpenMutexInSession@@YAPEAXKPEAGK@Z.c)
 *     ?_OpenSessionDirectory@@YAPEAXK@Z @ 0x180003150 (-_OpenSessionDirectory@@YAPEAXK@Z.c)
 *     ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x18001D494 (-Acquire@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x18001D608 (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     ?MaybeGetExceptionString@details@wil@@YAXAEBVexception@@PEAG_K@Z @ 0x180022384 (-MaybeGetExceptionString@details@wil@@YAXAEBVexception@@PEAG_K@Z.c)
 *     ?PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z @ 0x1800232D0 (-PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z.c)
 *     ?OpenProcessMutexInSession@CPenProcess@@MEAAPEAXXZ @ 0x1800339A0 (-OpenProcessMutexInSession@CPenProcess@@MEAAPEAXXZ.c)
 *     ?CommandLine@CCtfmonProcessInfo@@UEBAHPEAPEAGAEAUCommandLineData@@@Z @ 0x180035D30 (-CommandLine@CCtfmonProcessInfo@@UEBAHPEAPEAGAEAUCommandLineData@@@Z.c)
 *     ?_PrepareCommandLine@CTabTipProcessInfo@@IEBAHPEAPEAGAEAUCommandLineData@@@Z @ 0x1800361A8 (-_PrepareCommandLine@CTabTipProcessInfo@@IEBAHPEAPEAGAEAUCommandLineData@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 StringCchPrintfW(unsigned __int16 *a1, __int64 a2, const unsigned __int16 *a3, ...)
{
  unsigned __int64 v4; // rdi
  unsigned int v5; // ebx
  int v6; // eax
  __int64 result; // rax
  va_list Args; // [rsp+68h] [rbp+20h] BYREF

  va_start(Args, a3);
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
  {
    result = 2147942487LL;
    if ( a2 )
      *a1 = 0;
  }
  else
  {
    v4 = a2 - 1;
    v5 = 0;
    v6 = _vsnwprintf(a1, a2 - 1, a3, Args);
    if ( v6 < 0 || v6 > v4 )
    {
      a1[v4] = 0;
      return (unsigned int)-2147024774;
    }
    else if ( v6 == v4 )
    {
      a1[v4] = 0;
      return 0LL;
    }
    return v5;
  }
  return result;
}
