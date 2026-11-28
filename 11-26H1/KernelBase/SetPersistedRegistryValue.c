/*
 * XREFs of SetPersistedRegistryValue @ 0x180137140
 * Callers:
 *     SetPersistedRegistryDWORD @ 0x1801370B0 (SetPersistedRegistryDWORD.c)
 *     SetPersistedRegistryString @ 0x1801370E0 (SetPersistedRegistryString.c)
 * Callees:
 *     RegGetValueW @ 0x180059500 (RegGetValueW.c)
 *     RegCreateKeyExInternalW @ 0x18005A850 (RegCreateKeyExInternalW.c)
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 *     RegOpenKeyExInternalW @ 0x18005B770 (RegOpenKeyExInternalW.c)
 *     RegSetValueExW @ 0x18006EB30 (RegSetValueExW.c)
 *     GetPersistedRegistryLocationW @ 0x1800E9EF0 (GetPersistedRegistryLocationW.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall SetPersistedRegistryValue(
        wchar_t *Source,
        const WCHAR *a2,
        const WCHAR *a3,
        DWORD a4,
        BYTE *lpData,
        DWORD cbData)
{
  ULONG PersistedRegistryLocationW; // eax
  unsigned int Key; // ebx
  WCHAR *Heap; // rax
  WCHAR *v12; // rdi
  SIZE_T Size; // [rsp+50h] [rbp-B0h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-A8h] BYREF
  DWORD pdwType; // [rsp+60h] [rbp-A0h] BYREF
  const WCHAR *v17; // [rsp+68h] [rbp-98h]
  wchar_t Destination[512]; // [rsp+70h] [rbp-90h] BYREF

  v17 = a2;
  LODWORD(Size) = 0;
  PersistedRegistryLocationW = GetPersistedRegistryLocationW(Source, 0LL, 0LL, 0, (ULONG *)&Size);
  Key = PersistedRegistryLocationW;
  if ( PersistedRegistryLocationW == 2 )
  {
LABEL_11:
    v12 = 0LL;
    goto LABEL_12;
  }
  if ( PersistedRegistryLocationW != 234 )
  {
    if ( PersistedRegistryLocationW )
      return Key;
    goto LABEL_11;
  }
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)Size);
  v12 = Heap;
  if ( !Heap )
    return 8;
  Key = GetPersistedRegistryLocationW(Source, 0LL, Heap, Size, 0LL);
  if ( Key
    || (hKey = 0LL, (Key = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, v12, 0, 0x20006u, (PHANDLE)&hKey, 0LL)) != 0)
    || (Key = RegSetValueExW(hKey, a3, 0, a4, lpData, cbData), RegCloseKey(hKey), Key)
    || (wcscpy_s(
          Destination,
          0x200uLL,
          L"System\\CurrentControlSet\\Control\\StateSeparation\\PairedValueReflection\\Keys\\"),
        wcscat_s(Destination, 0x200uLL, Source),
        pdwType = 0,
        RegGetValueW(HKEY_LOCAL_MACHINE, Destination, a3, 0xFFFFu, &pdwType, 0LL, 0LL)) )
  {
LABEL_15:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
    return Key;
  }
LABEL_12:
  hKey = 0LL;
  Key = RegCreateKeyExInternalW((void *)0xFFFFFFFF80000002LL, v17, 0, 0LL, 0, 2, 0LL, (__int64)&hKey, 0LL, 0LL);
  if ( !Key )
  {
    Key = RegSetValueExW(hKey, a3, 0, a4, lpData, cbData);
    RegCloseKey(hKey);
  }
  if ( v12 )
    goto LABEL_15;
  return Key;
}
