/*
 * XREFs of SetCommState @ 0x18018BCA0
 * Callers:
 *     SetCommConfig @ 0x18018BBB0 (SetCommConfig.c)
 *     SetCommState @ 0x18018BCA0 (SetCommState.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     CreateEventA @ 0x180026560 (CreateEventA.c)
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 *     GetCommState @ 0x18010FFC0 (GetCommState.c)
 *     EscapeCommFunction @ 0x18011A540 (EscapeCommFunction.c)
 *     SetCommState @ 0x18018BCA0 (SetCommState.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __stdcall SetCommState(HANDLE hFile, LPDCB lpDCB)
{
  HANDLE EventA; // rax
  void *v5; // rbx
  NTSTATUS Status; // esi
  NTSTATUS v7; // ecx
  unsigned int v9; // ecx
  unsigned int v10; // eax
  int v11; // edx
  int v12; // edx
  int v13; // edx
  int v14; // edx
  int v15; // ecx
  DWORD v16; // edx
  int v17; // eax
  DWORD v18; // edx
  void *v19; // rcx
  __int16 v20; // [rsp+50h] [rbp-19h] BYREF
  BYTE ByteSize; // [rsp+52h] [rbp-17h]
  int v22; // [rsp+54h] [rbp-15h] BYREF
  __int16 v23; // [rsp+58h] [rbp-11h]
  DWORD InputBuffer; // [rsp+5Ch] [rbp-Dh] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-9h] BYREF
  _DCB DCB; // [rsp+70h] [rbp+7h] BYREF
  __int128 v27; // [rsp+90h] [rbp+27h] BYREF

  InputBuffer = 0;
  v20 = 0;
  ByteSize = 0;
  v22 = 0;
  memset(&DCB, 0, sizeof(DCB));
  v23 = 0;
  v27 = 0LL;
  IoStatusBlock = 0LL;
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
  if ( (unsigned int)Status >> 30 == 3 )
  {
    CloseHandle(v5);
LABEL_8:
    v7 = Status;
LABEL_9:
    BaseSetLastNTError(v7);
    return 0;
  }
  v9 = *((_DWORD *)lpDCB + 2);
  LOBYTE(v20) = lpDCB->StopBits;
  HIBYTE(v20) = lpDCB->Parity;
  ByteSize = lpDCB->ByteSize;
  InputBuffer = lpDCB->BaudRate;
  v23 = *(_WORD *)&lpDCB->XonChar;
  BYTE1(v22) = lpDCB->ErrorChar;
  BYTE2(v22) = BYTE1(v22);
  LOBYTE(v22) = lpDCB->EofChar;
  HIBYTE(v22) = lpDCB->EvtChar;
  v10 = DWORD1(v27) & 0xFFFFFF3F;
  DWORD1(v27) &= 0xFFFFFF3F;
  v11 = (v9 >> 12) & 3;
  if ( v11 )
  {
    v12 = v11 - 1;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( v13 )
      {
        if ( v13 != 1 )
        {
LABEL_22:
          SetCommState(hFile, &DCB);
          CloseHandle(v5);
          v7 = -1073741811;
          goto LABEL_9;
        }
        v10 |= 0xC0u;
      }
      else
      {
        v10 |= 0x80u;
      }
    }
    else
    {
      v10 |= 0x40u;
    }
    DWORD1(v27) = v10;
  }
  v14 = v27 & 0xFFFFFFFC;
  LODWORD(v27) = v27 & 0xFFFFFFFC;
  if ( ((v9 >> 4) & 3) != 0 )
  {
    if ( ((v9 >> 4) & 3) == 1 )
    {
      v14 |= 1u;
    }
    else
    {
      if ( ((v9 >> 4) & 3) != 2 )
        goto LABEL_22;
      v14 |= 2u;
    }
    LODWORD(v27) = v14;
  }
  if ( (v9 & 0x40) != 0 )
  {
    v14 |= 0x40u;
    LODWORD(v27) = v14;
  }
  if ( (v9 & 4) != 0 )
  {
    v14 |= 8u;
    LODWORD(v27) = v14;
  }
  if ( (v9 & 8) != 0 )
  {
    v14 |= 0x10u;
    LODWORD(v27) = v14;
  }
  if ( (v9 & 0x100) != 0 )
  {
    v10 |= 1u;
    DWORD1(v27) = v10;
  }
  if ( (v9 & 0x200) != 0 )
  {
    v10 |= 2u;
    DWORD1(v27) = v10;
  }
  if ( (v9 & 0x800) != 0 )
  {
    v10 |= 8u;
    DWORD1(v27) = v10;
  }
  if ( (v9 & 0x400) != 0 )
  {
    v10 |= 4u;
    DWORD1(v27) = v10;
  }
  if ( (v9 & 0x80u) != 0 )
    DWORD1(v27) = v10 | 0x80000000;
  if ( (v9 & 0x4000) != 0 )
    LODWORD(v27) = v14 | 0x80000000;
  v15 = v9 & 0x3000;
  if ( v15 == 4096 )
  {
    v16 = 3;
  }
  else
  {
    if ( v15 )
      goto LABEL_49;
    v16 = 4;
  }
  EscapeCommFunction(hFile, v16);
LABEL_49:
  v17 = *((_DWORD *)lpDCB + 2) & 0x30;
  if ( v17 == 16 )
  {
    v18 = 5;
LABEL_53:
    EscapeCommFunction(hFile, v18);
    goto LABEL_54;
  }
  if ( !v17 )
  {
    v18 = 6;
    goto LABEL_53;
  }
LABEL_54:
  *((_QWORD *)&v27 + 1) = _mm_unpacklo_epi16(_mm_cvtsi32_si128(*(_DWORD *)&lpDCB->XonLim), (__m128i)0LL).m128i_u64[0];
  Status = NtDeviceIoControlFile(hFile, v5, 0LL, 0LL, &IoStatusBlock, 0x1B000Cu, &v20, 3u, 0LL, 0);
  if ( Status == 259 )
  {
    Status = NtWaitForSingleObject(v5, 0, 0LL);
    if ( Status >= 0 )
      Status = IoStatusBlock.Status;
  }
  if ( (unsigned int)Status >> 30 == 3 )
    goto LABEL_58;
  Status = NtDeviceIoControlFile(hFile, v5, 0LL, 0LL, &IoStatusBlock, 0x1B005Cu, &v22, 6u, 0LL, 0);
  if ( Status == 259 )
  {
    Status = NtWaitForSingleObject(v5, 0, 0LL);
    if ( Status >= 0 )
      Status = IoStatusBlock.Status;
  }
  if ( (unsigned int)Status >> 30 == 3 )
  {
LABEL_58:
    v19 = v5;
LABEL_59:
    CloseHandle(v19);
    SetCommState(hFile, &DCB);
    goto LABEL_8;
  }
  Status = NtDeviceIoControlFile(hFile, v5, 0LL, 0LL, &IoStatusBlock, 0x1B0064u, &v27, 0x10u, 0LL, 0);
  if ( Status == 259 )
  {
    Status = NtWaitForSingleObject(v5, 0, 0LL);
    if ( Status >= 0 )
      Status = IoStatusBlock.Status;
  }
  v19 = v5;
  if ( (unsigned int)Status >> 30 == 3 )
    goto LABEL_59;
  CloseHandle(v5);
  return 1;
}
