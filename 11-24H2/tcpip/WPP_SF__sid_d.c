/*
 * XREFs of WPP_SF__sid_d @ 0x140170070
 * Callers:
 *     EQoSUpdateActiveStoreNetPolicy @ 0x14016E298 (EQoSUpdateActiveStoreNetPolicy.c)
 *     EQoSpBuildFinalTables @ 0x1402591B8 (EQoSpBuildFinalTables.c)
 *     EQoSpReadAndEstablishPolicyTable @ 0x14026204C (EQoSpReadAndEstablishPolicyTable.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 WPP_SF__sid_d(__int64 a1, unsigned __int16 a2, __int64 a3, char *a4, ...)
{
  unsigned int v4; // ebp
  char *v5; // rbx
  ULONG v8; // edi
  va_list va; // [rsp+90h] [rbp+28h] BYREF

  va_start(va, a4);
  v4 = a2;
  v5 = a4;
  if ( a4 && RtlValidSid(a4) )
  {
    v8 = RtlLengthSid(v5);
  }
  else
  {
    v8 = 5;
    if ( !v5 )
    {
LABEL_6:
      v5 = "NULL";
      return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, char *, _QWORD, char *, __int64, _QWORD))pfnWppTraceMessage)(
               a1,
               43LL,
               a3,
               v4,
               v5,
               v8,
               va,
               4LL,
               0LL);
    }
  }
  if ( !RtlValidSid(v5) )
    goto LABEL_6;
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, char *, _QWORD, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           v4,
           v5,
           v8,
           va,
           4LL,
           0LL);
}
