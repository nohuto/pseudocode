/*
 * XREFs of WPP_RECORDER_SF_sDD
 * Callers:
 *     PciAttemptPendingResetRequest
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_sDD(PVOID AutoLogContext, UCHAR a2, __int64 a3, USHORT a4, int a5, const char *a6, ...)
{
  const char *v6; // rdi
  __int64 v7; // rbx
  __int64 v11; // rcx
  __int64 v12; // rcx
  const char *v13; // rdx
  __int64 v14; // rbx
  __int64 v16; // [rsp+B0h] [rbp+38h] BYREF
  va_list va; // [rsp+B0h] [rbp+38h]
  va_list va1; // [rsp+B8h] [rbp+40h] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v16 = va_arg(va1, _QWORD);
  v6 = a6;
  v7 = -1LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= a2 )
  {
    if ( a6 )
    {
      v11 = -1LL;
      do
      {
        ++v11;
      }
      while ( a6[v11] );
      v12 = v11 + 1;
    }
    else
    {
      v12 = 5LL;
    }
    v13 = a6;
    if ( !a6 )
    {
      v13 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, _QWORD, const char *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_a1d09c455ff93b59f118f63c70ef1214_Traceguids,
      a4,
      v13,
      v12,
      (__int64 *)va,
      4LL,
      va1,
      4LL,
      0LL);
  }
  if ( a6 )
  {
    do
    {
      ++v7;
    }
    while ( a6[v7] );
    v14 = v7 + 1;
  }
  else
  {
    v14 = 5LL;
  }
  if ( !a6 )
  {
    v6 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           a2,
           1u,
           (LPGUID)&WPP_a1d09c455ff93b59f118f63c70ef1214_Traceguids,
           a4,
           v6,
           v14,
           va,
           4LL,
           va1,
           4LL,
           0LL);
}
