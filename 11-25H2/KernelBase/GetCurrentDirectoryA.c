/*
 * XREFs of GetCurrentDirectoryA @ 0x1801058E0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

DWORD __stdcall GetCurrentDirectoryA(DWORD nBufferLength, LPSTR lpBuffer)
{
  ULONG v2; // r14d
  DWORD v3; // ebx
  ULONG CurrentDirectory_U; // eax
  NTSTATUS v6; // ecx
  ULONG v8; // esi
  WCHAR *v9; // rdi
  int v10; // eax
  WCHAR *Heap; // rax
  ULONG BytesInMultiByteString; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v13; // [rsp+28h] [rbp-D8h] BYREF
  __int128 v14; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR Buffer[128]; // [rsp+50h] [rbp-B0h] BYREF

  v2 = nBufferLength;
  v3 = 0;
  BytesInMultiByteString = 0;
  if ( nBufferLength > 0xFFFD )
    v2 = 65533;
  v14 = 0LL;
  v13 = 0LL;
  CurrentDirectory_U = RtlGetCurrentDirectory_U(0x100u, Buffer);
  BytesInMultiByteString = CurrentDirectory_U;
  if ( !CurrentDirectory_U )
  {
LABEL_4:
    v6 = -1073741823;
LABEL_5:
    BaseSetLastNTError(v6);
    return 0;
  }
  v8 = CurrentDirectory_U + 2;
  if ( CurrentDirectory_U > 0x100 )
  {
    while ( v8 - 2 <= 0xFFFC )
    {
      Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
      v9 = Heap;
      if ( !Heap )
      {
        v6 = -1073741801;
        goto LABEL_5;
      }
      CurrentDirectory_U = RtlGetCurrentDirectory_U(v8, Heap);
      BytesInMultiByteString = CurrentDirectory_U;
      if ( !CurrentDirectory_U )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
        goto LABEL_4;
      }
      if ( CurrentDirectory_U < v8 )
        goto LABEL_8;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
      v8 = BytesInMultiByteString + 2;
    }
    v6 = -1073741562;
    goto LABEL_5;
  }
  v9 = Buffer;
LABEL_8:
  LOWORD(v13) = CurrentDirectory_U;
  WORD1(v13) = v8;
  *((_QWORD *)&v13 + 1) = v9;
  v10 = RtlUnicodeToMultiByteSize(&BytesInMultiByteString, v9, (unsigned __int16)CurrentDirectory_U);
  if ( v10 < 0 )
    goto LABEL_11;
  if ( v2 <= BytesInMultiByteString )
  {
    v3 = BytesInMultiByteString + 1;
    goto LABEL_12;
  }
  WORD1(v14) = v2;
  *((_QWORD *)&v14 + 1) = lpBuffer;
  v10 = ((__int64 (__fastcall *)(__int128 *, __int128 *, _QWORD))pfnUnicodeStringToEightBitString)(&v14, &v13, 0LL);
  if ( v10 >= 0 )
    v3 = (unsigned __int16)v14;
  else
LABEL_11:
    BaseSetLastNTError(v10);
LABEL_12:
  if ( v9 != Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
  return v3;
}
