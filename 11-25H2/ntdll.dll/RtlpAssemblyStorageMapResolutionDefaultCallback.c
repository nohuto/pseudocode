/*
 * XREFs of RtlpAssemblyStorageMapResolutionDefaultCallback
 * Callers:
 *     RtlpResolveAssemblyStorageMapEntry
 * Callees:
 *     __security_check_cookie
 *     DbgPrintEx
 *     memmove
 *     memset$thunk$772440563353939046
 *     NtClose
 *     NtEnumerateKey
 *     NtOpenKey
 *     RtlDoesFileExists_UEx
 *     RtlGetNtSystemRoot
 *     RtlpGetAssemblyStorageMapRootLocation
 *     wcslen
 */

char __fastcall RtlpAssemblyStorageMapResolutionDefaultCallback(int a1, __int64 a2, _DWORD *a3)
{
  int v5; // ecx
  int v6; // ecx
  size_t v7; // rax
  HANDLE v8; // r12
  int v9; // r15d
  int v10; // r14d
  NTSTATUS v11; // eax
  const wchar_t *NtSystemRoot; // r15
  unsigned __int16 v13; // dx
  __int16 v14; // r14
  int v15; // ecx
  __int64 v16; // rbx
  size_t v17; // r15
  wchar_t *Buffer; // rdx
  char *v19; // rbx
  const wchar_t *v20; // rcx
  __int64 Length; // [rsp+20h] [rbp-E0h]
  ULONG ResultLength[2]; // [rsp+30h] [rbp-D0h] BYREF
  _WORD v24[2]; // [rsp+38h] [rbp-C8h] BYREF
  int v25; // [rsp+3Ch] [rbp-C4h]
  char *v26; // [rsp+40h] [rbp-C0h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE KeyInformation[12]; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v29; // [rsp+8Ch] [rbp-74h]
  char v30; // [rsp+90h] [rbp-70h] BYREF

  v5 = a1 - 1;
  if ( !v5 )
  {
    *(_QWORD *)&ObjectAttributes.Length = 48LL;
    *(_QWORD *)&ObjectAttributes.Attributes = 64LL;
    *(_QWORD *)ResultLength = 0LL;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.ObjectName = (PCUNICODE_STRING)&unk_180178A78;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v11 = NtOpenKey((PHANDLE)ResultLength, KEY_ENUMERATE_SUB_KEYS, &ObjectAttributes);
    v10 = v11;
    if ( v11 >= 0 || v11 == STATUS_OBJECT_NAME_NOT_FOUND || v11 == STATUS_TOO_LATE )
    {
      v7 = *(_QWORD *)ResultLength;
      *(_QWORD *)(a2 + 48) = -1LL;
      *(_QWORD *)(a2 + 16) = v7;
      return v7;
    }
    LOBYTE(v7) = DbgPrintEx(0x33u, 0, "SXS: Unable to open registry key %wZ Status = 0x%08lx\n", &unk_180178A78, v11);
    *(_BYTE *)(a2 + 56) = 1;
    goto LABEL_16;
  }
  v6 = v5 - 1;
  if ( v6 )
  {
    LOBYTE(v7) = 2;
    if ( v6 == 2 && *(_QWORD *)a2 )
    {
      LOBYTE(v7) = NtClose(*(HANDLE *)a2);
    }
    return v7;
  }
  if ( !*(_QWORD *)(a2 + 8) )
  {
    v7 = (size_t)NtCurrentPeb();
    if ( (*(_DWORD *)(*(_QWORD *)(v7 + 32) + 8LL) & 0x8000) != 0 )
    {
      v7 = (size_t)NtCurrentPeb();
      v17 = *(unsigned __int16 *)(*(_QWORD *)(v7 + 32) + 96LL);
      if ( v17 + 16 > 0xFFFE )
      {
        *(_BYTE *)(a2 + 16) = 1;
        if ( a3 )
        {
          *a3 = -1073741562;
        }
      }
      else
      {
        v7 = *(unsigned __int16 *)(a2 + 26);
        if ( v17 + 16 > v7 )
        {
          *(_BYTE *)(a2 + 16) = 1;
          if ( a3 )
          {
            *a3 = -1073741789;
          }
        }
        else
        {
          Buffer = NtCurrentPeb()->ProcessParameters->ImagePathName.Buffer;
          if ( (NtCurrentPeb()->ProcessParameters->Flags & 1) == 0 )
          {
            Buffer = (wchar_t *)((char *)Buffer + (unsigned __int64)NtCurrentPeb()->ProcessParameters);
          }
          v19 = *(char **)(a2 + 32);
          memmove(v19, Buffer, v17);
          *(_OWORD *)&v19[v17] = xmmword_180184268;
          v20 = *(const wchar_t **)(a2 + 32);
          *(_WORD *)(a2 + 24) = v17 + 14;
          LOBYTE(v7) = RtlDoesFileExists_UEx(v20, 1);
          if ( !(_BYTE)v7 )
          {
            *(_WORD *)(a2 + 24) = 0;
          }
        }
      }
    }
    else
    {
      *(_WORD *)(a2 + 24) = 0;
    }
    return v7;
  }
  if ( *(_QWORD *)(a2 + 8) == 1LL )
  {
    NtSystemRoot = RtlGetNtSystemRoot();
    v13 = 0;
    LOWORD(v7) = 0;
    v14 = 0;
    if ( NtSystemRoot )
    {
      v7 = 2 * wcslen(NtSystemRoot);
      if ( v7 >= 0xFFFE )
      {
        LOWORD(v7) = -4;
      }
      v13 = v7;
      v14 = v7;
    }
    v15 = (unsigned __int16)v7;
    LODWORD(v7) = *(unsigned __int16 *)(a2 + 26);
    *(_WORD *)(a2 + 24) = 0;
    if ( v15 + 16 > (unsigned int)v7 )
    {
      *(_BYTE *)(a2 + 16) = 1;
      if ( a3 )
      {
        *a3 = -1073741789;
      }
    }
    else
    {
      v16 = v13;
      memmove(*(void **)(a2 + 32), NtSystemRoot, v13);
      v7 = *(_QWORD *)(a2 + 32);
      *(_OWORD *)(v7 + v16) = *(_OWORD *)L"\\WinSxS\\";
      *(_WORD *)(a2 + 24) = v14 + 16;
    }
    return v7;
  }
  LOBYTE(v7) = -1;
  if ( *(_QWORD *)(a2 + 8) > 0xFFFFFFFFuLL
    || (LOBYTE(v7) = (unsigned __int8)memset_thunk_772440563353939046(KeyInformation, 0, 0x220uLL),
        v8 = *(HANDLE *)a2,
        v9 = *(_DWORD *)(a2 + 8),
        ResultLength[0] = 0,
        v25 = 0,
        !v8) )
  {
LABEL_25:
    *(_BYTE *)(a2 + 17) = 1;
    return v7;
  }
  LODWORD(v7) = NtEnumerateKey(v8, v9 - 2, KeyBasicInformation, KeyInformation, 0x220u, ResultLength);
  v10 = v7;
  if ( (v7 & 0x80000000) != 0LL )
  {
    if ( (_DWORD)v7 != -2147483622 )
    {
      LOBYTE(v7) = DbgPrintEx(
                     0x33u,
                     0,
                     "SXS: Unable to enumerate assembly storage subkey #%lu Status = 0x%08lx\n",
                     v9 - 2,
                     v7);
LABEL_11:
      *(_BYTE *)(a2 + 16) = 1;
LABEL_16:
      if ( a3 )
      {
        *a3 = v10;
      }
      return v7;
    }
    goto LABEL_25;
  }
  LOBYTE(v7) = v29;
  if ( v29 <= 0xFFFE )
  {
    v24[0] = v29;
    v24[1] = v29;
    v26 = &v30;
    LODWORD(v7) = RtlpGetAssemblyStorageMapRootLocation(v8, (__int64)v24, a2 + 24);
    v10 = v7;
    if ( (v7 & 0x80000000) == 0LL )
    {
      return v7;
    }
    LODWORD(Length) = v7;
    LOBYTE(v7) = DbgPrintEx(
                   0x33u,
                   0,
                   "SXS: Attempt to get storage location from subkey %wZ failed; Status = 0x%08lx\n",
                   v24,
                   Length);
    goto LABEL_11;
  }
  *(_BYTE *)(a2 + 16) = 1;
  if ( a3 )
  {
    *a3 = -1073741562;
  }
  return v7;
}
