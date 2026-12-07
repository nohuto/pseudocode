/*
 * XREFs of RtlpQueryRegistryValues
 * Callers:
 *     RtlCheckPortableOperatingSystem
 *     RtlpEtcGetDwordFromRegistry
 *     RtlpFindRegTziForCurrentYear
 *     RtlpQueryTimeZoneInformationWorker
 *     RtlQueryRegistryValues
 *     RtlQueryRegistryValuesEx
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DbgPrint
 *     NtClose
 *     NtOpenKey
 *     NtQueryValueKey
 *     RtlpCallQueryRegistryRoutine
 *     RtlpGetRegistryHandle
 *     wcslen
 *     ZwAllocateVirtualMemory
 *     ZwDeleteValueKey
 *     ZwEnumerateValueKey
 *     ZwFreeVirtualMemory
 */

__int64 __fastcall RtlpQueryRegistryValues(int a1, const WCHAR *a2, __int64 a3, __int64 a4, void *a5, char a6)
{
  __int64 v6; // r15
  __int64 result; // rax
  size_t v11; // rax
  NTSTATUS v12; // edi
  char *v13; // rsi
  HANDLE v14; // rcx
  HANDLE v15; // r10
  ULONG v16; // r12d
  int v17; // edx
  int v18; // eax
  const wchar_t *v19; // rcx
  int v20; // r15d
  ULONG i; // r14d
  int v22; // eax
  int v23; // eax
  int v24; // r14d
  size_t v25; // rax
  int v26; // eax
  int v27; // eax
  const WCHAR *v28; // rax
  const wchar_t *v29; // rcx
  size_t v30; // rax
  int v31; // eax
  ULONG ResultLength; // [rsp+40h] [rbp-99h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-91h] BYREF
  ULONG_PTR RegionSize; // [rsp+50h] [rbp-89h] BYREF
  HANDLE KeyHandle; // [rsp+58h] [rbp-81h] BYREF
  __int64 v36; // [rsp+60h] [rbp-79h] BYREF
  const WCHAR *v37; // [rsp+68h] [rbp-71h]
  UNICODE_STRING ValueName; // [rsp+70h] [rbp-69h] BYREF
  PVOID BaseAddress; // [rsp+80h] [rbp-59h] BYREF
  PVOID v40; // [rsp+88h] [rbp-51h] BYREF
  PVOID v41; // [rsp+90h] [rbp-49h] BYREF
  PVOID v42; // [rsp+98h] [rbp-41h] BYREF
  ULONG_PTR v43; // [rsp+A0h] [rbp-39h] BYREF
  PVOID v44; // [rsp+A8h] [rbp-31h] BYREF
  ULONG_PTR v45; // [rsp+B0h] [rbp-29h] BYREF
  PVOID v46; // [rsp+B8h] [rbp-21h] BYREF
  ULONG_PTR v47; // [rsp+C0h] [rbp-19h] BYREF
  PVOID v48; // [rsp+C8h] [rbp-11h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+D0h] [rbp-9h] BYREF

  v6 = a4;
  KeyHandle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  ResultLength = 0;
  ValueName = 0LL;
  result = RtlpGetRegistryHandle(a1, a2, 0, &KeyHandle);
  if ( (int)result < 0 )
  {
    return result;
  }
  v36 = 0LL;
  if ( (a1 & 0x40000000) != 0 )
  {
    v37 = 0LL;
  }
  else
  {
    v37 = a2;
    if ( a2 )
    {
      v11 = 2 * wcslen(a2);
      if ( v11 >= 0xFFFE )
      {
        LOWORD(v11) = -4;
      }
      LOWORD(v36) = v11;
      WORD1(v36) = v11 + 2;
    }
  }
  RegionSize = 4096LL;
  BaseAddress = 0LL;
  v12 = ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x1000u, 4u);
  if ( v12 >= 0 )
  {
    v13 = (char *)BaseAddress;
  }
  else
  {
    v13 = 0LL;
    BaseAddress = 0LL;
  }
  if ( !v13 )
  {
    if ( (a1 & 0x40000000) == 0 )
    {
      NtClose(KeyHandle);
    }
    return (unsigned int)v12;
  }
  *((_DWORD *)v13 + 2) = 0;
  v14 = KeyHandle;
  v15 = KeyHandle;
  v16 = RegionSize - 2;
  for ( Handle = KeyHandle; ; v15 = Handle )
  {
    if ( !*(_QWORD *)a3 && (*(_BYTE *)(a3 + 8) & 0x21) == 0 )
    {
      goto LABEL_40;
    }
    v17 = *(_DWORD *)(a3 + 8);
    if ( (v17 & 0x20) != 0 && (!*(_QWORD *)(a3 + 16) || (v17 & 1) != 0 || *(_QWORD *)a3) )
    {
LABEL_70:
      v12 = STATUS_INVALID_PARAMETER;
      goto LABEL_40;
    }
    if ( (v17 & 3) != 0 && v15 != v14 )
    {
      NtClose(v15);
      v14 = KeyHandle;
      v15 = KeyHandle;
      Handle = KeyHandle;
    }
    v18 = *(_DWORD *)(a3 + 8);
    if ( (v18 & 1) == 0 )
    {
      break;
    }
    v28 = *(const WCHAR **)(a3 + 16);
    if ( !v28 )
    {
      goto LABEL_70;
    }
    v29 = *(const wchar_t **)(a3 + 16);
    v36 = 0LL;
    v37 = v28;
    v30 = 2 * wcslen(v29);
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    if ( v30 >= 0xFFFE )
    {
      LOWORD(v30) = -4;
    }
    LOWORD(v36) = v30;
    WORD1(v36) = v30 + 2;
    ObjectAttributes.RootDirectory = KeyHandle;
    ObjectAttributes.ObjectName = (PCUNICODE_STRING)&v36;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v12 = NtOpenKey(&Handle, 0x2000000u, &ObjectAttributes);
    if ( v12 < 0 )
    {
      goto LABEL_63;
    }
    if ( *(_QWORD *)a3 )
    {
      v15 = Handle;
      goto LABEL_18;
    }
LABEL_64:
    v14 = KeyHandle;
    a3 += 56LL;
  }
  v19 = *(const wchar_t **)(a3 + 16);
  if ( v19 )
  {
    v24 = 0;
    ValueName.Buffer = *(wchar_t **)(a3 + 16);
    *(_QWORD *)&ValueName.Length = 0LL;
    v25 = 2 * wcslen(v19);
    if ( v25 >= 0xFFFE )
    {
      LOWORD(v25) = -4;
    }
    ValueName.Length = v25;
    ValueName.MaximumLength = v25 + 2;
    while ( 1 )
    {
      v26 = v24++;
      if ( v26 > 4 )
      {
        DbgPrint("RtlpQueryRegistryValues: Miscomputed buffer size at line %d\n", 1277);
        goto LABEL_39;
      }
      v27 = NtQueryValueKey(Handle, &ValueName, KeyValueFullInformation, v13, v16, &ResultLength);
      v12 = v27;
      if ( v27 == -2147483643 )
      {
        goto LABEL_32;
      }
      if ( v27 < 0 )
      {
        break;
      }
      if ( *((_DWORD *)v13 + 1) == 7 )
      {
        *(_WORD *)&v13[ResultLength] = 0;
        *((_DWORD *)v13 + 3) += 2;
      }
      ResultLength = v16;
      v31 = RtlpCallQueryRegistryRoutine(Handle, a3, (WCHAR *)v13, (int *)&ResultLength, v6, a5, a6);
      v12 = v31;
      if ( v31 != -1073741789 )
      {
        if ( v31 < 0 )
        {
          goto LABEL_63;
        }
        if ( (*(_BYTE *)(a3 + 8) & 0x40) != 0 )
        {
          ZwDeleteValueKey(Handle, &ValueName);
        }
        goto LABEL_64;
      }
      v46 = v13;
      RegionSize = ResultLength + 10LL;
      v45 = RegionSize;
      v40 = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &v46, &v45, 0x8000u);
      v12 = ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &v40, 0LL, &RegionSize, 0x1000u, 4u);
      if ( v12 >= 0 )
      {
        v13 = (char *)v40;
      }
      else
      {
        v13 = 0LL;
        v40 = 0LL;
      }
