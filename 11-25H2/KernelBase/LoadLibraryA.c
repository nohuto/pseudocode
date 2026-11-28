/*
 * XREFs of LoadLibraryA @ 0x1800EF050
 * Callers:
 *     LoadLibraryA @ 0x1800EF050 (LoadLibraryA.c)
 * Callees:
 *     LoadLibraryExW @ 0x180019530 (LoadLibraryExW.c)
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     LoadLibraryA @ 0x1800EF050 (LoadLibraryA.c)
 *     GetWindowsDirectoryA @ 0x180107D80 (GetWindowsDirectoryA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HMODULE __stdcall LoadLibraryA(LPCSTR lpLibFileName)
{
  HMODULE Library; // rbx
  __int64 v3; // r8
  NTSTATUS v4; // eax
  CHAR *Heap; // rax
  CHAR *v7; // rdi
  HMODULE LibraryA; // rbp
  LPCWSTR lpLibFileNamea[2]; // [rsp+20h] [rbp-28h] BYREF
  _STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  Library = 0LL;
  if ( !lpLibFileName
    || _stricmp(lpLibFileName, "twain_32.dll")
    || (Heap = (CHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x104uLL), (v7 = Heap) == 0LL) )
  {
LABEL_3:
    *(_OWORD *)lpLibFileNamea = 0LL;
    DestinationString = 0LL;
    if ( RtlInitAnsiStringEx(&DestinationString, lpLibFileName) >= 0 )
    {
      LOBYTE(v3) = 1;
      v4 = ((__int64 (__fastcall *)(LPCWSTR *, _STRING *, __int64))pfnEightBitStringToUnicodeString)(
             lpLibFileNamea,
             &DestinationString,
             v3);
      if ( v4 >= 0 )
      {
        Library = LoadLibraryExW(lpLibFileNamea[1], 0LL, 0);
        RtlFreeUnicodeString((PUNICODE_STRING)lpLibFileNamea);
        return Library;
      }
      if ( v4 != -2147483643 )
      {
        BaseSetLastNTError(v4);
        return Library;
      }
    }
    RtlSetLastWin32Error(0xCEu);
    return Library;
  }
  if ( GetWindowsDirectoryA(Heap, 0xF7u) - 1 > 0xF5
    || (strncat_s(v7, 0x104uLL, "\\twain_32.dll", 0xDuLL), (LibraryA = LoadLibraryA(v7)) == 0LL) )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
    goto LABEL_3;
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
  return LibraryA;
}
