/*
 * XREFs of GetMacCodePage @ 0x180039A80
 * Callers:
 *     IsDBCSLeadByteEx @ 0x1800394A0 (IsDBCSLeadByteEx.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     AllocCodePageHashTable @ 0x1800110B0 (AllocCodePageHashTable.c)
 *     LoadLibraryExW @ 0x180027360 (LoadLibraryExW.c)
 *     FreeLibrary @ 0x180027550 (FreeLibrary.c)
 *     SetErrorMode @ 0x180028B30 (SetErrorMode.c)
 *     GetProcAddress @ 0x180031220 (GetProcAddress.c)
 *     NlsValidateLocale @ 0x180038030 (NlsValidateLocale.c)
 *     GetCodePageDLLPathName @ 0x180127FD4 (GetCodePageDLLPathName.c)
 *     NlsIsDll @ 0x18012AED0 (NlsIsDll.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 GetMacCodePage()
{
  __int64 result; // rax
  __int64 v1; // rdx
  const wchar_t *v2; // r9
  WCHAR *v3; // rcx
  __int64 v4; // rax
  __int64 v5; // r8
  HANDLE v6; // rbx
  NTSTATUS v7; // eax
  ULONG v8; // edi
  char *v9; // rsi
  __int64 v10; // r14
  __int64 v11; // rsi
  NTSTATUS NlsSectionPtr; // ebx
  WCHAR *v13; // rdx
  int v14; // r8d
  LCID *v15; // rax
  __int64 v16; // rax
  WCHAR *v17; // rcx
  const wchar_t *v18; // r8
  WCHAR *v19; // r9
  HMODULE Library; // r12
  DWORD (__stdcall *NlsDllCodePageTranslation)(DWORD, DWORD, LPSTR, int, LPWSTR, int, LPCPINFO); // r15
  unsigned __int16 *v22; // r13
  _QWORD *Heap; // rax
  _QWORD *v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  UINT v27; // ebx
  __int64 v28; // r8
  unsigned __int16 *v29; // rcx
  unsigned __int16 v30; // r8
  __int64 v31; // rax
  __int64 v32; // r9
  unsigned __int16 *v33; // rax
  ULONG Value; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE Handle; // [rsp+38h] [rbp-C8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  PVOID SectionPointer; // [rsp+50h] [rbp-B0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-A8h] BYREF
  _UNICODE_STRING String; // [rsp+88h] [rbp-78h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+A0h] [rbp-60h] BYREF
  int v41; // [rsp+A4h] [rbp-5Ch]
  unsigned int v42; // [rsp+A8h] [rbp-58h]
  unsigned int v43; // [rsp+ACh] [rbp-54h]
  WCHAR SourceString[512]; // [rsp+2C0h] [rbp+1C0h] BYREF

  result = (unsigned int)gMacCodePage;
  Value = 0;
  String = 0LL;
  if ( gMacCodePage )
    return result;
  if ( !hCodePageKey )
  {
    Handle = 0LL;
    v1 = 2147483646LL;
    v2 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control";
    v3 = SourceString;
    v4 = 2147483646LL;
    v5 = 512LL;
    memset(&ObjectAttributes, 0, 44);
    DestinationString = 0LL;
    while ( v4 && *v2 )
    {
      *v3++ = *v2++;
      --v4;
      if ( !--v5 )
      {
        SetLastError_0(0x3F1u);
        return 10000LL;
      }
    }
    *v3 = 0;
    v16 = 512LL;
    v17 = SourceString;
    do
    {
      if ( !*v17 )
        break;
      ++v17;
      --v16;
    }
    while ( v16 );
    v14 = -2147024809;
    if ( v16 )
    {
      v18 = L"\\Nls\\Codepage";
      v19 = &SourceString[512 - v16];
      do
      {
        if ( !v1 )
          break;
        if ( !*v18 )
          break;
        *v19++ = *v18++;
        --v1;
        --v16;
      }
      while ( v16 );
      v13 = v19 - 1;
      v14 = -2147024774;
      if ( v16 )
      {
        v13 = v19;
        v14 = 0;
      }
      *v13 = 0;
    }
    if ( v14 < 0 )
    {
      SetLastError_0(0x3F1u);
      return 10000LL;
    }
    RtlInitUnicodeString(&DestinationString, SourceString);
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 64;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( NtOpenKey(&Handle, 0x20019u, &ObjectAttributes) < 0 )
    {
      Handle = 0LL;
      SetLastError_0(0x3F1u);
      return 10000LL;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&hCodePageKey, (signed __int64)Handle, 0LL) )
      NtClose(Handle);
  }
  v6 = hCodePageKey;
  Value = 0;
  DestinationString = 0LL;
  LODWORD(Handle) = 0;
  RtlInitUnicodeString(&DestinationString, L"MACCP");
  memset_0(KeyValueInformation, 0, 0x214uLL);
  v7 = NtQueryValueKey(v6, &DestinationString, KeyValueFullInformation, KeyValueInformation, 0x214u, (PULONG)&Handle);
  if ( (v41 != 1
     || v7 < 0
     || (v43 & 1) != 0
     || v43 < 2
     || *(_WORD *)&KeyValueInformation[2 * ((unsigned __int64)v43 >> 1) - 2 + v42]
     || (RtlInitUnicodeString(&String, (PCWSTR)&KeyValueInformation[v42]),
         !RtlUnicodeStringToInteger(&String, 0xAu, &Value)))
    && (v8 = Value) != 0 )
  {
    if ( Value == 65001 )
    {
      gpMACCPHashN = 0LL;
      result = 65001LL;
      gMacCodePage = 65001;
      return result;
    }
  }
  else
  {
    v8 = 10000;
    Value = 10000;
  }
  SectionPointer = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  switch ( v8 )
  {
    case 0xCAEDu:
      v8 = 20949;
      break;
    case 0x96C6u:
      v8 = 28598;
      break;
    case 3u:
      LODWORD(Handle) = NtCurrentTeb()->CurrentLocale;
      v15 = NlsValidateLocale((LCID *)&Handle, 0LL);
      if ( v15 )
        v8 = *(unsigned __int16 *)(*((_QWORD *)v15 + 5) + 110LL);
      break;
  }
  if ( v8 == gAnsiCodePage )
  {
    v11 = gpACPHashN;
    goto LABEL_34;
  }
  if ( v8 == gOemCodePage )
  {
    v11 = gpOEMCPHashN;
    goto LABEL_34;
  }
  v9 = (char *)TblPtrs;
  if ( !TblPtrs )
  {
    if ( !AllocCodePageHashTable() )
      goto LABEL_33;
    v9 = (char *)TblPtrs;
    if ( !TblPtrs )
      goto LABEL_33;
  }
  v10 = 8LL * (v8 % 0xC5);
  v11 = *(_QWORD *)&v9[v10];
  if ( v11 )
  {
    while ( *(_DWORD *)v11 != v8 )
    {
      v11 = *(_QWORD *)(v11 + 72);
      if ( !v11 )
        goto LABEL_24;
    }
    goto LABEL_34;
  }
LABEL_24:
  RtlAcquireSRWLockExclusive(&gTblPtrsLock);
  v11 = *(_QWORD *)((char *)TblPtrs + v10);
  if ( v11 )
  {
    while ( *(_DWORD *)v11 != v8 )
    {
      v11 = *(_QWORD *)(v11 + 72);
      if ( !v11 )
        goto LABEL_30;
    }
    goto LABEL_26;
  }
LABEL_30:
  if ( v8 - 50000 <= 0x270F )
  {
    SourceString[0] = 0;
    if ( (unsigned int)GetCodePageDLLPathName(v8, SourceString) || !(unsigned int)NlsIsDll(SourceString) )
    {
      NlsSectionPtr = -1073741515;
      goto LABEL_32;
    }
    v27 = SetErrorMode(0x8003u);
    SetErrorMode(v27 | 0x8003);
    Library = LoadLibraryExW(SourceString, 0LL, 0);
    SetErrorMode(v27);
    if ( !Library )
    {
      NlsSectionPtr = -1073741515;
      goto LABEL_32;
    }
    NlsDllCodePageTranslation = (DWORD (__stdcall *)(DWORD, DWORD, LPSTR, int, LPWSTR, int, LPCPINFO))GetProcAddress(Library, "NlsDllCodePageTranslation");
    if ( !NlsDllCodePageTranslation )
    {
      FreeLibrary(Library);
      NlsSectionPtr = -1073741511;
      goto LABEL_32;
    }
    NlsSectionPtr = 0;
  }
  else
  {
    NlsSectionPtr = NtGetNlsSectionPtr(0xBu, v8, 0LL, &SectionPointer, (PULONG)&DestinationString.Length);
    if ( NlsSectionPtr < 0 )
      goto LABEL_32;
    Library = 0LL;
    NlsDllCodePageTranslation = 0LL;
  }
  v22 = (unsigned __int16 *)SectionPointer;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x50uLL);
  v24 = Heap;
  if ( Heap )
  {
    *(_DWORD *)Heap = v8;
    if ( NlsDllCodePageTranslation )
    {
      Heap[1] = NlsDllCodePageTranslation;
      Heap[8] = Library;
    }
    else if ( v8 <= 0x4AF || v8 - 1202 <= 0x2A2D || v8 - 12002 <= 0xBB7D )
    {
      v28 = *v22;
      v29 = &v22[v28];
      v30 = *v29 + v28;
      Heap[2] = v22 + 1;
      Heap[3] = v29 + 1;
      if ( v29[257] )
      {
        v32 = 515LL;
        Heap[4] = v29 + 258;
        v31 = 514LL;
      }
      else
      {
        v31 = 258LL;
        v32 = 259LL;
      }
      v33 = &v29[v31];
      v24[5] = v33;
      if ( *v33 )
        v24[6] = &v29[v32];
      v24[7] = &v22[v30 + 1];
    }
    else
    {
      Heap[2] = 0LL;
      Heap[1] = 0LL;
    }
    v11 = (__int64)v24;
    v25 = *(_QWORD *)((char *)TblPtrs + v10);
    v26 = v25;
    if ( v25 )
    {
      while ( *(_DWORD *)v26 != v8 )
      {
        v26 = *(_QWORD *)(v26 + 72);
        if ( !v26 )
          goto LABEL_74;
      }
    }
    else
    {
LABEL_74:
      v24[9] = v25;
      *(_QWORD *)((char *)TblPtrs + v10) = v24;
    }
LABEL_26:
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    goto LABEL_34;
  }
LABEL_32:
  RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  if ( NlsSectionPtr )
  {
LABEL_33:
    v11 = gpACPHashN;
    Value = gAnsiCodePage;
  }
LABEL_34:
  RtlAcquireSRWLockExclusive(&gTblPtrsLock);
  if ( !gMacCodePage )
  {
    gMacCodePage = Value;
    gpMACCPHashN = v11;
  }
  RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  return (unsigned int)gMacCodePage;
}