LABEL_36:
      if ( !v13 )
      {
        goto LABEL_39;
      }
      *((_DWORD *)v13 + 2) = 0;
      v16 = RegionSize - 2;
    }
    if ( v27 == -1073741772 )
    {
      *((_DWORD *)v13 + 1) = 0;
      *((_DWORD *)v13 + 3) = 0;
      ResultLength = v16;
      v27 = RtlpCallQueryRegistryRoutine(Handle, a3, (WCHAR *)v13, (int *)&ResultLength, v6, a5, a6);
      v12 = v27;
    }
    if ( v27 != -1073741789 )
    {
      goto LABEL_63;
    }
LABEL_32:
    v48 = v13;
    RegionSize = ResultLength + 10LL;
    v47 = RegionSize;
    v41 = 0LL;
    if ( v13 )
    {
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &v48, &v47, 0x8000u);
    }
    v12 = ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &v41, 0LL, &RegionSize, 0x1000u, 4u);
    if ( v12 >= 0 )
    {
      v13 = (char *)v41;
    }
    else
    {
      v13 = 0LL;
      v41 = 0LL;
    }
    goto LABEL_36;
  }
  if ( (v18 & 8) != 0 )
  {
    v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, __int64, _QWORD))a3)(
            0LL,
            0LL,
            0LL,
            0LL,
            v6,
            *(_QWORD *)(a3 + 24));
    goto LABEL_63;
  }
