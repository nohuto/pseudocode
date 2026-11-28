/*
 * XREFs of ConsoleCallServerWithBuffers @ 0x1800E70F8
 * Callers:
 *     SetConsoleTitleInternal @ 0x1800E69E4 (SetConsoleTitleInternal.c)
 *     ReadConsoleOutputString @ 0x1800E6AC0 (ReadConsoleOutputString.c)
 *     GetConsoleTitleInternal @ 0x1800E6C38 (GetConsoleTitleInternal.c)
 *     WriteConsoleOutputString @ 0x1800E6D30 (WriteConsoleOutputString.c)
 *     ReadConsoleOutputInternal @ 0x1800E6E34 (ReadConsoleOutputInternal.c)
 *     GetConsoleProcessList @ 0x18011A6B0 (GetConsoleProcessList.c)
 *     GetConsoleCommandHistoryLengthInternal @ 0x1801250E4 (GetConsoleCommandHistoryLengthInternal.c)
 *     SetConsoleNumberOfCommandsInternal @ 0x1801251D0 (SetConsoleNumberOfCommandsInternal.c)
 *     GetConsoleCommandHistoryInternal @ 0x180125290 (GetConsoleCommandHistoryInternal.c)
 *     GetConsoleAliasesInternal @ 0x180125368 (GetConsoleAliasesInternal.c)
 *     ExpungeConsoleCommandHistoryInternal @ 0x180125440 (ExpungeConsoleCommandHistoryInternal.c)
 *     GetConsoleTitleInternal2 @ 0x18012C474 (GetConsoleTitleInternal2.c)
 *     AddConsoleAliasInternal @ 0x18015FEB0 (AddConsoleAliasInternal.c)
 *     GetConsoleAliasExesInternal @ 0x180160090 (GetConsoleAliasExesInternal.c)
 *     GetConsoleAliasInternal @ 0x1801601F0 (GetConsoleAliasInternal.c)
 *     GetConsoleAliasesLengthInternal @ 0x180160360 (GetConsoleAliasesLengthInternal.c)
 *     WriteConsoleInputInternal @ 0x18016084C (WriteConsoleInputInternal.c)
 * Callees:
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

NTSTATUS __fastcall ConsoleCallServerWithBuffers(
        __int64 a1,
        _DWORD *a2,
        int a3,
        int a4,
        __int64 a5,
        unsigned int a6,
        __int64 a7,
        unsigned int a8)
{
  struct _PEB *v8; // rbx
  HANDLE ConsoleHandle; // rbx
  __int64 v14; // rcx
  unsigned int v15; // eax
  unsigned int j; // r8d
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rdx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-B0h] BYREF
  __int64 InputBuffer; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int i; // [rsp+68h] [rbp-98h]
  unsigned int v24; // [rsp+6Ch] [rbp-94h]
  int v25; // [rsp+70h] [rbp-90h]
  _QWORD v26[21]; // [rsp+78h] [rbp-88h]

  v8 = NtCurrentPeb();
  memset_0(&InputBuffer, 0, 0xC0uLL);
  IoStatusBlock = 0LL;
  if ( a6 + a8 + 2 > 0xA )
    return -1073741637;
  ConsoleHandle = v8->ProcessParameters->ConsoleHandle;
  if ( (__int64)ConsoleHandle <= 0 )
    return -1073741816;
  v25 = a4 + 8;
  v26[0] = a2;
  v14 = 2LL * (a6 + 1);
  *a2 = a3;
  a2[1] = a4;
  v26[v14] = a2 + 2;
  LODWORD(v26[v14]) = a4;
  v24 = a8 + 1;
  v15 = 0;
  InputBuffer = a1;
  for ( i = a6 + 1; v15 < a6; ++v15 )
  {
    v20 = 2LL * (v15 + 1);
    LODWORD(v26[v20]) = *(_DWORD *)(a5 + 16LL * v15);
    v26[v20] = *(_QWORD *)(a5 + 16LL * v15 + 8);
  }
  for ( j = 0; j < a8; v26[v19] = *(_QWORD *)(a7 + 8 * v18 + 8) )
  {
    v18 = 2LL * j;
    v19 = 2LL * (j + a6 + 2);
    ++j;
    LODWORD(v26[v19]) = *(_DWORD *)(a7 + 8 * v18);
  }
  return NtDeviceIoControlFile(
           ConsoleHandle,
           0LL,
           0LL,
           0LL,
           &IoStatusBlock,
           0x500016u,
           &InputBuffer,
           16 * (a6 + a8) + 48,
           0LL,
           0);
}
