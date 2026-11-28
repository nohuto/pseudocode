/*
 * XREFs of ??$recover_vector@PEAUTestData@details@tip2@@@details@tip2@@YA_NQEAXPEBXAEAV?$vector_nothrow@PEAUTestData@details@tip2@@@1@@Z @ 0x180128D28
 * Callers:
 *     ?RecoverResults@details@tip2@@YAJPEBUTestRecoveryInfo@@PEBUTestRecoveryContext@12@@Z @ 0x180177678 (-RecoverResults@details@tip2@@YAJPEBUTestRecoveryInfo@@PEBUTestRecoveryContext@12@@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     ReadProcessMemory @ 0x1800BA060 (ReadProcessMemory.c)
 *     ?reserve@?$vector_nothrow@Uchange_sequence@fc@@@fc@@QEAA_N_K@Z @ 0x180126180 (-reserve@-$vector_nothrow@Uchange_sequence@fc@@@fc@@QEAA_N_K@Z.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

bool __fastcall tip2::details::recover_vector<tip2::details::TestData *>(HANDLE hProcess, void *a2, void **a3)
{
  int v5; // eax
  unsigned __int64 v6; // rbx
  unsigned __int64 i; // rdx
  void *v9; // r8
  LPCVOID v10; // rdx
  ULONG_PTR v11; // [rsp+30h] [rbp-48h] BYREF
  LPCVOID lpBaseAddress[2]; // [rsp+38h] [rbp-40h] BYREF
  unsigned __int64 v13; // [rsp+48h] [rbp-30h]

  v11 = 0LL;
  *(_OWORD *)lpBaseAddress = 0LL;
  v13 = 0LL;
  v5 = NtReadVirtualMemory(hProcess, a2, lpBaseAddress, 0x18uLL, &v11);
  if ( v5 < 0 )
  {
    BaseSetLastNTError(v5);
    return 0;
  }
  v6 = v13;
  if ( v13 > (unsigned __int64)a3[1] && !fc::vector_nothrow<fc::change_sequence>::reserve((__int64)a3, v13) )
    return 0;
  for ( i = (unsigned __int64)a3[2]; i < v6; ++i )
    *((_QWORD *)*a3 + i) = 0LL;
  v9 = *a3;
  v10 = lpBaseAddress[0];
  a3[2] = (void *)v6;
  return ReadProcessMemory(hProcess, v10, v9, 8 * v6, 0LL);
}
