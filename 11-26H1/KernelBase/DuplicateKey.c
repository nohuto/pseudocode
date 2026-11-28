/*
 * XREFs of DuplicateKey @ 0x18006CF50
 * Callers:
 *     RegCopyTreeW @ 0x18006CAA0 (RegCopyTreeW.c)
 * Callees:
 *     RegSetKeySecurity @ 0x18003C1F0 (RegSetKeySecurity.c)
 *     RegCreateKeyExInternalW @ 0x18005A850 (RegCreateKeyExInternalW.c)
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 *     RegOpenKeyExInternalW @ 0x18005B770 (RegOpenKeyExInternalW.c)
 *     RegEnumValueW @ 0x18006BA30 (RegEnumValueW.c)
 *     RegQueryInfoKeyW @ 0x18006DDF0 (RegQueryInfoKeyW.c)
 *     RegSetValueExW @ 0x18006EB30 (RegSetValueExW.c)
 *     RegGetKeySecurity @ 0x1800E0050 (RegGetKeySecurity.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

LSTATUS __fastcall DuplicateKey(HKEY a1, HKEY a2, const WCHAR *a3, HANDLE *a4, HKEY *a5)
{
  WCHAR *v7; // r15
  WCHAR *v8; // r12
  int Key; // ebx
  int v10; // eax
  LSTATUS result; // eax
  char v12; // al
  DWORD v13; // edi
  DWORD v14; // r14d
  struct _PEB *v15; // rcx
  DWORD v16; // edi
  PVOID v17; // rax
  void *v18; // rdi
  DWORD v19; // eax
  WCHAR *v20; // rax
  WCHAR *Heap; // rax
  int inited; // eax
  __int64 v23; // rax
  PVOID v24; // rax
  DWORD i; // esi
  const WCHAR *v26; // rdx
  DWORD v27; // r9d
  DWORD cchClass; // [rsp+60h] [rbp-81h] BYREF
  DWORD cbMaxValueLen; // [rsp+64h] [rbp-7Dh] BYREF
  DWORD cbMaxValueNameLen; // [rsp+68h] [rbp-79h] BYREF
  HANDLE KeyHandle; // [rsp+70h] [rbp-71h] BYREF
  DWORD cbMaxClassLen; // [rsp+78h] [rbp-69h] BYREF
  DWORD cbSecurityDescriptor; // [rsp+7Ch] [rbp-65h] BYREF
  HKEY hKey; // [rsp+80h] [rbp-61h] BYREF
  DWORD cValues; // [rsp+88h] [rbp-59h] BYREF
  DWORD Type; // [rsp+8Ch] [rbp-55h] BYREF
  LPBYTE lpData; // [rsp+90h] [rbp-51h]
  PVOID v38; // [rsp+98h] [rbp-49h]
  PVOID P; // [rsp+A0h] [rbp-41h]
  HANDLE *v40; // [rsp+A8h] [rbp-39h]
  HKEY *v41; // [rsp+B0h] [rbp-31h]
  _UNICODE_STRING String2; // [rsp+B8h] [rbp-29h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+C8h] [rbp-19h] BYREF
  __int64 KeyInformation; // [rsp+D8h] [rbp-9h] BYREF
  int v45; // [rsp+E0h] [rbp-1h]

  v40 = a4;
  cchClass = 0;
  cValues = 0;
  cbMaxValueNameLen = 0;
  v41 = a5;
  cbMaxValueLen = 0;
  cbSecurityDescriptor = 0;
  Type = 0;
  KeyHandle = 0LL;
  hKey = 0LL;
  KeyInformation = 0LL;
  v45 = 0;
  cbMaxClassLen = 0;
  if ( a3 )
  {
    *a4 = 0LL;
    *a5 = 0LL;
    result = RegOpenKeyExInternalW(a1, a3, 8u, 0x2000000u, &KeyHandle, 0LL);
    if ( result )
      return result;
    a1 = (HKEY)KeyHandle;
  }
  else
  {
    KeyHandle = a1;
  }
  P = 0LL;
  lpData = 0LL;
  v38 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  Key = RegQueryInfoKeyW(
          a1,
          0LL,
          &cchClass,
          0LL,
          0LL,
          0LL,
          &cbMaxClassLen,
          &cValues,
          &cbMaxValueNameLen,
          &cbMaxValueLen,
          &cbSecurityDescriptor,
          0LL);
  if ( Key )
    goto LABEL_6;
  v10 = NtQueryKey(KeyHandle, KeyFlagsInformation, &KeyInformation, 0xCu, &cbMaxClassLen);
  if ( v10 < 0 )
  {
    Key = RtlNtStatusToDosError(v10);
    goto LABEL_6;
  }
  v12 = BYTE4(KeyInformation);
  if ( (KeyInformation & 0x200000000LL) != 0 )
  {
    Key = 87;
    goto LABEL_6;
  }
  v13 = cchClass;
  if ( cchClass )
  {
    ++cchClass;
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (v13 + 1));
    v7 = Heap;
    if ( !Heap )
      goto LABEL_29;
    Key = RegQueryInfoKeyW((HKEY)KeyHandle, Heap, &cchClass, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    if ( Key )
      goto LABEL_6;
    v13 = cchClass;
    v7[cchClass] = 0;
    v12 = BYTE4(KeyInformation);
  }
  if ( a3 )
  {
    Key = RegCreateKeyExInternalW(a2, a3, 0, v7, v12 & 1, 0x2000000, 0LL, (__int64)&hKey, 0LL, 0LL);
    if ( Key )
    {
LABEL_51:
      if ( KeyHandle )
        RegCloseKey((HKEY)KeyHandle);
      if ( hKey )
        RegCloseKey(hKey);
      goto LABEL_7;
    }
  }
  else
  {
    cchClass = 0;
    DestinationString = 0LL;
    hKey = a2;
    String2 = 0LL;
    Key = RegQueryInfoKeyW(a2, 0LL, &cchClass, 0LL, 0LL, 0LL, &cbMaxClassLen, 0LL, 0LL, 0LL, 0LL, 0LL);
    if ( Key )
      goto LABEL_9;
    v19 = cchClass;
    if ( v13 || cchClass )
    {
      ++cchClass;
      v20 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (v19 + 1));
      v8 = v20;
      if ( !v20 )
      {
        Key = 8;
        goto LABEL_9;
      }
      Key = RegQueryInfoKeyW(hKey, v20, &cchClass, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
      if ( Key )
        goto LABEL_8;
      v8[cchClass] = 0;
      if ( v13 != cchClass )
        goto LABEL_50;
      inited = RtlInitUnicodeStringEx(&DestinationString, v7);
      if ( inited < 0 || (inited = RtlInitUnicodeStringEx(&String2, v8), inited < 0) )
      {
        Key = RtlNtStatusToDosError(inited);
        goto LABEL_8;
      }
      if ( RtlCompareUnicodeString(&DestinationString, &String2, 1u) )
      {
LABEL_50:
        Key = 87;
        goto LABEL_8;
      }
    }
  }
  if ( cbSecurityDescriptor )
  {
    v17 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, cbSecurityDescriptor);
    P = v17;
    v18 = v17;
    if ( v17 )
    {
      Key = RegGetKeySecurity((HKEY)KeyHandle, 4u, v17, &cbSecurityDescriptor);
      if ( !Key )
      {
        Key = RegSetKeySecurity(hKey, 4u, v18);
        if ( !Key )
          goto LABEL_25;
      }
LABEL_6:
      if ( !a3 )
        goto LABEL_7;
      goto LABEL_51;
    }
LABEL_29:
    Key = 8;
    goto LABEL_6;
  }
LABEL_25:
  v14 = cbMaxValueLen;
  v15 = NtCurrentPeb();
  if ( !cbMaxValueLen )
    v14 = 2;
  lpData = (LPBYTE)RtlAllocateHeap(v15->ProcessHeap, 0, v14);
  if ( !lpData )
    goto LABEL_29;
  v16 = cbMaxValueNameLen + 2;
  if ( cbMaxValueNameLen + 2 < 2 )
    goto LABEL_29;
  v23 = cbMaxValueNameLen + 3;
  if ( (unsigned int)v23 < v16 )
    goto LABEL_29;
  if ( (unsigned __int64)(2 * v23) <= 2 )
    goto LABEL_29;
  v24 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v23);
  v38 = v24;
  if ( !v24 )
    goto LABEL_29;
  for ( i = 0; i < cValues; ++i )
  {
    cbMaxValueNameLen = v16;
    cbMaxValueLen = v14;
    Key = RegEnumValueW((HKEY)KeyHandle, i, (LPWSTR)v24, &cbMaxValueNameLen, 0LL, &Type, lpData, &cbMaxValueLen);
    if ( Key )
      goto LABEL_6;
    v26 = (const WCHAR *)v38;
    v27 = Type;
    *((_WORD *)v38 + cbMaxValueNameLen) = 0;
    Key = RegSetValueExW(hKey, v26, 0, v27, lpData, cbMaxValueLen);
    if ( Key )
      goto LABEL_6;
    v24 = v38;
  }
LABEL_7:
  if ( v8 )
LABEL_8:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
LABEL_9:
  if ( v7 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
  if ( P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( lpData )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpData);
  if ( v38 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v38);
  if ( a3 )
  {
    if ( !Key )
    {
      *v40 = KeyHandle;
      *v41 = hKey;
    }
  }
  return Key;
}
