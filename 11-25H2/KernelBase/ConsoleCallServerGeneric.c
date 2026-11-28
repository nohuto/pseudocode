/*
 * XREFs of ConsoleCallServerGeneric @ 0x1800DEC10
 * Callers:
 *     ReadConsoleInternal @ 0x1800DE9D8 (ReadConsoleInternal.c)
 * Callees:
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

NTSTATUS __fastcall ConsoleCallServerGeneric(
        HANDLE FileHandle,
        __int64 a2,
        _DWORD *a3,
        int a4,
        int a5,
        _DWORD *a6,
        unsigned int a7,
        _DWORD *a8,
        unsigned int a9)
{
  unsigned int v13; // r10d
  __int64 v14; // rcx
  unsigned int i; // edx
  int v18; // eax
  __int64 v19; // rcx
  char *v21; // rdx
  __int64 v22; // r8
  int v23; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-108h] BYREF
  __int64 InputBuffer; // [rsp+60h] [rbp-F8h] BYREF
  unsigned int v26; // [rsp+68h] [rbp-F0h]
  unsigned int v27; // [rsp+6Ch] [rbp-ECh]
  _DWORD v28[2]; // [rsp+70h] [rbp-E8h]
  _DWORD *v29; // [rsp+78h] [rbp-E0h]
  _BYTE v30[8]; // [rsp+80h] [rbp-D8h] BYREF
  char v31; // [rsp+88h] [rbp-D0h] BYREF

  v28[1] = 0;
  memset_0(v30, 0, 0xA0uLL);
  IoStatusBlock = 0LL;
  v13 = a7 + a9 + 2;
  if ( v13 > 0xA )
    return -1073741637;
  if ( (__int64)FileHandle <= 0 )
    return -1073741816;
  v29 = a3;
  v14 = 2LL * (a7 + 1);
  *a3 = a4;
  a3[1] = a5;
  v28[0] = a5 + 8;
  *(_QWORD *)&v30[8 * v14 - 8] = a3 + 2;
  v28[2 * v14] = a5;
  v27 = a9 + 1;
  InputBuffer = a2;
  v26 = a7 + 1;
  if ( a7 )
  {
    v21 = &v31;
    v22 = a7;
    do
    {
      v23 = *a6;
      a6 += 4;
      *((_DWORD *)v21 - 2) = v23;
      v21 += 16;
      *((_QWORD *)v21 - 2) = *((_QWORD *)a6 - 1);
      --v22;
    }
    while ( v22 );
  }
  for ( i = 0; i < a9; *(_QWORD *)&v30[8 * v19 - 8] = *((_QWORD *)a8 - 1) )
  {
    v18 = *a8;
    v19 = 2LL * (a7 + 2 + i);
    a8 += 4;
    ++i;
    v28[2 * v19] = v18;
  }
  return NtDeviceIoControlFile(
           FileHandle,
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
