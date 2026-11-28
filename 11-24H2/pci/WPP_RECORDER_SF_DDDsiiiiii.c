/*
 * XREFs of WPP_RECORDER_SF_DDDsiiiiii @ 0x1400292EC
 * Callers:
 *     PciBridgeRevalidateSpreadResources @ 0x140080B10 (PciBridgeRevalidateSpreadResources.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140034470 (_guard_dispatch_icall.c)
 */

__int64 WPP_RECORDER_SF_DDDsiiiiii(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, ...)
{
  __int64 v5; // rdi
  __int64 v6; // rbx
  __int64 v8; // rcx
  __int64 v9; // rcx
  const char *v10; // rax
  int v12; // [rsp+28h] [rbp-A9h]
  __int64 v13; // [rsp+120h] [rbp+4Fh] BYREF
  va_list va; // [rsp+120h] [rbp+4Fh]
  __int64 v15; // [rsp+128h] [rbp+57h] BYREF
  va_list va1; // [rsp+128h] [rbp+57h]
  __int64 v17; // [rsp+130h] [rbp+5Fh] BYREF
  va_list va2; // [rsp+130h] [rbp+5Fh]
  const char *v19; // [rsp+138h] [rbp+67h]
  __int64 v20; // [rsp+140h] [rbp+6Fh] BYREF
  va_list va3; // [rsp+140h] [rbp+6Fh]
  __int64 v22; // [rsp+148h] [rbp+77h] BYREF
  va_list va4; // [rsp+148h] [rbp+77h]
  __int64 v24; // [rsp+150h] [rbp+7Fh] BYREF
  va_list va5; // [rsp+150h] [rbp+7Fh]
  __int64 v26; // [rsp+158h] [rbp+87h] BYREF
  va_list va6; // [rsp+158h] [rbp+87h]
  __int64 v28; // [rsp+160h] [rbp+8Fh] BYREF
  va_list va7; // [rsp+160h] [rbp+8Fh]
  va_list va8; // [rsp+168h] [rbp+97h] BYREF

  va_start(va8, a5);
  va_start(va7, a5);
  va_start(va6, a5);
  va_start(va5, a5);
  va_start(va4, a5);
  va_start(va3, a5);
  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v13 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v15 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v17 = va_arg(va3, _QWORD);
  v19 = va_arg(va3, const char *);
  va_copy(va4, va3);
  v20 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v22 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v24 = va_arg(va6, _QWORD);
  va_copy(va7, va6);
  v26 = va_arg(va7, _QWORD);
  va_copy(va8, va7);
  v28 = va_arg(va8, _QWORD);
  v5 = (__int64)v19;
  v6 = -1LL;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    if ( v19 )
    {
      v8 = -1LL;
      do
        ++v8;
      while ( v19[v8] );
      v9 = v8 + 1;
    }
    else
    {
      v9 = 5LL;
    }
    v10 = v19;
    if ( !v19 )
      v10 = "NULL";
    ((void (__fastcall *)(_DEVICE_OBJECT *, __int64, void *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, const char *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_83beb9bff6963fc075ca427709017af8_Traceguids,
      44LL,
      (__int64 *)va,
      4LL,
      (__int64 *)va1,
      4LL,
      (__int64 *)va2,
      4LL,
      v10,
      v9,
      (__int64 *)va3,
      8LL,
      (__int64 *)va4,
      8LL,
      (__int64 *)va5,
      8LL,
      (__int64 *)va6,
      8LL,
      (__int64 *)va7,
      8LL,
      va8,
      8LL,
      0LL);
  }
  if ( v5 )
  {
    do
      ++v6;
    while ( *(_BYTE *)(v5 + v6) );
  }
  LOWORD(v12) = 44;
  return WppAutoLogTrace(
           a1,
           4LL,
           4LL,
           &WPP_83beb9bff6963fc075ca427709017af8_Traceguids,
           v12,
           (__int64 *)va,
           4LL,
           (__int64 *)va1,
           4LL,
           (__int64 *)va2);
}
