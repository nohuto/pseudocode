/*
 * XREFs of DeletePersistedRegistryValue @ 0x180136E70
 * Callers:
 *     <none>
 * Callees:
 *     RegGetValueW @ 0x180059500 (RegGetValueW.c)
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 *     RegOpenKeyExInternalW @ 0x18005B770 (RegOpenKeyExInternalW.c)
 *     RegDeleteValueW @ 0x1800E2AB0 (RegDeleteValueW.c)
 *     GetPersistedRegistryLocationW @ 0x1800E9EF0 (GetPersistedRegistryLocationW.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall DeletePersistedRegistryValue(wchar_t *Source, PCWSTR SourceString, LPCWSTR lpValueName)
{
  ULONG PersistedRegistryLocationW; // eax
  ULONG v7; // ebx
  WCHAR *Heap; // rax
  WCHAR *v9; // rdi
  SIZE_T Size; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  DWORD pdwType[4]; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t Destination[512]; // [rsp+60h] [rbp-A0h] BYREF

  LODWORD(Size) = 0;
  PersistedRegistryLocationW = GetPersistedRegistryLocationW(Source, 0LL, 0LL, 0, (ULONG *)&Size);
  v7 = PersistedRegistryLocationW;
  if ( PersistedRegistryLocationW == 2 )
  {
LABEL_11:
    v9 = 0LL;
    goto LABEL_12;
  }
  if ( PersistedRegistryLocationW != 234 )
  {
    if ( PersistedRegistryLocationW )
      return v7;
    goto LABEL_11;
  }
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)Size);
  v9 = Heap;
  if ( !Heap )
    return 8;
  v7 = GetPersistedRegistryLocationW(Source, 0LL, Heap, Size, 0LL);
  if ( v7
    || (hKey = 0LL, (v7 = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, v9, 0, 0x20006u, (PHANDLE)&hKey, 0LL)) != 0)
    || (v7 = RegDeleteValueW(hKey, lpValueName), RegCloseKey(hKey), v7)
    || (wcscpy_s(
          Destination,
          0x200uLL,
          L"System\\CurrentControlSet\\Control\\StateSeparation\\PairedValueReflection\\Keys\\"),
        wcscat_s(Destination, 0x200uLL, Source),
        pdwType[0] = 0,
        RegGetValueW(HKEY_LOCAL_MACHINE, Destination, lpValueName, 0xFFFFu, pdwType, 0LL, 0LL)) )
  {
LABEL_15:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
    return v7;
  }
LABEL_12:
  hKey = 0LL;
  v7 = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, SourceString, 0, 0x20006u, (PHANDLE)&hKey, 0LL);
  if ( !v7 )
  {
    v7 = RegDeleteValueW(hKey, lpValueName);
    RegCloseKey(hKey);
  }
  if ( v9 )
    goto LABEL_15;
  return v7;
}
