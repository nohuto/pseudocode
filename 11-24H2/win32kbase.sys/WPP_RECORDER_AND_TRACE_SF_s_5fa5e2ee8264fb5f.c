/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_s
 * Callers:
 *     ?dumpLeaks@@YAHPEAU_LIST_ENTRY@@PEAD@Z
 *     ?DumpPointerEventInt@@YAXPEAUtagPOINTEREVENTINT@@@Z
 *     ?dumpRimDevLeaksAndCleanup@@YAHPEAU_LIST_ENTRY@@PEAD@Z
 *     ?PostInertiaMessage@CInertiaManager@@QEBA_NIPEBUINERTIA_INFO_INTERNAL@@UtagPOINT@@1@Z
 *     RIMConfigurePointerDevice
 *     tracePointerFlags
 * Callees:
 *     _guard_dispatch_icall
 */

int __fastcall WPP_RECORDER_AND_TRACE_SF_s(
        __int64 a1,
        char a2,
        char a3,
        void *a4,
        UCHAR a5,
        ULONG MessageFlags,
        USHORT MessageNumber,
        GUID *MessageGuid,
        const char *a9)
{
  const char *v9; // rdi
  __int64 v13; // rbx
  __int64 v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rdx
  const char *v17; // rcx

  v9 = a9;
  v13 = -1LL;
  if ( a2 )
  {
    if ( a9 )
    {
      v15 = -1LL;
      do
      {
        ++v15;
      }
      while ( a9[v15] );
      v16 = v15 + 1;
    }
    else
    {
      v16 = 5LL;
    }
    v17 = a9;
    if ( !a9 )
    {
      v17 = "NULL";
    }
    LODWORD(a1) = ((__int64 (__fastcall *)(__int64, __int64, GUID *, _QWORD, const char *, __int64, _QWORD))pfnWppTraceMessage)(
                    a1,
                    43LL,
                    MessageGuid,
                    MessageNumber,
                    v17,
                    v16,
                    0LL);
  }
  if ( a3 )
  {
    if ( a9 )
    {
      do
      {
        ++v13;
      }
      while ( a9[v13] );
      v14 = v13 + 1;
    }
    else
    {
      v14 = 5LL;
    }
    if ( !a9 )
    {
      v9 = "NULL";
    }
    LODWORD(a1) = WppAutoLogTrace(a4, a5, MessageFlags, MessageGuid, MessageNumber, v9, v14, 0LL);
  }
  return a1;
}
