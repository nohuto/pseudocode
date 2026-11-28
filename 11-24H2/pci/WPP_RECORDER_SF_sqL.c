/*
 * XREFs of WPP_RECORDER_SF_sqL @ 0x140014904
 * Callers:
 *     PciCancelStateTransition @ 0x14006CA78 (PciCancelStateTransition.c)
 *     PciCommitStateTransition @ 0x14006DD20 (PciCommitStateTransition.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140034470 (_guard_dispatch_icall.c)
 */

__int64 WPP_RECORDER_SF_sqL(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4, int a5, const char *a6, ...)
{
  const char *v6; // rdi
  __int64 v7; // rbx
  __int64 v10; // rbx
  __int64 v12; // rdx
  __int64 v13; // rdx
  const char *v14; // rcx
  int v15; // [rsp+20h] [rbp-48h]
  __int64 v16; // [rsp+A0h] [rbp+38h] BYREF
  va_list va; // [rsp+A0h] [rbp+38h]
  va_list va1; // [rsp+A8h] [rbp+40h] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v16 = va_arg(va1, _QWORD);
  v6 = a6;
  v7 = -1LL;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    if ( a6 )
    {
      v12 = -1LL;
      do
        ++v12;
      while ( a6[v12] );
      v13 = v12 + 1;
    }
    else
    {
      v13 = 5LL;
    }
    v14 = a6;
    if ( !a6 )
      v14 = "NULL";
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->AttachedDevice,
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
      ++v7;
    while ( a6[v7] );
    v10 = v7 + 1;
  }
  else
  {
    v10 = 5LL;
  }
  if ( !a6 )
    v6 = "NULL";
  LOWORD(v15) = a4;
  return WppAutoLogTrace(
           a1,
           4LL,
           2LL,
           &WPP_5d58d0f95d6c388f1198402a0990f3a3_Traceguids,
           v15,
           v6,
           v10,
           (__int64 *)va,
           8LL,
           va1);
}
