/*
 * XREFs of ??$recover_vector@UAggregateReport@tip2@@@details@tip2@@YA_NQEAXPEBXAEAV?$vector_nothrow@UAggregateReport@tip2@@@1@@Z @ 0x1801761A0
 * Callers:
 *     ?RecoverResults@details@tip2@@YAJPEBUTestRecoveryInfo@@PEBUTestRecoveryContext@12@@Z @ 0x180177678 (-RecoverResults@details@tip2@@YAJPEBUTestRecoveryInfo@@PEBUTestRecoveryContext@12@@Z.c)
 * Callees:
 *     ReadProcessMemory @ 0x1800BA060 (ReadProcessMemory.c)
 *     ?reserve@?$vector_nothrow@UAggregateReport@tip2@@@tip2@@QEAA_N_K@Z @ 0x180178AE8 (-reserve@-$vector_nothrow@UAggregateReport@tip2@@@tip2@@QEAA_N_K@Z.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

bool __fastcall tip2::details::recover_vector<tip2::AggregateReport>(HANDLE hProcess, const void *a2, _QWORD *a3)
{
  unsigned __int64 v5; // rbx
  unsigned __int64 i; // r9
  _QWORD *v7; // rcx
  __int64 v8; // rdx
  _QWORD *v9; // r8
  const void *v10; // rdx
  __int128 Buffer; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int64 v13; // [rsp+40h] [rbp-28h]

  v13 = 0LL;
  Buffer = 0LL;
  if ( !ReadProcessMemory(hProcess, a2, &Buffer, 0x18uLL, 0LL) )
    return 0;
  v5 = v13;
  if ( v13 > a3[1] && !(unsigned __int8)tip2::vector_nothrow<tip2::AggregateReport>::reserve(a3, v13) )
    return 0;
  for ( i = a3[2]; i < v5; v7[v8 + 2] = 0LL )
  {
    v7 = (_QWORD *)*a3;
    v8 = 3 * i++;
    v7[v8] = 0LL;
    v7[v8 + 1] = 0LL;
  }
  v9 = (_QWORD *)*a3;
  v10 = (const void *)Buffer;
  a3[2] = v5;
  return ReadProcessMemory(hProcess, v10, v9, 24 * v5, 0LL);
}
