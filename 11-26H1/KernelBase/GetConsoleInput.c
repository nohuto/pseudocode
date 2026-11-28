/*
 * XREFs of GetConsoleInput @ 0x1800F0F84
 * Callers:
 *     ReadConsoleInputExW @ 0x1800F0ED0 (ReadConsoleInputExW.c)
 *     PeekConsoleInputW @ 0x1800F0F00 (PeekConsoleInputW.c)
 *     ReadConsoleInputW @ 0x1800F0F30 (ReadConsoleInputW.c)
 *     PeekConsoleInputA @ 0x1800F0F60 (PeekConsoleInputA.c)
 *     ReadConsoleInputA @ 0x180160770 (ReadConsoleInputA.c)
 *     ReadConsoleInputExA @ 0x180160790 (ReadConsoleInputExA.c)
 * Callees:
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

_BOOL8 __fastcall GetConsoleInput(__int64 a1, __int64 a2, int a3, _DWORD *a4, __int16 a5, char a6)
{
  int v6; // ebx
  HANDLE ConsoleHandle; // r15
  void *v11; // rcx
  int v12; // ebx
  ULONG v14; // eax
  _IO_STATUS_BLOCK v15[2]; // [rsp+50h] [rbp-B0h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-90h] BYREF
  __int64 InputBuffer; // [rsp+80h] [rbp-80h] BYREF
  int v18; // [rsp+88h] [rbp-78h]
  int v19; // [rsp+8Ch] [rbp-74h]
  int v20; // [rsp+90h] [rbp-70h]
  _IO_STATUS_BLOCK *v21; // [rsp+98h] [rbp-68h]
  int v22; // [rsp+A0h] [rbp-60h]
  ULONG_PTR *p_Information; // [rsp+A8h] [rbp-58h]
  int v24; // [rsp+B0h] [rbp-50h]
  __int64 v25; // [rsp+B8h] [rbp-48h]

  v6 = 20 * a3;
  memset(v15, 0, sizeof(v15));
  BYTE6(v15[0].Information) = a6;
  WORD2(v15[0].Information) = a5;
  if ( (a5 & 2) != 0 )
  {
    ConsoleHandle = NtCurrentPeb()->ProcessParameters->ConsoleHandle;
    memset_0(&InputBuffer, 0, 0xC0uLL);
    IoStatusBlock = 0LL;
    if ( (__int64)ConsoleHandle > 0 )
    {
      InputBuffer = a1;
      v21 = v15;
      p_Information = &v15[0].Information;
      v11 = ConsoleHandle;
LABEL_4:
      v22 = 8;
      v15[0].Pointer = (PVOID)0x801000004LL;
      v20 = 16;
      v18 = 1;
      v19 = 2;
      v24 = v6;
      v25 = a2;
      v12 = NtDeviceIoControlFile(v11, 0LL, 0LL, 0LL, &IoStatusBlock, 0x500016u, &InputBuffer, 0x40u, 0LL, 0);
      goto LABEL_5;
    }
  }
  else
  {
    memset_0(&InputBuffer, 0, 0xC0uLL);
    IoStatusBlock = 0LL;
    if ( a1 > 0 )
    {
      InputBuffer = 0LL;
      v21 = v15;
      p_Information = &v15[0].Information;
      v11 = (void *)a1;
      goto LABEL_4;
    }
  }
  v12 = -1073741816;
LABEL_5:
  if ( v12 < 0 )
  {
    *a4 = 0;
    v14 = RtlNtStatusToDosError(v12);
    RtlSetLastWin32Error(v14);
  }
  else
  {
    *a4 = v15[0].Information;
  }
  return v12 >= 0;
}
