/*
 * XREFs of WPP_RECORDER_SF_sqL
 * Callers:
 *     PciCancelStateTransition
 *     PciCommitStateTransition
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_sqL(PVOID AutoLogContext, __int64 a2, __int64 a3, USHORT a4, int a5, const char *a6, ...)
{
  const char *v6; // rdi
  __int64 v7; // rbx
  __int64 v10; // rbx
  __int64 v12; // rdx
  __int64 v13; // rdx
  const char *v14; // rcx
  __int64 v15; // [rsp+A0h] [rbp+38h] BYREF
  va_list va; // [rsp+A0h] [rbp+38h]
  va_list va1; // [rsp+A8h] [rbp+40h] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v15 = va_arg(va1, _QWORD);
  v6 = a6;
  v7 = -1LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 2) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( a6 )
    {
      v12 = -1LL;
      do
      {
        ++v12;
      }
      while ( a6[v12] );
      v13 = v12 + 1;
    }
    else
    {
      v13 = 5LL;
    }
    v14 = a6;
    if ( !a6 )
    {
      v14 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, _QWORD, const char *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_5d58d0f95d6c388f1198402a0990f3a3_Traceguids,
      a4,
      v14,
      v13,
      (__int64 *)va,
      8LL,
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
    v10 = v7 + 1;
  }
  else
  {
    v10 = 5LL;
  }
  if ( !a6 )
  {
    v6 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           2u,
           (LPGUID)&WPP_5d58d0f95d6c388f1198402a0990f3a3_Traceguids,
           a4,
           v6,
           v10,
           va,
           8LL,
           va1,
           4LL,
           0LL);
}
