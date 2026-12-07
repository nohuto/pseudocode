/*
 * XREFs of WPP_RECORDER_SF_DqsL
 * Callers:
 *     PciRootPmeEventDispatcherHandleEvent
 *     PciRootPmeEventDispatcherRegisterEvent
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_DqsL(PVOID AutoLogContext, UCHAR a2, __int64 a3, USHORT a4, int a5, ...)
{
  const char *v5; // rdi
  __int64 v6; // rbx
  __int64 v10; // rcx
  __int64 v11; // rcx
  const char *v12; // rdx
  __int64 v13; // rbx
  __int64 v15; // [rsp+B8h] [rbp+30h] BYREF
  va_list va; // [rsp+B8h] [rbp+30h]
  __int64 v17; // [rsp+C0h] [rbp+38h] BYREF
  va_list va1; // [rsp+C0h] [rbp+38h]
  const char *v19; // [rsp+C8h] [rbp+40h]
  va_list va2; // [rsp+D0h] [rbp+48h] BYREF

  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v15 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v17 = va_arg(va2, _QWORD);
  v19 = va_arg(va2, const char *);
  v5 = v19;
  v6 = -1LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0 && WPP_GLOBAL_Control->Level >= a2 )
  {
    if ( v19 )
    {
      v10 = -1LL;
      do
      {
        ++v10;
      }
      while ( v19[v10] );
      v11 = v10 + 1;
    }
    else
    {
      v11 = 5LL;
    }
    v12 = v19;
    if ( !v19 )
    {
      v12 = "NULL";
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_73b25eddd3103af6c72fd5b7c02f84d6_Traceguids,
      a4,
      (__int64 *)va,
      4LL,
      (__int64 *)va1,
      8LL,
      v12,
      v11,
      va2,
      4LL,
      0LL);
  }
  if ( v5 )
  {
    do
    {
      ++v6;
    }
    while ( v5[v6] );
    v13 = v6 + 1;
  }
  else
  {
    v13 = 5LL;
  }
  if ( !v5 )
  {
    v5 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           a2,
           6u,
           (LPGUID)&WPP_73b25eddd3103af6c72fd5b7c02f84d6_Traceguids,
           a4,
           va,
           4LL,
           va1,
           8LL,
           v5,
           v13,
           va2,
           4LL,
           0LL);
}
