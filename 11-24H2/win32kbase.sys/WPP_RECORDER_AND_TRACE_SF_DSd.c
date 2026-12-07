/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_DSd
 * Callers:
 *     RIMRegisterForDeviceChangeNotifications
 * Callees:
 *     _guard_dispatch_icall
 */

void WPP_RECORDER_AND_TRACE_SF_DSd(
        __int64 a1,
        char a2,
        char a3,
        void *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        ...)
{
  const wchar_t *v8; // rbx
  __int64 v9; // rdi
  __int64 v13; // rsi
  __int64 v14; // rax
  __int64 v15; // rax
  const wchar_t *v16; // rcx
  bool v17; // zf
  __int64 v18; // [rsp+D0h] [rbp+48h] BYREF
  va_list va; // [rsp+D0h] [rbp+48h]
  const wchar_t *v20; // [rsp+D8h] [rbp+50h]
  va_list va1; // [rsp+E0h] [rbp+58h] BYREF

  va_start(va1, a8);
  va_start(va, a8);
  v18 = va_arg(va1, _QWORD);
  v20 = va_arg(va1, const wchar_t *);
  v8 = v20;
  v9 = -1LL;
  v13 = 10LL;
  if ( a2 )
  {
    if ( v20 )
    {
      v14 = -1LL;
      do
      {
        ++v14;
      }
      while ( v20[v14] );
      v15 = 2 * v14 + 2;
    }
    else
    {
      v15 = 10LL;
    }
    v16 = v20;
    if ( !v20 )
    {
      v16 = L"NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, __int64 *, __int64, const wchar_t *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      a1,
      43LL,
      &WPP_1ba86c03915830a8f9a223f96d953441_Traceguids,
      48LL,
      (__int64 *)va,
      4LL,
      v16,
      v15,
      va1,
      4LL,
      0LL);
  }
  if ( a3 )
  {
    v17 = v8 == 0LL;
    if ( v8 )
    {
      do
      {
        ++v9;
      }
      while ( v8[v9] );
      v13 = 2 * v9 + 2;
      v17 = v8 == 0LL;
    }
    if ( v17 )
    {
      v8 = L"NULL";
    }
    WppAutoLogTrace(
      a4,
      4u,
      1u,
      (LPGUID)&WPP_1ba86c03915830a8f9a223f96d953441_Traceguids,
      0x30u,
      va,
      4LL,
      v8,
      v13,
      va1,
      4LL,
      0LL);
  }
}
