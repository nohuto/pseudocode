/*
 * XREFs of GetTempFileNameA @ 0x180114480
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     Basep8BitStringToDynamicUnicodeString @ 0x18007B3D0 (Basep8BitStringToDynamicUnicodeString.c)
 *     GetTempFileNameW @ 0x1800FB410 (GetTempFileNameW.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

UINT __stdcall GetTempFileNameA(LPCSTR lpPathName, LPCSTR lpPrefixString, UINT uUnique, LPSTR lpTempFileName)
{
  WCHAR *Heap; // rax
  UINT TempFileNameW; // ebx
  NTSTATUS v10; // eax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-48h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-38h] BYREF
  __int128 v13; // [rsp+40h] [rbp-28h] BYREF
  _UNICODE_STRING lpPrefixStringa; // [rsp+50h] [rbp-18h] BYREF

  v13 = 0LL;
  UnicodeString = 0LL;
  lpPrefixStringa = 0LL;
  DestinationString = 0LL;
  if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&UnicodeString, lpPathName) )
    return 0;
  if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&lpPrefixStringa, lpPrefixString) )
  {
    RtlFreeUnicodeString(&UnicodeString);
    return 0;
  }
  DestinationString.MaximumLength = 520;
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x208uLL);
  DestinationString.Buffer = Heap;
  if ( Heap )
  {
    TempFileNameW = GetTempFileNameW(UnicodeString.Buffer, lpPrefixStringa.Buffer, uUnique, Heap);
    if ( TempFileNameW )
    {
      RtlInitUnicodeString(&DestinationString, DestinationString.Buffer);
      *((_QWORD *)&v13 + 1) = lpTempFileName;
      WORD1(v13) = 260;
      v10 = ((__int64 (__fastcall *)(__int128 *, _UNICODE_STRING *, _QWORD))pfnUnicodeStringToEightBitString)(
              &v13,
              &DestinationString,
              0LL);
      if ( v10 < 0 )
      {
        BaseSetLastNTError(v10);
        TempFileNameW = 0;
      }
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, DestinationString.Buffer);
  }
  else
  {
    RtlSetLastWin32Error(8u);
    TempFileNameW = 0;
  }
  RtlFreeUnicodeString(&lpPrefixStringa);
  RtlFreeUnicodeString(&UnicodeString);
  return TempFileNameW;
}
