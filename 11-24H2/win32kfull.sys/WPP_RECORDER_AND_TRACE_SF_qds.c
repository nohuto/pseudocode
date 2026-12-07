/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qds
 * Callers:
 *     ?s_xxxOnWindowRestoreFromMinimized@CRecalcProp@@SA_NPEAUtagWND@@_N@Z
 *     ?SignalRecalcWork@CRecalcProp@@QEAAXW4SignalReason@DesktopRecalc@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

int __fastcall WPP_RECORDER_AND_TRACE_SF_qds(
        __int64 a1,
        char a2,
        char a3,
        void *a4,
        UCHAR a5,
        __int64 a6,
        USHORT MessageNumber,
        __int64 a8,
        char a9,
        char a10,
        const char *a11)
{
  _UNKNOWN **v11; // rax
  const char *v12; // rdi
  __int64 v13; // rbx
  __int64 v17; // rax
  __int64 v18; // rax
  const char *v19; // rcx
  __int64 v20; // rbx
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h] BYREF

  v11 = &retaddr;
  v12 = a11;
  v13 = -1LL;
  if ( a2 )
  {
    if ( a11 )
    {
      v17 = -1LL;
      do
      {
        ++v17;
      }
      while ( a11[v17] );
      v18 = v17 + 1;
    }
    else
    {
      v18 = 5LL;
    }
    v19 = a11;
    if ( !a11 )
    {
      v19 = "NULL";
    }
    LODWORD(v11) = ((__int64 (__fastcall *)(__int64, __int64, const GUID *, _QWORD, char *, __int64, char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
                     a1,
                     43LL,
                     &WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
                     MessageNumber,
                     &a9,
                     8LL,
                     &a10,
                     4LL,
                     v19,
                     v18,
                     0LL);
  }
  if ( a3 )
  {
    if ( v12 )
    {
      do
      {
        ++v13;
      }
      while ( v12[v13] );
      v20 = v13 + 1;
    }
    else
    {
      v20 = 5LL;
    }
    if ( !v12 )
    {
      v12 = "NULL";
    }
    LODWORD(v11) = WppAutoLogTrace(
                     a4,
                     a5,
                     7u,
                     (LPGUID)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
                     MessageNumber,
                     &a9,
                     8LL,
                     &a10,
                     4LL,
                     v12,
                     v20,
                     0LL);
  }
  return (int)v11;
}
