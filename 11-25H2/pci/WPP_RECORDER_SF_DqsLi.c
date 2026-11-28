/*
 * XREFs of WPP_RECORDER_SF_DqsLi @ 0x1400318FC
 * Callers:
 *     PciRootPmeEventDispatcherHandleEvent @ 0x140030FA4 (PciRootPmeEventDispatcherHandleEvent.c)
 *     PciRootPmeEventDispatcherRegisterEvent @ 0x140031268 (PciRootPmeEventDispatcherRegisterEvent.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1400343D0 (_guard_dispatch_icall.c)
 */

__int64 WPP_RECORDER_SF_DqsLi(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4, int a5, ...)
{
  const char *v5; // rdi
  __int64 v6; // rbx
  __int64 v9; // rdx
  __int64 v10; // rdx
  const char *v11; // rcx
  int v13; // [rsp+20h] [rbp-78h]
  __int64 v14; // [rsp+C8h] [rbp+30h] BYREF
  va_list va; // [rsp+C8h] [rbp+30h]
  __int64 v16; // [rsp+D0h] [rbp+38h] BYREF
  va_list va1; // [rsp+D0h] [rbp+38h]
  const char *v18; // [rsp+D8h] [rbp+40h]
  va_list va2; // [rsp+E0h] [rbp+48h] BYREF

  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v14 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v16 = va_arg(va2, _QWORD);
  v18 = va_arg(va2, const char *);
  v5 = v18;
  v6 = -1LL;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x20) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    if ( v18 )
    {
      v9 = -1LL;
      do
        ++v9;
      while ( v18[v9] );
      v10 = v9 + 1;
    }
    else
    {
      v10 = 5LL;
    }
    v11 = v18;
    if ( !v18 )
      v11 = "NULL";
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_73b25eddd3103af6c72fd5b7c02f84d6_Traceguids,
      a4,
      (__int64 *)va,
      4LL,
      (__int64 *)va1,
      8LL,
      v11,
      v10,
      va2);
  }
  if ( v5 )
  {
    do
      ++v6;
    while ( v5[v6] );
  }
  if ( !v5 )
    v5 = "NULL";
  LOWORD(v13) = a4;
  return WppAutoLogTrace(
           a1,
           4LL,
           6LL,
           &WPP_73b25eddd3103af6c72fd5b7c02f84d6_Traceguids,
           v13,
           (__int64 *)va,
           4LL,
           (__int64 *)va1,
           8LL,
           v5);
}
