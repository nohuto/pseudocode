/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_sqs
 * Callers:
 *     ?SuppressWindowDisplayChangeWorker@DesktopRecalc@@YAXPEAUtagWND@@_N@Z
 * Callees:
 *     _guard_dispatch_icall
 */

int __fastcall WPP_RECORDER_AND_TRACE_SF_sqs(
        __int64 a1,
        char a2,
        char a3,
        void *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        const char *a9,
        char a10,
        const char *a11)
{
  _UNKNOWN **v11; // rax
  const char *v12; // rsi
  const char *v13; // rdi
  __int64 v14; // rbx
  __int64 v18; // rdx
  __int64 v19; // rdx
  const char *v20; // r8
  __int64 v21; // rax
  __int64 v22; // rax
  const char *v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rbx
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h] BYREF

  v11 = &retaddr;
  v12 = a9;
  v13 = a11;
  v14 = -1LL;
  if ( a2 )
  {
    if ( a11 )
    {
      v18 = -1LL;
      do
      {
        ++v18;
      }
      while ( a11[v18] );
      v19 = v18 + 1;
    }
    else
    {
      v19 = 5LL;
    }
    v20 = a11;
    if ( !a11 )
    {
      v20 = "NULL";
    }
    if ( a9 )
    {
      v21 = -1LL;
      do
      {
        ++v21;
      }
      while ( a9[v21] );
      v22 = v21 + 1;
    }
    else
    {
      v22 = 5LL;
    }
    v23 = a9;
    if ( !a9 )
    {
      v23 = "NULL";
    }
    LODWORD(v11) = ((__int64 (__fastcall *)(__int64, __int64, const GUID *, __int64, const char *, __int64, char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
                     a1,
                     43LL,
                     &WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
                     156LL,
                     v23,
                     v22,
                     &a10,
                     8LL,
                     v20,
                     v19,
                     0LL);
  }
  if ( a3 )
  {
    if ( v13 )
    {
      v24 = -1LL;
      do
      {
        ++v24;
      }
      while ( v13[v24] );
      v25 = v24 + 1;
    }
    else
    {
      v25 = 5LL;
    }
    if ( !v13 )
    {
      v13 = "NULL";
    }
    if ( a9 )
    {
      do
      {
        ++v14;
      }
      while ( a9[v14] );
      v26 = v14 + 1;
    }
    else
    {
      v26 = 5LL;
    }
    if ( !a9 )
    {
      v12 = "NULL";
    }
    LODWORD(v11) = WppAutoLogTrace(
                     a4,
                     4u,
                     7u,
                     (LPGUID)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
                     0x9Cu,
                     v12,
                     v26,
                     &a10,
                     8LL,
                     v13,
                     v25,
                     0LL);
  }
  return (int)v11;
}
