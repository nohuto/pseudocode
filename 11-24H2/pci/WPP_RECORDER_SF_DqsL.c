/*
 * XREFs of WPP_RECORDER_SF_DqsL @ 0x14003163C
 * Callers:
 *     PciRootPmeEventDispatcherHandleEvent @ 0x140031044 (PciRootPmeEventDispatcherHandleEvent.c)
 *     PciRootPmeEventDispatcherRegisterEvent @ 0x140031308 (PciRootPmeEventDispatcherRegisterEvent.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140034470 (_guard_dispatch_icall.c)
 */

__int64 WPP_RECORDER_SF_DqsL(__int64 a1, unsigned __int8 a2, _DWORD a3, unsigned __int16 a4, __int64 a5, ...)
{
  const char *v5; // rdi
  __int64 v6; // rbx
  unsigned int v9; // esi
  __int64 v10; // rcx
  __int64 v11; // rcx
  const char *v12; // rdx
  int v14; // [rsp+20h] [rbp-68h]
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
  v9 = a2;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x20) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= a2 )
  {
    if ( v19 )
    {
      v10 = -1LL;
      do
        ++v10;
      while ( v19[v10] );
      v11 = v10 + 1;
    }
    else
    {
      v11 = 5LL;
    }
    v12 = v19;
    if ( !v19 )
      v12 = "NULL";
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_73b25eddd3103af6c72fd5b7c02f84d6_Traceguids,
      a4,
      (__int64 *)va,
      4LL,
      (__int64 *)va1,
      8LL,
      v12,
      v11,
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
  LOWORD(v14) = a4;
  return WppAutoLogTrace(
           a1,
           v9,
           6LL,
           &WPP_73b25eddd3103af6c72fd5b7c02f84d6_Traceguids,
           v14,
           (__int64 *)va,
           4LL,
           (__int64 *)va1,
           8LL,
           v5);
}
