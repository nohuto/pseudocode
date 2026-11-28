/*
 * XREFs of DeletePersistedRegistryValue @ 0x18012D370
 * Callers:
 *     <none>
 * Callees:
 *     RegOpenKeyExInternalW @ 0x18004A700 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x18004C600 (RegCloseKey.c)
 *     RegGetValueW @ 0x18004CE30 (RegGetValueW.c)
 *     RegDeleteValueW @ 0x1800A96C0 (RegDeleteValueW.c)
 *     GetPersistedRegistryLocationW @ 0x1800E7140 (GetPersistedRegistryLocationW.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall DeletePersistedRegistryValue(wchar_t *Source, PCWSTR SourceString, LPCWSTR lpValueName)
{
  WCHAR *v5; // rdi
  ULONG PersistedRegistryLocationW; // eax
  ULONG v8; // ebx
  WCHAR *Heap; // rax
  SIZE_T Size; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  DWORD pdwType[4]; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t Destination[512]; // [rsp+60h] [rbp-A0h] BYREF

  v5 = 0LL;
  LODWORD(Size) = 0;
  PersistedRegistryLocationW = GetPersistedRegistryLocationW(Source, 0LL, 0LL, 0, (ULONG *)&Size);
  v8 = PersistedRegistryLocationW;
  if ( PersistedRegistryLocationW != 2 )
  {
    if ( PersistedRegistryLocationW == 234 )
    {
      Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)Size);
      v5 = Heap;
      if ( !Heap )
        return 8;
      v8 = GetPersistedRegistryLocationW(Source, 0LL, Heap, Size, 0LL);
      if ( v8
        || (hKey = 0LL, (v8 = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, v5, 0, 0x20006u, (PHANDLE)&hKey, 0LL)) != 0)
        || (v8 = RegDeleteValueW(hKey, lpValueName), RegCloseKey(hKey), v8)
        || (wcscpy_s(
              Destination,
              0x200uLL,
              L"System\\CurrentControlSet\\Control\\StateSeparation\\PairedValueReflection\\Keys\\"),
            wcscat_s(Destination, 0x200uLL, Source),
            pdwType[0] = 0,
            RegGetValueW(HKEY_LOCAL_MACHINE, Destination, lpValueName, 0xFFFFu, pdwType, 0LL, 0LL)) )
      {
LABEL_14:
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
        return v8;
      }
    }
    else if ( PersistedRegistryLocationW )
    {
      return v8;
    }
  }
  hKey = 0LL;
  v8 = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, SourceString, 0, 0x20006u, (PHANDLE)&hKey, 0LL);
  if ( !v8 )
  {
    v8 = RegDeleteValueW(hKey, lpValueName);
    RegCloseKey(hKey);
  }
  if ( v5 )
    goto LABEL_14;
  return v8;
}
