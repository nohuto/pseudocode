/*
 * XREFs of GetCurrentDirectoryA @ 0x180108A20
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

DWORD __stdcall GetCurrentDirectoryA(DWORD nBufferLength, LPSTR lpBuffer)
{
  ULONG v2; // esi
  ULONG CurrentDirectory_U; // eax
  NTSTATUS v5; // ecx
  WCHAR *v7; // rbx
  ULONG v8; // edi
  int v9; // eax
  DWORD v10; // edi
  WCHAR *Heap; // rax
  ULONG BytesInMultiByteString; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v13; // [rsp+28h] [rbp-D8h] BYREF
  __int128 v14; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR Buffer[128]; // [rsp+50h] [rbp-B0h] BYREF

  BytesInMultiByteString = 0;
  v2 = nBufferLength;
  if ( nBufferLength > 0xFFFD )
    v2 = 65533;
  v13 = 0LL;
  v14 = 0LL;
  CurrentDirectory_U = RtlGetCurrentDirectory_U(0x100u, Buffer);
  BytesInMultiByteString = CurrentDirectory_U;
  if ( !CurrentDirectory_U )
    goto LABEL_4;
  if ( CurrentDirectory_U > 0x100 )
  {
    if ( CurrentDirectory_U > 0xFFFC )
    {
LABEL_25:
      v5 = -1073741562;
      goto LABEL_5;
    }
    v8 = CurrentDirectory_U + 2;
    while ( 1 )
    {
      Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
      v7 = Heap;
      if ( !Heap )
      {
        v5 = -1073741801;
        goto LABEL_5;
      }
      CurrentDirectory_U = RtlGetCurrentDirectory_U(v8, Heap);
      BytesInMultiByteString = CurrentDirectory_U;
      if ( !CurrentDirectory_U )
        break;
      if ( CurrentDirectory_U < v8 )
        goto LABEL_8;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
      v8 = BytesInMultiByteString + 2;
      if ( BytesInMultiByteString > 0xFFFC )
        goto LABEL_25;
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
LABEL_4:
    v5 = -1073741823;
LABEL_5:
    BaseSetLastNTError(v5);
    return 0;
  }
  v7 = Buffer;
  LOWORD(v8) = CurrentDirectory_U + 2;
LABEL_8:
  LOWORD(v14) = CurrentDirectory_U;
  WORD1(v14) = v8;
  *((_QWORD *)&v14 + 1) = v7;
  v9 = RtlUnicodeToMultiByteSize(&BytesInMultiByteString, v7, (unsigned __int16)CurrentDirectory_U);
  if ( v9 < 0 )
    goto LABEL_11;
  if ( v2 <= BytesInMultiByteString )
  {
    v10 = BytesInMultiByteString + 1;
    goto LABEL_12;
  }
  WORD1(v13) = v2;
  LOWORD(v13) = 0;
  *((_QWORD *)&v13 + 1) = lpBuffer;
  v9 = ((__int64 (__fastcall *)(__int128 *, __int128 *, _QWORD))pfnUnicodeStringToEightBitString)(&v13, &v14, 0LL);
  if ( v9 >= 0 )
  {
    v10 = (unsigned __int16)v13;
  }
  else
  {
LABEL_11:
    BaseSetLastNTError(v9);
    v10 = 0;
  }
LABEL_12:
  if ( v7 != Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
  return v10;
}
