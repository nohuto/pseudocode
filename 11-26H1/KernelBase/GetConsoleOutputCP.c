/*
 * XREFs of GetConsoleOutputCP @ 0x1800BCFC0
 * Callers:
 *     SetThreadPreferredUILanguages @ 0x1800BC880 (SetThreadPreferredUILanguages.c)
 *     SetThreadPreferredUILanguages2 @ 0x1800BC910 (SetThreadPreferredUILanguages2.c)
 *     ResetThreadUIPreferredLanguage @ 0x1800BCE4C (ResetThreadUIPreferredLanguage.c)
 * Callees:
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

UINT __stdcall GetConsoleOutputCP()
{
  HANDLE ConsoleHandle; // rbx
  int v1; // eax
  ULONG v2; // eax
  _IO_STATUS_BLOCK v4[2]; // [rsp+50h] [rbp-B0h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-90h] BYREF
  __int64 InputBuffer; // [rsp+80h] [rbp-80h] BYREF
  int v7; // [rsp+88h] [rbp-78h]
  int v8; // [rsp+8Ch] [rbp-74h]
  int v9; // [rsp+90h] [rbp-70h]
  _IO_STATUS_BLOCK *v10; // [rsp+98h] [rbp-68h]
  int v11; // [rsp+A0h] [rbp-60h]
  ULONG_PTR *p_Information; // [rsp+A8h] [rbp-58h]

  memset(v4, 0, sizeof(v4));
  BYTE4(v4[0].Information) = 1;
  ConsoleHandle = NtCurrentPeb()->ProcessParameters->ConsoleHandle;
  memset_0(&InputBuffer, 0, 0xC0uLL);
  IoStatusBlock = 0LL;
  if ( (__int64)ConsoleHandle <= 0 )
  {
    v1 = -1073741816;
    goto LABEL_3;
  }
  v10 = v4;
  p_Information = &v4[0].Information;
  v11 = 8;
  v4[0].Pointer = (PVOID)0x801000000LL;
  v9 = 16;
  InputBuffer = 0LL;
  v7 = 1;
  v8 = 1;
  v1 = NtDeviceIoControlFile(ConsoleHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x500016u, &InputBuffer, 0x30u, 0LL, 0);
  if ( v1 < 0 )
  {
LABEL_3:
    v2 = RtlNtStatusToDosError(v1);
    RtlSetLastWin32Error(v2);
    return 0;
  }
  return v4[0].Information;
}
