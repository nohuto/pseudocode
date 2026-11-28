/*
 * XREFs of SetCommState @ 0x18018C620
 * Callers:
 *     SetCommConfig @ 0x18018C510 (SetCommConfig.c)
 *     SetCommState @ 0x18018C620 (SetCommState.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     CreateEventA @ 0x1800670C0 (CreateEventA.c)
 *     GetCommState @ 0x18010D120 (GetCommState.c)
 *     EscapeCommFunction @ 0x180116940 (EscapeCommFunction.c)
 *     SetCommState @ 0x18018C620 (SetCommState.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

BOOL __stdcall SetCommState(HANDLE hFile, LPDCB lpDCB)
{
  HANDLE EventA; // rax
  void *v5; // rbx
  NTSTATUS Status; // esi
  NTSTATUS v7; // ecx
  unsigned int v9; // ecx
  unsigned int v10; // eax
  int v11; // r9d
  int v12; // edx
  DWORD v13; // edx
  int v14; // eax
  DWORD v15; // edx
  void *v16; // rcx
  _BYTE v17[4]; // [rsp+50h] [rbp-29h] BYREF
  char EofChar; // [rsp+54h] [rbp-25h] BYREF
  char ErrorChar; // [rsp+55h] [rbp-24h]
  char v20; // [rsp+56h] [rbp-23h]
  char EvtChar; // [rsp+57h] [rbp-22h]
  char XonChar; // [rsp+58h] [rbp-21h]
  char XoffChar; // [rsp+59h] [rbp-20h]
  DWORD InputBuffer; // [rsp+5Ch] [rbp-1Dh] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-19h] BYREF
  __int128 v26; // [rsp+70h] [rbp-9h] BYREF
  _DCB DCB; // [rsp+80h] [rbp+7h] BYREF

  v26 = 0LL;
  IoStatusBlock = 0LL;
  memset(&DCB, 0, sizeof(DCB));
  if ( !GetCommState(hFile, &DCB) )
    return 0;
  EventA = CreateEventA(0LL, 1, 0, 0LL);
  v5 = EventA;
  if ( !EventA )
    return 0;
  InputBuffer = lpDCB->BaudRate;
  Status = NtDeviceIoControlFile(hFile, EventA, 0LL, 0LL, &IoStatusBlock, 0x1B0004u, &InputBuffer, 4u, 0LL, 0);
  if ( Status == 259 )
  {
    Status = NtWaitForSingleObject(v5, 0, 0LL);
    if ( Status >= 0 )
      Status = IoStatusBlock.Status;
  }
  if ( (Status & 0xC0000000) == 0xC0000000 )
  {
    CloseHandle(v5);
LABEL_8:
    v7 = Status;
LABEL_9:
    BaseSetLastNTError(v7);
    return 0;
  }
  v9 = *((_DWORD *)lpDCB + 2);
  v17[0] = lpDCB->StopBits;
  v17[1] = lpDCB->Parity;
  v17[2] = lpDCB->ByteSize;
  InputBuffer = lpDCB->BaudRate;
  XonChar = lpDCB->XonChar;
  XoffChar = lpDCB->XoffChar;
  ErrorChar = lpDCB->ErrorChar;
  v20 = ErrorChar;
  EofChar = lpDCB->EofChar;
  EvtChar = lpDCB->EvtChar;
  v10 = DWORD1(v26) & 0xFFFFFF3F;
  v11 = (v9 >> 12) & 3;
  DWORD1(v26) &= 0xFFFFFF3F;
  if ( v11 )
  {
    if ( v11 == 1 )
    {
      v10 |= 0x40u;
    }
    else if ( v11 == 2 )
    {
      v10 |= 0x80u;
    }
    else
    {
      v10 |= 0xC0u;
    }
    DWORD1(v26) = v10;
  }
  v12 = v26 & 0xFFFFFFFC;
  LODWORD(v26) = v26 & 0xFFFFFFFC;
  if ( ((v9 >> 4) & 3) != 0 )
  {
    if ( ((v9 >> 4) & 3) == 1 )
    {
      v12 |= 1u;
    }
    else
    {
      if ( ((v9 >> 4) & 3) != 2 )
      {
        SetCommState(hFile, &DCB);
        CloseHandle(v5);
        v7 = -1073741811;
        goto LABEL_9;
      }
      v12 |= 2u;
    }
    LODWORD(v26) = v12;
  }
  if ( (v9 & 0x40) != 0 )
  {
    v12 |= 0x40u;
    LODWORD(v26) = v12;
  }
  if ( (v9 & 4) != 0 )
  {
    v12 |= 8u;
    LODWORD(v26) = v12;
  }
  if ( (v9 & 8) != 0 )
  {
    v12 |= 0x10u;
    LODWORD(v26) = v12;
  }
  if ( (v9 & 0x100) != 0 )
  {
    v10 |= 1u;
    DWORD1(v26) = v10;
  }
  if ( (v9 & 0x200) != 0 )
  {
    v10 |= 2u;
    DWORD1(v26) = v10;
  }
  if ( (v9 & 0x800) != 0 )
  {
    v10 |= 8u;
    DWORD1(v26) = v10;
  }
  if ( (v9 & 0x400) != 0 )
  {
    v10 |= 4u;
    DWORD1(v26) = v10;
  }
  if ( (v9 & 0x80u) != 0 )
    DWORD1(v26) = v10 | 0x80000000;
  if ( (v9 & 0x4000) != 0 )
    LODWORD(v26) = v12 | 0x80000000;
  if ( v11 == 1 )
  {
    v13 = 3;
  }
  else
  {
    if ( v11 )
      goto LABEL_48;
    v13 = 4;
  }
  EscapeCommFunction(hFile, v13);
LABEL_48:
  v14 = *((_DWORD *)lpDCB + 2) & 0x30;
  if ( v14 == 16 )
  {
    v15 = 5;
LABEL_52:
    EscapeCommFunction(hFile, v15);
    goto LABEL_53;
  }
  if ( !v14 )
  {
    v15 = 6;
    goto LABEL_52;
  }
LABEL_53:
  DWORD2(v26) = lpDCB->XonLim;
  HIDWORD(v26) = lpDCB->XoffLim;
  Status = NtDeviceIoControlFile(hFile, v5, 0LL, 0LL, &IoStatusBlock, 0x1B000Cu, v17, 3u, 0LL, 0);
  if ( Status == 259 )
  {
    Status = NtWaitForSingleObject(v5, 0, 0LL);
    if ( Status >= 0 )
      Status = IoStatusBlock.Status;
  }
  if ( (Status & 0xC0000000) == 0xC0000000 )
    goto LABEL_57;
  Status = NtDeviceIoControlFile(hFile, v5, 0LL, 0LL, &IoStatusBlock, 0x1B005Cu, &EofChar, 6u, 0LL, 0);
  if ( Status == 259 )
  {
    Status = NtWaitForSingleObject(v5, 0, 0LL);
    if ( Status >= 0 )
      Status = IoStatusBlock.Status;
  }
  if ( (Status & 0xC0000000) == 0xC0000000 )
  {
LABEL_57:
    v16 = v5;
LABEL_58:
    CloseHandle(v16);
    SetCommState(hFile, &DCB);
    goto LABEL_8;
  }
  Status = NtDeviceIoControlFile(hFile, v5, 0LL, 0LL, &IoStatusBlock, 0x1B0064u, &v26, 0x10u, 0LL, 0);
  if ( Status == 259 )
  {
    Status = NtWaitForSingleObject(v5, 0, 0LL);
    if ( Status >= 0 )
      Status = IoStatusBlock.Status;
  }
  v16 = v5;
  if ( (Status & 0xC0000000) == 0xC0000000 )
    goto LABEL_58;
  CloseHandle(v5);
  return 1;
}
