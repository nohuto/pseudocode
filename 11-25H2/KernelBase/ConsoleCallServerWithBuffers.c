/*
 * XREFs of ConsoleCallServerWithBuffers @ 0x1800EE890
 * Callers:
 *     SetConsoleTitleInternal @ 0x1800EE444 (SetConsoleTitleInternal.c)
 *     ReadConsoleOutputString @ 0x1800EE520 (ReadConsoleOutputString.c)
 *     GetConsoleTitleInternal @ 0x1800EE6A8 (GetConsoleTitleInternal.c)
 *     WriteConsoleOutputString @ 0x1800EE7A0 (WriteConsoleOutputString.c)
 *     GetConsoleProcessList @ 0x180116870 (GetConsoleProcessList.c)
 *     GetConsoleCommandHistoryLengthInternal @ 0x180121360 (GetConsoleCommandHistoryLengthInternal.c)
 *     SetConsoleNumberOfCommandsInternal @ 0x180121428 (SetConsoleNumberOfCommandsInternal.c)
 *     GetConsoleCommandHistoryInternal @ 0x180121500 (GetConsoleCommandHistoryInternal.c)
 *     GetConsoleAliasesInternal @ 0x1801215EC (GetConsoleAliasesInternal.c)
 *     ExpungeConsoleCommandHistoryInternal @ 0x1801216DC (ExpungeConsoleCommandHistoryInternal.c)
 *     GetConsoleTitleInternal2 @ 0x18012657C (GetConsoleTitleInternal2.c)
 *     AddConsoleAliasInternal @ 0x18015B1B0 (AddConsoleAliasInternal.c)
 *     GetConsoleAliasExesInternal @ 0x18015B3C0 (GetConsoleAliasExesInternal.c)
 *     GetConsoleAliasInternal @ 0x18015B520 (GetConsoleAliasInternal.c)
 *     GetConsoleAliasesLengthInternal @ 0x18015B6C0 (GetConsoleAliasesLengthInternal.c)
 *     WriteConsoleInputInternal @ 0x18015BC2C (WriteConsoleInputInternal.c)
 * Callees:
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

NTSTATUS __fastcall ConsoleCallServerWithBuffers(
        __int64 a1,
        _DWORD *a2,
        int a3,
        int a4,
        _DWORD *a5,
        unsigned int a6,
        _DWORD *a7,
        unsigned int a8)
{
  HANDLE ConsoleHandle; // rsi
  unsigned int v13; // r11d
  __int64 v14; // rcx
  unsigned int i; // edx
  int v18; // eax
  __int64 v19; // rcx
  char *v21; // rdx
  __int64 v22; // r8
  int v23; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-B0h] BYREF
  __int64 InputBuffer; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v26; // [rsp+68h] [rbp-98h]
  unsigned int v27; // [rsp+6Ch] [rbp-94h]
  int v28; // [rsp+70h] [rbp-90h]
  _QWORD v29[2]; // [rsp+78h] [rbp-88h]
  char v30; // [rsp+88h] [rbp-78h] BYREF

  ConsoleHandle = NtCurrentPeb()->ProcessParameters->ConsoleHandle;
  memset_0(&InputBuffer, 0, 0xC0uLL);
  IoStatusBlock = 0LL;
  v13 = a6 + a8 + 2;
  if ( v13 > 0xA )
    return -1073741637;
  if ( (__int64)ConsoleHandle <= 0 )
    return -1073741816;
  v29[0] = a2;
  v28 = a4 + 8;
  v14 = 2LL * (a6 + 1);
  *a2 = a3;
  a2[1] = a4;
  v29[v14] = a2 + 2;
  LODWORD(v29[v14]) = a4;
  v27 = a8 + 1;
  InputBuffer = a1;
  v26 = a6 + 1;
  if ( a6 )
  {
    v21 = &v30;
    v22 = a6;
    do
    {
      v23 = *a5;
      a5 += 4;
      *((_DWORD *)v21 - 2) = v23;
      *(_QWORD *)v21 = *((_QWORD *)a5 - 1);
      v21 += 16;
      --v22;
    }
    while ( v22 );
  }
  for ( i = 0; i < a8; v29[v19] = *((_QWORD *)a7 - 1) )
  {
    v18 = *a7;
    v19 = 2LL * (a6 + 2 + i);
    a7 += 4;
    ++i;
    LODWORD(v29[v19]) = v18;
  }
  return NtDeviceIoControlFile(
           ConsoleHandle,
           0LL,
           0LL,
           0LL,
           &IoStatusBlock,
           0x500016u,
           &InputBuffer,
           16 * (v13 + 1),
           0LL,
           0);
}
