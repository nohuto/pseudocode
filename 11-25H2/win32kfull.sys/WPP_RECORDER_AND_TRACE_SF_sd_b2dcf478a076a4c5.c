/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_sd
 * Callers:
 *     ?StartRecalcOld@DesktopRecalc@@YAXPEAUtagWINDOWSTATION@@PEAVCMonitorTopology@@PEBU_GUID@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

int WPP_RECORDER_AND_TRACE_SF_sd(
        __int64 a1,
        char a2,
        char a3,
        void *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        const char *a9,
        ...)
{
  _UNKNOWN **v9; // rax
  const char *v10; // rdi
  __int64 v11; // rbx
  __int64 v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rax
  const char *v18; // rcx
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h] BYREF
  va_list va; // [rsp+A8h] [rbp+50h] BYREF

  va_start(va, a9);
  v9 = &retaddr;
  v10 = a9;
  v11 = -1LL;
  if ( a2 )
  {
    if ( a9 )
    {
      v16 = -1LL;
      do
      {
        ++v16;
      }
      while ( a9[v16] );
      v17 = v16 + 1;
    }
    else
    {
      v17 = 5LL;
    }
    v18 = a9;
    if ( !a9 )
    {
      v18 = "NULL";
    }
    LODWORD(v9) = ((__int64 (__fastcall *)(__int64, __int64, const GUID *, __int64, const char *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
                    a1,
                    43LL,
                    &WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
                    172LL,
                    v18,
                    v17,
                    va,
                    4LL,
                    0LL);
  }
  if ( a3 )
  {
    if ( a9 )
    {
      do
      {
        ++v11;
      }
      while ( a9[v11] );
      v15 = v11 + 1;
    }
    else
    {
      v15 = 5LL;
    }
    if ( !a9 )
    {
      v10 = "NULL";
    }
    LODWORD(v9) = WppAutoLogTrace(
                    a4,
                    4u,
                    7u,
                    (LPGUID)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
                    0xACu,
                    v10,
                    v15,
                    va,
                    4LL,
                    0LL);
  }
  return (int)v9;
}
