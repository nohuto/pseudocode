/*
 * XREFs of IopLiveDumpTraceEstimatedAndAllocatedPageCount
 * Callers:
 *     IopLiveDumpAllocateDumpBuffers
 * Callees:
 *     __security_check_cookie
 *     IopLiveDumpIsTracingEnabled
 *     IopLiveDumpTrace
 */

char IopLiveDumpTraceEstimatedAndAllocatedPageCount(__int64 a1, ...)
{
  unsigned int v1; // edx
  char result; // al
  __int64 v3; // rcx
  int v4; // [rsp+28h] [rbp-79h] BYREF
  int v5; // [rsp+2Ch] [rbp-75h] BYREF
  int v6; // [rsp+30h] [rbp-71h] BYREF
  _QWORD v7[20]; // [rsp+38h] [rbp-69h] BYREF
  __int64 v8; // [rsp+100h] [rbp+5Fh] BYREF
  va_list va; // [rsp+100h] [rbp+5Fh]
  __int64 v10; // [rsp+108h] [rbp+67h] BYREF
  va_list va1; // [rsp+108h] [rbp+67h]
  __int64 v12; // [rsp+110h] [rbp+6Fh] BYREF
  va_list va2; // [rsp+110h] [rbp+6Fh]
  __int64 v14; // [rsp+118h] [rbp+77h] BYREF
  va_list va3; // [rsp+118h] [rbp+77h]
  va_list va4; // [rsp+120h] [rbp+7Fh] BYREF

  va_start(va4, a1);
  va_start(va3, a1);
  va_start(va2, a1);
  va_start(va1, a1);
  va_start(va, a1);
  v8 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v10 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v12 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v14 = va_arg(va4, _QWORD);
  v1 = *(_DWORD *)(a1 + 80);
  v4 = (v1 >> 9) & 1;
  v5 = (v1 >> 10) & 1;
  v6 = (v1 >> 12) & 1;
  result = IopLiveDumpIsTracingEnabled();
  if ( result )
  {
    v7[1] = 8LL;
    va_copy((va_list)v7, va);
    v7[3] = 8LL;
    v7[2] = v3 + 680;
    v7[5] = 8LL;
    va_copy((va_list)&v7[4], va1);
    va_copy((va_list)&v7[6], va2);
    va_copy((va_list)&v7[8], va3);
    va_copy((va_list)&v7[10], va4);
    v7[12] = &v4;
    v7[14] = v3 + 1144;
    v7[7] = 8LL;
    v7[16] = &v5;
    v7[18] = &v6;
    v7[9] = 8LL;
    v7[11] = 8LL;
    v7[13] = 4LL;
    v7[15] = 8LL;
    v7[17] = 4LL;
    v7[19] = 4LL;
    return IopLiveDumpTrace((__int64)LIVEDUMP_EVENT_ESTIMATED_AND_ALLOCATED_MEMORY_PAGES, 10LL, (__int64)v7);
  }
  return result;
}
