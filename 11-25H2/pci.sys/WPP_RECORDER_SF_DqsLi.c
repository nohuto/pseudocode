/*
 * XREFs of WPP_RECORDER_SF_DqsLi
 * Callers:
 *     PciRootPmeEventDispatcherHandleEvent
 *     PciRootPmeEventDispatcherRegisterEvent
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_DqsLi(PVOID AutoLogContext, __int64 a2, __int64 a3, USHORT a4, int a5, char a6, ...)
{
  const char *v6; // rdi
  __int64 v7; // rbx
  __int64 v10; // rdx
  __int64 v11; // rdx
  const char *v12; // rcx
  __int64 v13; // rbx
  __int64 v15; // [rsp+D0h] [rbp+38h] BYREF
  va_list va; // [rsp+D0h] [rbp+38h]
  const char *v17; // [rsp+D8h] [rbp+40h]
  __int64 v18; // [rsp+E0h] [rbp+48h] BYREF
  va_list va1; // [rsp+E0h] [rbp+48h]
  va_list va2; // [rsp+E8h] [rbp+50h] BYREF

  va_start(va2, a6);
  va_start(va1, a6);
  va_start(va, a6);
  v15 = va_arg(va1, _QWORD);
  v17 = va_arg(va1, const char *);
  va_copy(va2, va1);
  v18 = va_arg(va2, _QWORD);
  v6 = v17;
  v7 = -1LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( v17 )
    {
      v10 = -1LL;
      do
      {
        ++v10;
      }
      while ( v17[v10] );
      v11 = v10 + 1;
    }
    else
    {
      v11 = 5LL;
    }
    v12 = v17;
    if ( !v17 )
    {
      v12 = "NULL";
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_73b25eddd3103af6c72fd5b7c02f84d6_Traceguids,
      a4,
      &a6,
      4LL,
      (__int64 *)va,
      8LL,
      v12,
      v11,
      (__int64 *)va1,
      4LL,
      va2);
  }
  if ( v6 )
  {
    do
    {
      ++v7;
    }
    while ( v6[v7] );
    v13 = v7 + 1;
  }
  else
  {
    v13 = 5LL;
  }
  if ( !v6 )
  {
    v6 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           6u,
           (LPGUID)&WPP_73b25eddd3103af6c72fd5b7c02f84d6_Traceguids,
           a4,
           &a6,
           4LL,
           va,
           8LL,
           v6,
           v13,
           va1,
           4LL,
           va2,
           8LL,
           0LL);
}
