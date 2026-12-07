/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qDqs
 * Callers:
 *     ?FreezeChangeNotify@tagPROCESSINFO@@SAXPEAPEAU_EPROCESS@@K@Z
 * Callees:
 *     _guard_dispatch_icall
 */

int __fastcall WPP_RECORDER_AND_TRACE_SF_qDqs(
        __int64 a1,
        char a2,
        char a3,
        void *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        char a9,
        char a10,
        char a11,
        const char *a12)
{
  _UNKNOWN **v12; // rax
  const char *v13; // rdi
  __int64 v14; // rbx
  __int64 v18; // rax
  __int64 v19; // rax
  const char *v20; // rcx
  __int64 v21; // rbx
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h] BYREF

  v12 = &retaddr;
  v13 = a12;
  v14 = -1LL;
  if ( a2 )
  {
    if ( a12 )
    {
      v18 = -1LL;
      do
      {
        ++v18;
      }
      while ( a12[v18] );
      v19 = v18 + 1;
    }
    else
    {
      v19 = 5LL;
    }
    v20 = a12;
    if ( !a12 )
    {
      v20 = "NULL";
    }
    LODWORD(v12) = ((__int64 (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, char *, __int64, char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
                     a1,
                     43LL,
                     &WPP_a80c74b663d43c3e830cb5aaaabb2b63_Traceguids,
                     36LL,
                     &a9,
                     8LL,
                     &a10,
                     4LL,
                     &a11,
                     8LL,
                     v20,
                     v19,
                     0LL);
  }
  if ( a3 )
  {
    if ( v13 )
    {
      do
      {
        ++v14;
      }
      while ( v13[v14] );
      v21 = v14 + 1;
    }
    else
    {
      v21 = 5LL;
    }
    if ( !v13 )
    {
      v13 = "NULL";
    }
    LODWORD(v12) = WppAutoLogTrace(
                     a4,
                     4u,
                     0xEu,
                     (LPGUID)&WPP_a80c74b663d43c3e830cb5aaaabb2b63_Traceguids,
                     0x24u,
                     &a9,
                     8LL,
                     &a10,
                     4LL,
                     &a11,
                     8LL,
                     v13,
                     v21,
                     0LL);
  }
  return (int)v12;
}
