/*
 * XREFs of GetNumberOfConsoleInputEvents @ 0x1800F2BE0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

BOOL __stdcall GetNumberOfConsoleInputEvents(HANDLE hConsoleInput, LPDWORD lpNumberOfEvents)
{
  HANDLE ConsoleHandle; // rbx
  int v5; // ebx
  ULONG v6; // eax
  _IO_STATUS_BLOCK v8[2]; // [rsp+50h] [rbp-B0h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-90h] BYREF
  HANDLE InputBuffer; // [rsp+80h] [rbp-80h] BYREF
  int v11; // [rsp+88h] [rbp-78h]
  int v12; // [rsp+8Ch] [rbp-74h]
  int v13; // [rsp+90h] [rbp-70h]
  _IO_STATUS_BLOCK *v14; // [rsp+98h] [rbp-68h]
  int v15; // [rsp+A0h] [rbp-60h]
  ULONG_PTR *p_Information; // [rsp+A8h] [rbp-58h]

  memset(v8, 0, sizeof(v8));
  ConsoleHandle = NtCurrentPeb()->ProcessParameters->ConsoleHandle;
  memset_0(&InputBuffer, 0, 0xC0uLL);
  IoStatusBlock = 0LL;
  if ( (__int64)ConsoleHandle <= 0 )
  {
    v5 = -1073741816;
  }
  else
  {
    v14 = v8;
    p_Information = &v8[0].Information;
    v11 = 1;
    v12 = 1;
    v15 = 4;
    v8[0].Pointer = (PVOID)0x401000003LL;
    v13 = 12;
    InputBuffer = hConsoleInput;
    v5 = NtDeviceIoControlFile(ConsoleHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x500016u, &InputBuffer, 0x30u, 0LL, 0);
    if ( v5 >= 0 )
    {
      *lpNumberOfEvents = v8[0].Information;
      return v5 >= 0;
    }
  }
  v6 = RtlNtStatusToDosError(v5);
  RtlSetLastWin32Error(v6);
  return v5 >= 0;
}
