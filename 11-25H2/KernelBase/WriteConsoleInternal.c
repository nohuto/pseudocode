/*
 * XREFs of WriteConsoleInternal @ 0x1800F81B8
 * Callers:
 *     WriteConsoleA @ 0x1800F8140 (WriteConsoleA.c)
 *     WriteConsoleW @ 0x1800F8180 (WriteConsoleW.c)
 * Callees:
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

NTSTATUS __fastcall WriteConsoleInternal(HANDLE FileHandle, __int64 a2, int a3, unsigned int *a4, char a5)
{
  int v8; // esi
  NTSTATUS result; // eax
  unsigned int Information; // ecx
  _IO_STATUS_BLOCK v11[2]; // [rsp+50h] [rbp-B0h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-90h] BYREF
  __int64 InputBuffer; // [rsp+80h] [rbp-80h] BYREF
  int v14; // [rsp+88h] [rbp-78h]
  int v15; // [rsp+8Ch] [rbp-74h]
  int v16; // [rsp+90h] [rbp-70h]
  _IO_STATUS_BLOCK *v17; // [rsp+98h] [rbp-68h]
  int v18; // [rsp+A0h] [rbp-60h]
  __int64 v19; // [rsp+A8h] [rbp-58h]
  int v20; // [rsp+B0h] [rbp-50h]
  ULONG_PTR *p_Information; // [rsp+B8h] [rbp-48h]

  memset(v11, 0, sizeof(v11));
  if ( !NtCurrentPeb()->ProcessParameters->ConsoleHandle )
    return -1073741816;
  v8 = 2 * a3;
  BYTE4(v11[0].Information) = a5;
  if ( !a5 )
    v8 = a3;
  memset_0(&InputBuffer, 0, 0xC0uLL);
  IoStatusBlock = 0LL;
  if ( (__int64)FileHandle <= 0 )
    return -1073741816;
  InputBuffer = 0LL;
  v17 = v11;
  p_Information = &v11[0].Information;
  v20 = 8;
  v11[0].Pointer = (PVOID)0x801000006LL;
  v16 = 16;
  v14 = 2;
  v15 = 1;
  v18 = v8;
  v19 = a2;
  result = NtDeviceIoControlFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x500016u, &InputBuffer, 0x40u, 0LL, 0);
  if ( result < 0 )
  {
    if ( result != -1073741811 )
      return result;
    return -1073741816;
  }
  if ( a4 )
  {
    Information = v11[0].Information;
    *a4 = v11[0].Information;
    if ( a5 )
      *a4 = Information >> 1;
  }
  return result;
}
