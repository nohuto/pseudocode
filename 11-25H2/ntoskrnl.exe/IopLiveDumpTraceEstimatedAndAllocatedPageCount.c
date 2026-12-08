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
  va_list v7; // [rsp+38h] [rbp-69h]
  __int64 v8; // [rsp+40h] [rbp-61h]
  __int64 v9; // [rsp+48h] [rbp-59h]
  __int64 v10; // [rsp+50h] [rbp-51h]
  va_list v11; // [rsp+58h] [rbp-49h]
  __int64 v12; // [rsp+60h] [rbp-41h]
  va_list v13; // [rsp+68h] [rbp-39h]
  __int64 v14; // [rsp+70h] [rbp-31h]
  va_list v15; // [rsp+78h] [rbp-29h]
  __int64 v16; // [rsp+80h] [rbp-21h]
  va_list v17; // [rsp+88h] [rbp-19h]
  __int64 v18; // [rsp+90h] [rbp-11h]
  int *v19; // [rsp+98h] [rbp-9h]
  __int64 v20; // [rsp+A0h] [rbp-1h]
  __int64 v21; // [rsp+A8h] [rbp+7h]
  __int64 v22; // [rsp+B0h] [rbp+Fh]
  int *v23; // [rsp+B8h] [rbp+17h]
  __int64 v24; // [rsp+C0h] [rbp+1Fh]
  int *v25; // [rsp+C8h] [rbp+27h]
  __int64 v26; // [rsp+D0h] [rbp+2Fh]
  __int64 v27; // [rsp+100h] [rbp+5Fh] BYREF
  va_list va; // [rsp+100h] [rbp+5Fh]
  __int64 v29; // [rsp+108h] [rbp+67h] BYREF
  va_list va1; // [rsp+108h] [rbp+67h]
  __int64 v31; // [rsp+110h] [rbp+6Fh] BYREF
  va_list va2; // [rsp+110h] [rbp+6Fh]
  __int64 v33; // [rsp+118h] [rbp+77h] BYREF
  va_list va3; // [rsp+118h] [rbp+77h]
  va_list va4; // [rsp+120h] [rbp+7Fh] BYREF

  va_start(va4, a1);
  va_start(va3, a1);
  va_start(va2, a1);
  va_start(va1, a1);
  va_start(va, a1);
  v27 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v29 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v31 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v33 = va_arg(va4, _QWORD);
  v1 = *(_DWORD *)(a1 + 80);
  v4 = (v1 >> 9) & 1;
  v5 = (v1 >> 10) & 1;
  v6 = (v1 >> 12) & 1;
  result = IopLiveDumpIsTracingEnabled();
  if ( result )
  {
    v8 = 8LL;
    va_copy(v7, va);
    v10 = 8LL;
    v9 = v3 + 680;
    v12 = 8LL;
    va_copy(v11, va1);
    va_copy(v13, va2);
    va_copy(v15, va3);
    va_copy(v17, va4);
    v19 = &v4;
    v21 = v3 + 1144;
    v14 = 8LL;
    v23 = &v5;
    v25 = &v6;
    v16 = 8LL;
    v18 = 8LL;
    v20 = 4LL;
    v22 = 8LL;
    v24 = 4LL;
    v26 = 4LL;
    return IopLiveDumpTrace();
  }
  return result;
}
