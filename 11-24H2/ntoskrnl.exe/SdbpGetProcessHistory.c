/*
 * XREFs of SdbpGetProcessHistory
 * Callers:
 *     SdbpInitializeSearchDBContext
 * Callees:
 *     AslAlloc
 *     AslEnvVarQuery
 *     AslLogCallPrintf
 *     memmove
 */

_WORD *__fastcall SdbpGetProcessHistory(WCHAR *a1, _WORD *a2, _WORD *a3)
{
  __int64 v5; // rsi
  __int64 v6; // rbx
  __int64 v7; // rcx
  int v8; // r13d
  int v9; // eax
  __int64 v10; // rdx
  unsigned __int64 v11; // rbp
  _WORD *v12; // rdi
  _WORD *v13; // r14
  _WORD *result; // rax
  _WORD *v15; // rcx
  _WORD *v16; // rdi
  size_t v17; // rbx
  _WORD *v18; // rdi
  unsigned __int64 v20; // [rsp+88h] [rbp+20h] BYREF

  v5 = -1LL;
  v20 = 0LL;
  v6 = -1LL;
  do
  {
    ++v6;
  }
  while ( a2[v6] );
  do
  {
    ++v5;
  }
  while ( a3[v5] );
  v8 = AslEnvVarQuery(a1, L"__PROCESS_HISTORY", 0x11uLL, 0LL, 0LL, &v20);
  v9 = v5 + v6;
  if ( v8 == -1073741789 )
  {
    v10 = v20 + (unsigned int)(v9 + 2);
  }
  else
  {
    v10 = (unsigned int)(v9 + 1);
  }
  v11 = 2 * v10;
  v12 = AslAlloc(v7, 2 * v10);
  v13 = v12;
  if ( v12 )
  {
    *v12 = 0;
    if ( v8 == -1073741789 )
    {
      v20 = v11;
      if ( (int)AslEnvVarQuery(a1, L"__PROCESS_HISTORY", 0x11uLL, v12, v11 >> 1, &v20) >= 0 )
      {
        v15 = &v12[v20];
        v16 = v15 - 1;
        if ( *(v15 - 1) != 59 )
        {
          v16 = &v13[v20];
          *v15 = 59;
        }
        v12 = v16 + 1;
      }
    }
    v17 = (unsigned int)v6;
    memmove(v12, a2, v17 * 2);
    v18 = &v12[v17];
    memmove(v18, a3, 2LL * (unsigned int)v5);
    result = v13;
    v18[(unsigned int)v5] = 0;
  }
  else
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpGetProcessHistory",
      2383LL,
      (__int64)"Unable to allocate process history buffer");
    return 0LL;
  }
  return result;
}
