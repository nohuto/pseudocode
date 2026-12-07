/*
 * XREFs of AslEnvExpandStrings2
 * Callers:
 *     SdbpResolveMatchingFile
 * Callees:
 *     AslAlloc
 *     AslEnvExpandStrings
 *     AslFree
 *     AslLogCallPrintf
 *     AslpEnvResolveVars
 */

__int64 __fastcall AslEnvExpandStrings2(
        WCHAR *a1,
        const wchar_t *a2,
        _WORD *a3,
        unsigned __int64 a4,
        _QWORD *a5,
        unsigned __int16 a6,
        unsigned __int16 a7)
{
  __int64 v8; // rsi
  __int64 v9; // rbx
  wchar_t *v10; // rdi
  wchar_t *v11; // rbp
  unsigned int v12; // ebx
  _QWORD *v13; // r14
  unsigned __int16 v14; // r13
  __int64 v15; // rcx
  int v16; // ebx
  __int64 v17; // rcx
  __int64 v18; // rdx
  const char *v19; // r9
  __int64 v20; // r8
  int v21; // eax
  __int16 v23[4]; // [rsp+20h] [rbp-58h]
  __int64 v25; // [rsp+88h] [rbp+10h] BYREF
  unsigned __int64 v26; // [rsp+98h] [rbp+20h]

  v26 = a4;
  v8 = -1LL;
  LODWORD(v25) = 0;
  v9 = -1LL;
  v10 = (wchar_t *)a2;
  v11 = 0LL;
  do
  {
    ++v9;
  }
  while ( a2[v9] );
  v12 = v9 + 1;
  if ( a3 )
  {
    *a3 = 0;
  }
  v13 = a5;
  if ( a5 )
  {
    *a5 = 0LL;
  }
  v14 = a7;
  if ( (unsigned int)AslpEnvResolveVars(a2, v12, 0LL, 0, a6, a7, (unsigned int *)&v25) != -1073741789 )
  {
    v16 = -1073741595;
    AslLogCallPrintf(
      1LL,
      (__int64)"AslEnvExpandStrings2",
      786LL,
      (__int64)"AslpEnvResolveVars failed to fail properly for null buffer");
    goto LABEL_23;
  }
  if ( v12 != (_DWORD)v25 )
  {
    v11 = (wchar_t *)AslAlloc(v15, 2LL * (unsigned int)v25);
    if ( !v11 )
    {
      v16 = -1073741801;
      AslLogCallPrintf(1LL, (__int64)"AslEnvExpandStrings2", 794LL, (__int64)"Out of memory");
      goto LABEL_23;
    }
    v18 = -1LL;
    do
    {
      ++v18;
    }
    while ( v10[v18] );
    v16 = AslpEnvResolveVars(v10, (int)v18 + 1, v11, v25, a6, v14, (unsigned int *)&v25);
    if ( v16 < 0 )
    {
      v19 = "AslpEnvResolveVars failed [%x]";
      v20 = 806LL;
LABEL_22:
      *(_DWORD *)v23 = v16;
      AslLogCallPrintf(1LL, (__int64)"AslEnvExpandStrings2", v20, (__int64)v19, *(_QWORD *)v23);
      goto LABEL_23;
    }
    v10 = v11;
  }
  do
  {
    ++v8;
  }
  while ( v10[v8] );
  v21 = AslEnvExpandStrings(a1, v10, v8, a3, v26, v13);
  v17 = 0x80000000LL;
  v16 = v21;
  if ( (int)(v21 + 0x80000000) >= 0 && v21 != -1073741789 )
  {
    v19 = "AslEnvExpandStrings failed [%x]";
    v20 = 821LL;
    goto LABEL_22;
  }
LABEL_23:
  AslFree(v17, v11);
  return (unsigned int)v16;
}
