/*
 * XREFs of ConsoleCallServerGeneric @ 0x1800DE6B0
 * Callers:
 *     WriteConsoleInternal @ 0x1800DE5C8 (WriteConsoleInternal.c)
 *     ReadConsoleInternal @ 0x180118C80 (ReadConsoleInternal.c)
 * Callees:
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

NTSTATUS __fastcall ConsoleCallServerGeneric(
        HANDLE FileHandle,
        __int64 a2,
        _DWORD *a3,
        int a4,
        int a5,
        __int64 a6,
        unsigned int a7,
        __int64 a8,
        unsigned int a9)
{
  unsigned int v13; // eax
  unsigned int j; // r8d
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rdx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-108h] BYREF
  __int64 InputBuffer; // [rsp+60h] [rbp-F8h] BYREF
  unsigned int i; // [rsp+68h] [rbp-F0h]
  unsigned int v22; // [rsp+6Ch] [rbp-ECh]
  _DWORD v23[2]; // [rsp+70h] [rbp-E8h]
  _DWORD *v24; // [rsp+78h] [rbp-E0h]
  _BYTE v25[160]; // [rsp+80h] [rbp-D8h] BYREF

  v23[1] = 0;
  memset_0(v25, 0, sizeof(v25));
  IoStatusBlock = 0LL;
  if ( a7 + a9 + 2 > 0xA )
    return -1073741637;
  if ( (__int64)FileHandle <= 0 )
    return -1073741816;
  v24 = a3;
  *a3 = a4;
  a3[1] = a5;
  v23[0] = a5 + 8;
  *(_QWORD *)(v25 + 16 * a7 + 8) = a3 + 2;
  v23[4 * a7 + 4] = a5;
  v22 = a9 + 1;
  v13 = 0;
  InputBuffer = a2;
  for ( i = a7 + 1; v13 < a7; ++v13 )
  {
    v18 = 2LL * (v13 + 1);
    v23[2 * v18] = *(_DWORD *)(a6 + 16LL * v13);
    *(_QWORD *)&v25[8 * v18 - 8] = *(_QWORD *)(a6 + 16LL * v13 + 8);
  }
  for ( j = 0; j < a9; *(_QWORD *)&v25[8 * v17 - 8] = *(_QWORD *)(a8 + 8 * v16 + 8) )
  {
    v16 = 2LL * j;
    v17 = 2LL * (j + a7 + 2);
    ++j;
    v23[2 * v17] = *(_DWORD *)(a8 + 8 * v16);
  }
  return NtDeviceIoControlFile(
           FileHandle,
           0LL,
           0LL,
           0LL,
           &IoStatusBlock,
           0x500016u,
           &InputBuffer,
           16 * (a7 + a9) + 48,
           0LL,
           0);
}