LABEL_18:
  v20 = 0;
  for ( i = 0; ; ++i )
  {
    v22 = ZwEnumerateValueKey(v15, i, KeyValueFullInformation, v13, v16, &ResultLength);
    v12 = v22;
    if ( v22 == -2147483643 )
    {
      goto LABEL_20;
    }
    if ( v22 == -2147483622 )
    {
      break;
    }
    if ( v22 >= 0 )
    {
      ResultLength = v16;
      v22 = RtlpCallQueryRegistryRoutine(Handle, a3, (WCHAR *)v13, (int *)&ResultLength, a4, a5, a6);
      v12 = v22;
    }
    if ( v22 != -1073741789 )
    {
      if ( v22 < 0 )
      {
        goto LABEL_62;
      }
      v20 = 0;
      if ( (*(_BYTE *)(a3 + 8) & 0x40) != 0 )
      {
        ValueName.Buffer = (wchar_t *)(v13 + 20);
        ValueName.Length = *((_WORD *)v13 + 8);
        ValueName.MaximumLength = *((_WORD *)v13 + 8);
        if ( ZwDeleteValueKey(Handle, &ValueName) >= 0 )
        {
          --i;
        }
      }
      goto LABEL_75;
    }
LABEL_20:
    v44 = v13;
    RegionSize = ResultLength + 10LL;
    v43 = RegionSize;
    v42 = 0LL;
    if ( v13 )
    {
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &v44, &v43, 0x8000u);
    }
    v12 = ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &v42, 0LL, &RegionSize, 0x1000u, 4u);
    if ( v12 >= 0 )
    {
      v13 = (char *)v42;
    }
    else
    {
      v13 = 0LL;
      v42 = 0LL;
    }
    if ( !v13 )
    {
      goto LABEL_62;
    }
    *((_DWORD *)v13 + 2) = 0;
    --i;
    v23 = v20;
    v16 = RegionSize - 2;
    ++v20;
    if ( v23 > 4 )
    {
      DbgPrint("RtlpQueryRegistryValues: Miscomputed buffer size at line %d\n", 1458);
      goto LABEL_62;
    }
LABEL_75:
    v15 = Handle;
  }
  if ( i || (*(_BYTE *)(a3 + 8) & 4) == 0 )
  {
    v12 = 0;
  }
  else
  {
    v12 = STATUS_OBJECT_NAME_NOT_FOUND;
  }
LABEL_62:
  v6 = a4;
LABEL_63:
  if ( v12 >= 0 )
  {
    goto LABEL_64;
  }
LABEL_39:
  v15 = Handle;
  v14 = KeyHandle;
LABEL_40:
  if ( v14 && (a1 & 0x40000000) == 0 )
  {
    NtClose(v14);
    v14 = KeyHandle;
    v15 = Handle;
  }
  if ( v15 && v15 != v14 )
  {
    NtClose(v15);
  }
  v44 = (PVOID)RegionSize;
  v43 = (ULONG_PTR)v13;
  if ( v13 )
  {
    ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)&v43, (PSIZE_T)&v44, 0x8000u);
  }
  return (unsigned int)v12;
}
