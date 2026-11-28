/*
 * XREFs of LoadLibraryA @ 0x1800F0290
 * Callers:
 *     LoadLibraryA @ 0x1800F0290 (LoadLibraryA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     LoadLibraryExW @ 0x180027360 (LoadLibraryExW.c)
 *     LoadLibraryA @ 0x1800F0290 (LoadLibraryA.c)
 *     GetWindowsDirectoryA @ 0x18010A280 (GetWindowsDirectoryA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HMODULE __stdcall LoadLibraryA(LPCSTR lpLibFileName)
{
  __int64 v2; // r8
  NTSTATUS v3; // eax
  HMODULE Library; // rbx
  CHAR *Heap; // rax
  CHAR *v7; // rbx
  HMODULE LibraryA; // rsi
  LPCWSTR lpLibFileNamea[2]; // [rsp+20h] [rbp-28h] BYREF
  _STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  if ( !lpLibFileName )
    goto LABEL_3;
  if ( _stricmp(lpLibFileName, "twain_32.dll") )
    goto LABEL_3;
  Heap = (CHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x104uLL);
  v7 = Heap;
  if ( !Heap )
    goto LABEL_3;
  if ( GetWindowsDirectoryA(Heap, 0xF7u) - 1 > 0xF5
    || (strncat_s(v7, 0x104uLL, "\\twain_32.dll", 0xDuLL), (LibraryA = LoadLibraryA(v7)) == 0LL) )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
LABEL_3:
    *(_OWORD *)lpLibFileNamea = 0LL;
    DestinationString = 0LL;
    if ( RtlInitAnsiStringEx(&DestinationString, lpLibFileName) < 0 )
      goto LABEL_9;
    LOBYTE(v2) = 1;
    v3 = ((__int64 (__fastcall *)(LPCWSTR *, _STRING *, __int64))pfnEightBitStringToUnicodeString)(
           lpLibFileNamea,
           &DestinationString,
           v2);
    if ( v3 >= 0 )
    {
      Library = LoadLibraryExW(lpLibFileNamea[1], 0LL, 0);
      RtlFreeUnicodeString((PUNICODE_STRING)lpLibFileNamea);
      return Library;
    }
    if ( v3 == -2147483643 )
LABEL_9:
      RtlSetLastWin32Error(0xCEu);
    else
      BaseSetLastNTError(v3);
    return 0LL;
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
  return LibraryA;
}
