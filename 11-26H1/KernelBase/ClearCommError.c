/*
 * XREFs of ClearCommError @ 0x180078B00
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 *     CreateEventExA @ 0x180079BB0 (CreateEventExA.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __stdcall ClearCommError(HANDLE hFile, LPDWORD lpErrors, LPCOMSTAT lpStat)
{
  HANDLE Event; // rsi
  int Status; // ebx
  unsigned int v8; // r8d
  unsigned int v9; // eax
  int v10; // r8d
  unsigned int v11; // eax
  int v12; // eax
  int v13; // r8d
  unsigned int v14; // eax
  int v15; // eax
  int v16; // r8d
  unsigned int v17; // eax
  int v18; // eax
  int v19; // r8d
  unsigned int v20; // eax
  int v21; // ecx
  char v22; // cl
  DWORD v23; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-30h] BYREF
  __int128 OutputBuffer; // [rsp+60h] [rbp-20h] BYREF
  int v27; // [rsp+70h] [rbp-10h]

  v27 = 0;
  IoStatusBlock = 0LL;
  OutputBuffer = 0LL;
  Event = CreateEventExA(0LL, 0LL, 1u, 0x1F0003u);
  if ( !Event )
    return 0;
  Status = NtDeviceIoControlFile(hFile, Event, 0LL, 0LL, &IoStatusBlock, 0x1B006Cu, 0LL, 0, &OutputBuffer, 0x14u);
  if ( Status == 259 )
  {
    Status = NtWaitForSingleObject(Event, 0, 0LL);
    if ( Status >= 0 )
      Status = IoStatusBlock.Status;
  }
  if ( (unsigned int)Status >> 30 == 3 )
  {
    CloseHandle(Event);
    BaseSetLastNTError(Status);
    return 0;
  }
  if ( lpStat )
  {
    v8 = *(_DWORD *)lpStat | 1;
    if ( (BYTE4(OutputBuffer) & 1) == 0 )
      v8 = *(_DWORD *)lpStat & 0xFFFFFFFE;
    v9 = v8;
    v10 = v8 | 2;
    v11 = v9 & 0xFFFFFFFD;
    if ( (BYTE4(OutputBuffer) & 2) == 0 )
      v10 = v11;
    v12 = v10;
    v13 = v10 | 4;
    v14 = v12 & 0xFFFFFFFB;
    if ( (BYTE4(OutputBuffer) & 4) == 0 )
      v13 = v14;
    v15 = v13;
    v16 = v13 | 8;
    v17 = v15 & 0xFFFFFFF7;
    if ( (BYTE4(OutputBuffer) & 8) == 0 )
      v16 = v17;
    v18 = v16;
    v19 = v16 | 0x10;
    v20 = v18 & 0xFFFFFFEF;
    if ( (BYTE4(OutputBuffer) & 0x10) == 0 )
      v19 = v20;
    v21 = v19 ^ ((unsigned __int8)v19 ^ (unsigned __int8)(32 * v27)) & 0x20;
    *(_DWORD *)lpStat = v21 ^ ((unsigned __int8)v21 ^ (unsigned __int8)(BYTE1(v27) << 6)) & 0x40;
    *(_QWORD *)&lpStat->cbInQue = *((_QWORD *)&OutputBuffer + 1);
  }
  if ( lpErrors )
  {
    v22 = OutputBuffer;
    v23 = 0;
    *lpErrors = 0;
    if ( (v22 & 1) != 0 )
    {
      *lpErrors = 16;
      v23 = 16;
    }
    if ( (v22 & 2) != 0 )
    {
      v23 |= 8u;
      *lpErrors = v23;
    }
    if ( (v22 & 4) != 0 )
    {
      v23 |= 2u;
      *lpErrors = v23;
    }
    if ( (v22 & 8) != 0 )
    {
      v23 |= 1u;
      *lpErrors = v23;
    }
    if ( (v22 & 0x10) != 0 )
      *lpErrors = v23 | 4;
  }
  CloseHandle(Event);
  return 1;
}
