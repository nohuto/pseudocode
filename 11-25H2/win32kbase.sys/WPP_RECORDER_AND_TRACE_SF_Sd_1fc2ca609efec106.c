/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_Sd
 * Callers:
 *     RIMDeviceNotifyAsyncWorkItem
 *     RIMDeviceNotifyUsingAsyncInputWork
 * Callees:
 *     _guard_dispatch_icall
 */

int WPP_RECORDER_AND_TRACE_SF_Sd(
        __int64 a1,
        char a2,
        char a3,
        void *a4,
        __int64 a5,
        __int64 a6,
        USHORT MessageNumber,
        __int64 a8,
        const wchar_t *a9,
        ...)
{
  _UNKNOWN **v9; // rax
  const wchar_t *v10; // rbx
  __int64 v11; // rdi
  __int64 v15; // rsi
  bool v16; // zf
  __int64 v17; // rax
  __int64 v18; // rax
  const wchar_t *v19; // rcx
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h] BYREF
  va_list va; // [rsp+B8h] [rbp+50h] BYREF

  va_start(va, a9);
  v9 = &retaddr;
  v10 = a9;
  v11 = -1LL;
  v15 = 10LL;
  if ( a2 )
  {
    if ( a9 )
    {
      v17 = -1LL;
      do
      {
        ++v17;
      }
      while ( a9[v17] );
      v18 = 2 * v17 + 2;
    }
    else
    {
      v18 = 10LL;
    }
    v19 = a9;
    if ( !a9 )
    {
      v19 = L"NULL";
    }
    LODWORD(v9) = ((__int64 (__fastcall *)(__int64, __int64, const GUID *, _QWORD, const wchar_t *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
                    a1,
                    43LL,
                    &WPP_c0340dd3147d303657ef2ca4cfed9609_Traceguids,
                    MessageNumber,
                    v19,
                    v18,
                    va,
                    4LL,
                    0LL);
  }
  if ( a3 )
  {
    v16 = a9 == 0LL;
    if ( a9 )
    {
      do
      {
        ++v11;
      }
      while ( a9[v11] );
      v15 = 2 * v11 + 2;
      v16 = a9 == 0LL;
    }
    if ( v16 )
    {
      v10 = L"NULL";
    }
    LODWORD(v9) = WppAutoLogTrace(
                    a4,
                    4u,
                    1u,
                    (LPGUID)&WPP_c0340dd3147d303657ef2ca4cfed9609_Traceguids,
                    MessageNumber,
                    v10,
                    v15,
                    va,
                    4LL,
                    0LL);
  }
  return (int)v9;
}
