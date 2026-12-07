/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qsllll
 * Callers:
 *     xxxGetScrollBarInfo
 * Callees:
 *     _guard_dispatch_icall
 */

void WPP_RECORDER_AND_TRACE_SF_qsllll(
        __int64 a1,
        char a2,
        char a3,
        void *a4,
        __int64 a5,
        __int64 a6,
        USHORT MessageNumber,
        GUID *MessageGuid,
        ...)
{
  const char *v8; // rdi
  __int64 v9; // rbx
  __int64 v13; // rax
  __int64 v14; // rax
  const char *v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // [rsp+F0h] [rbp+48h] BYREF
  va_list va; // [rsp+F0h] [rbp+48h]
  const char *v19; // [rsp+F8h] [rbp+50h]
  __int64 v20; // [rsp+100h] [rbp+58h] BYREF
  va_list va1; // [rsp+100h] [rbp+58h]
  __int64 v22; // [rsp+108h] [rbp+60h] BYREF
  va_list va2; // [rsp+108h] [rbp+60h]
  __int64 v24; // [rsp+110h] [rbp+68h] BYREF
  va_list va3; // [rsp+110h] [rbp+68h]
  va_list va4; // [rsp+118h] [rbp+70h] BYREF

  va_start(va4, MessageGuid);
  va_start(va3, MessageGuid);
  va_start(va2, MessageGuid);
  va_start(va1, MessageGuid);
  va_start(va, MessageGuid);
  v17 = va_arg(va1, _QWORD);
  v19 = va_arg(va1, const char *);
  va_copy(va2, va1);
  v20 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v22 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v24 = va_arg(va4, _QWORD);
  v8 = v19;
  v9 = -1LL;
  if ( a2 )
  {
    if ( v19 )
    {
      v13 = -1LL;
      do
      {
        ++v13;
      }
      while ( v19[v13] );
      v14 = v13 + 1;
    }
    else
    {
      v14 = 5LL;
    }
    v15 = v19;
    if ( !v19 )
    {
      v15 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, GUID *, _QWORD, __int64 *, __int64, const char *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      a1,
      43LL,
      MessageGuid,
      MessageNumber,
      (__int64 *)va,
      8LL,
      v15,
      v14,
      (__int64 *)va1,
      4LL,
      (__int64 *)va2,
      4LL,
      (__int64 *)va3,
      4LL,
      va4,
      4LL,
      0LL);
  }
  if ( a3 )
  {
    if ( v8 )
    {
      do
      {
        ++v9;
      }
      while ( v8[v9] );
      v16 = v9 + 1;
    }
    else
    {
      v16 = 5LL;
    }
    if ( !v8 )
    {
      v8 = "NULL";
    }
    WppAutoLogTrace(
      a4,
      4u,
      9u,
      MessageGuid,
      MessageNumber,
      va,
      8LL,
      v8,
      v16,
      va1,
      4LL,
      va2,
      4LL,
      va3,
      4LL,
      va4,
      4LL,
      0LL);
  }
}
