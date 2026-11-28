/*
 * XREFs of LoadStringByReference @ 0x180058F50
 * Callers:
 *     SHLoadIndirectStringInternal @ 0x18000B170 (SHLoadIndirectStringInternal.c)
 *     RegLoadMUIStringW @ 0x1800589D0 (RegLoadMUIStringW.c)
 *     SHLoadIndirectString @ 0x180058D40 (SHLoadIndirectString.c)
 * Callees:
 *     LoadLibraryExW @ 0x180019530 (LoadLibraryExW.c)
 *     FreeLibrary @ 0x180019720 (FreeLibrary.c)
 *     _AddMUIStringToCache @ 0x1800584B0 (_AddMUIStringToCache.c)
 *     _GetMuiStringCacheID @ 0x180058704 (_GetMuiStringCacheID.c)
 *     RtlStringCchPrintfW @ 0x180059F5C (RtlStringCchPrintfW.c)
 *     _LoadGlobalCacheGeneration @ 0x180059FE0 (_LoadGlobalCacheGeneration.c)
 *     GetFileAttributesW @ 0x18005B340 (GetFileAttributesW.c)
 *     _GetMUIStringFromCache @ 0x18005B580 (_GetMUIStringFromCache.c)
 *     _RefreshCacheForUser @ 0x18005BD60 (_RefreshCacheForUser.c)
 *     OpenRegKey @ 0x18005C0F0 (OpenRegKey.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     ParseResourceStringInfo @ 0x180137990 (ParseResourceStringInfo.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

BOOL __stdcall LoadStringByReference(
        DWORD Flags,
        PCWSTR Language,
        PCWSTR SourceString,
        PWSTR Buffer,
        ULONG cchBuffer,
        PCWSTR Directory,
        PULONG pcchBufferOut)
{
  DWORD v9; // r13d
  BOOL v10; // r15d
  ULONG LastErrorValue; // edi
  int v12; // r12d
  ULONG v13; // ecx
  __int64 v15; // r8
  unsigned __int16 v16; // ax
  WCHAR v17; // r9
  WCHAR v18; // dx
  int v19; // ecx
  int v20; // eax
  WCHAR *MuiStringCacheID; // rbx
  char *v22; // r14
  int v23; // eax
  const wchar_t *v24; // r12
  ULONG refreshed; // edi
  int v26; // ebx
  __int64 v27; // rcx
  WCHAR *v28; // rax
  __int64 v29; // rax
  int v30; // edx
  __int64 v31; // r8
  WCHAR *v32; // rcx
  __int64 v33; // rdx
  _BYTE *v34; // r9
  WCHAR v35; // ax
  WCHAR *v36; // rax
  WCHAR *Heap; // rax
  WCHAR *v38; // r14
  NTSTATUS v39; // eax
  const WCHAR *v40; // rcx
  HMODULE Library; // rbx
  NTSTATUS v42; // eax
  char *v43; // r12
  size_t v44; // rbx
  ULONG v45; // eax
  void *v46; // r12
  int v47; // edx
  WCHAR v48; // r8
  __int64 v49; // rcx
  int v50; // eax
  WCHAR *i; // rbx
  void *v52; // rdi
  bool v53; // zf
  NTSTATUS v54; // ecx
  int v55; // eax
  __int64 v56; // rbx
  WCHAR *v57; // rax
  NTSTATUS appended; // eax
  NTSTATUS v59; // eax
  char *v60; // rax
  char *v61; // r14
  size_t v62; // rbx
  int v63; // [rsp+40h] [rbp-BF8h]
  const wchar_t *P; // [rsp+48h] [rbp-BF0h]
  ULONG v65; // [rsp+50h] [rbp-BE8h] BYREF
  WCHAR *v66; // [rsp+58h] [rbp-BE0h]
  USHORT ReturnStringLen[2]; // [rsp+60h] [rbp-BD8h] BYREF
  ULONG Length; // [rsp+64h] [rbp-BD4h] BYREF
  PCWSTR StringLanguage; // [rsp+68h] [rbp-BD0h] BYREF
  HANDLE Handle; // [rsp+70h] [rbp-BC8h] BYREF
  ULONG Disposition; // [rsp+78h] [rbp-BC0h] BYREF
  HANDLE KeyHandle; // [rsp+80h] [rbp-BB8h] BYREF
  unsigned int v73; // [rsp+88h] [rbp-BB0h] BYREF
  int v74; // [rsp+8Ch] [rbp-BACh] BYREF
  ULONG Value; // [rsp+90h] [rbp-BA8h] BYREF
  void *v76; // [rsp+98h] [rbp-BA0h]
  _UNICODE_STRING v77; // [rsp+A0h] [rbp-B98h] BYREF
  _UNICODE_STRING Destination; // [rsp+B0h] [rbp-B88h] BYREF
  LPCWSTR lpLibFileName; // [rsp+C0h] [rbp-B78h] BYREF
  PCWSTR ReturnString; // [rsp+C8h] [rbp-B70h] BYREF
  HMODULE hLibModule; // [rsp+D0h] [rbp-B68h]
  ULONG ReturnLength; // [rsp+D8h] [rbp-B60h] BYREF
  ULONG NumberOfLanguages; // [rsp+DCh] [rbp-B5Ch] BYREF
  PCWSTR v84; // [rsp+E0h] [rbp-B58h]
  PULONG v85; // [rsp+E8h] [rbp-B50h]
  _UNICODE_STRING v86; // [rsp+F0h] [rbp-B48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+100h] [rbp-B38h] BYREF
  _UNICODE_STRING v88; // [rsp+110h] [rbp-B28h] BYREF
  PCWSTR v89; // [rsp+138h] [rbp-B00h]
  PCWSTR v90; // [rsp+140h] [rbp-AF8h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+148h] [rbp-AF0h] BYREF
  _BYTE v92[24]; // [rsp+178h] [rbp-AC0h] BYREF
  WCHAR Languages[264]; // [rsp+190h] [rbp-AA8h] BYREF
  WCHAR SourceStringa[512]; // [rsp+3A0h] [rbp-898h] BYREF
  _BYTE v95[1104]; // [rsp+7A0h] [rbp-498h] BYREF

  v76 = Buffer;
  v9 = Flags;
  Disposition = Flags;
  v89 = Language;
  v90 = SourceString;
  *(_QWORD *)&v86.Length = Buffer;
  v84 = Directory;
  v85 = pcchBufferOut;
  v10 = 0;
  LastErrorValue = 0;
  v63 = 0;
  Length = 0;
  Value = 0;
  v74 = 0;
  v65 = 0;
  DestinationString = 0LL;
  Destination = 0LL;
  v88 = 0LL;
  v77 = 0LL;
  ReturnStringLen[0] = 0;
  P = 0LL;
  ReturnString = 0LL;
  lpLibFileName = 0LL;
  v66 = 0LL;
  LODWORD(StringLanguage) = 0;
  Handle = 0LL;
  hLibModule = 0LL;
  v73 = 0;
  ReturnLength = 260;
  NumberOfLanguages = 0;
  v12 = 0;
  if ( !SourceString || !Buffer && (!pcchBufferOut || cchBuffer) || (Flags & 3) == 3 || (Flags & 0xFFFFFFE0) != 0 )
  {
    v13 = 87;
LABEL_5:
    RtlSetLastWin32Error(v13);
    return 0;
  }
  if ( Language )
  {
    if ( RtlLocaleNameToLcid(Language, (PLCID)&StringLanguage, 3u) >= 0 )
    {
      LODWORD(StringLanguage) = (unsigned __int16)StringLanguage;
    }
    else
    {
      LastErrorValue = 87;
      v63 = 87;
    }
  }
  if ( LastErrorValue )
  {
    v13 = LastErrorValue;
    goto LABEL_5;
  }
  LODWORD(v15) = 0;
  if ( *SourceString != 64 )
  {
LABEL_122:
    v20 = 0;
    goto LABEL_25;
  }
  v16 = 1;
  v17 = SourceString[1];
  if ( v17 )
  {
    v18 = SourceString[1];
    do
    {
      v19 = v16;
      if ( v18 != 44 )
        v19 = v15;
      LODWORD(v15) = v19;
      v18 = SourceString[++v16];
    }
    while ( v18 );
  }
  if ( (_DWORD)v15 )
  {
    if ( SourceString[(unsigned int)v15] == 44 && (SourceString[(unsigned int)(v15 - 1)] != 34 || v17 == 34) )
    {
      if ( (v9 & 2) != 0 || (v15 = (unsigned int)(v15 + 1), SourceString[v15] == 45) )
      {
        if ( (unsigned __int16)(SourceString[(unsigned int)(v15 + 1)] - 48) <= 9u )
        {
          v20 = 1;
          goto LABEL_25;
        }
      }
    }
    goto LABEL_122;
  }
  v20 = 13;
LABEL_25:
  if ( !v20 )
  {
    v13 = 13;
    goto LABEL_5;
  }
  RtlInitUnicodeString(&DestinationString, SourceString);
  if ( Directory )
    RtlInitUnicodeString(&v88, Directory);
  if ( (v9 & 8) != 0 || Language )
    goto LABEL_65;
  if ( Directory )
    MuiStringCacheID = GetMuiStringCacheID(&DestinationString, &v88);
  else
    MuiStringCacheID = (WCHAR *)SourceString;
  P = MuiStringCacheID;
  if ( !MuiStringCacheID
    || (Languages[0] = 0, RtlGetThreadPreferredUILanguages(0x30u, &NumberOfLanguages, Languages, &ReturnLength) < 0) )
  {
LABEL_118:
    v38 = v66;
    goto LABEL_79;
  }
  v22 = (char *)NtCurrentTeb()->MergedPrefLanguages + 44;
  if ( !v22 )
    goto LABEL_154;
  if ( (v9 & 0x10) == 0 )
  {
    v47 = 1;
    v48 = MuiStringCacheID[1];
    if ( v48 )
    {
      v49 = 1LL;
      do
      {
        v50 = v47;
        if ( v48 != 44 )
          v50 = v12;
        v12 = v50;
        ++v47;
        v48 = MuiStringCacheID[++v49];
      }
      while ( v48 );
    }
    for ( i = &MuiStringCacheID[v12]; *i; ++i )
    {
      if ( *i == 35 && !_wcsnicmp(&P[v12], L"#IMMUTABLE", 0xAuLL) )
      {
        v9 |= 0x10u;
        break;
      }
      ++v12;
    }
  }
  if ( (v9 & 0x10) != 0 )
  {
    v23 = RtlStringCchPrintfW(v92, 11LL, L"Strings");
  }
  else
  {
    v45 = LoadGlobalCacheGeneration(&v73);
    LastErrorValue = v45;
    v63 = v45;
    if ( v45 )
    {
      RtlSetLastWin32Error(v45);
      goto LABEL_98;
    }
    v23 = RtlStringCchPrintfW(v92, 11LL, L"%x", v73);
  }
  if ( v23 < 0 )
    goto LABEL_97;
  v24 = L"Software\\Classes\\Local Settings\\ImmutableMuiCache";
  if ( (v9 & 0x10) == 0 )
    v24 = L"Software\\Classes\\Local Settings\\MuiCache";
  refreshed = 0;
  memset_0(v95, 0, sizeof(v95));
  v26 = RtlStringCchPrintfW(v95, 552LL, L"%s\\%s\\%s", v24, v92, v22);
  if ( v26 < 0 )
    goto LABEL_139;
  KeyHandle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  v86 = 0LL;
  Disposition = 0;
  if ( RtlOpenCurrentUser(0x2000000u, &KeyHandle) < 0 )
  {
LABEL_137:
    v26 = 0;
    refreshed = RefreshCacheForUser(v92, v24);
    if ( !refreshed )
      v26 = OpenRegKey(&Handle, 2);
LABEL_139:
    v53 = v26 == 0;
    goto LABEL_62;
  }
  SourceStringa[0] = 0;
  v27 = 512LL;
  v28 = SourceStringa;
  do
  {
    if ( !*v28 )
      break;
    ++v28;
    --v27;
  }
  while ( v27 );
  v29 = 512 - v27;
  if ( !v27 )
    v29 = 0LL;
  v30 = -2147024809;
  if ( v27 )
  {
    v31 = 512 - v29;
    v32 = &SourceStringa[v29];
    if ( 512 != v29 )
    {
      v33 = 2147483646LL;
      v34 = (_BYTE *)(v95 - (_BYTE *)v32);
      do
      {
        if ( !v33 )
          break;
        v35 = *(WCHAR *)((char *)v32 + (_QWORD)v34);
        if ( !v35 )
          break;
        *v32++ = v35;
        --v33;
        --v31;
      }
      while ( v31 );
    }
    v36 = v32 - 1;
    if ( v31 )
      v36 = v32;
    *v36 = 0;
    v30 = -2147024774;
    if ( v31 )
      v30 = 0;
  }
  if ( v30 < 0 )
  {
    if ( KeyHandle )
      NtClose(KeyHandle);
    goto LABEL_137;
  }
  RtlInitUnicodeString(&v86, SourceStringa);
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = KeyHandle;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &v86;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v26 = NtOpenKey(&Handle, 0x2001Fu, &ObjectAttributes);
  if ( v26 < 0 )
    v26 = NtCreateKey(&Handle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, &Disposition);
  if ( KeyHandle )
    NtClose(KeyHandle);
  v53 = v26 == 0;
  if ( v26 < 0 )
  {
    Handle = 0LL;
    goto LABEL_137;
  }
LABEL_62:
  if ( !v53 )
    refreshed = RtlNtStatusToDosError(v26);
  if ( !refreshed && (v9 & 4) == 0 )
  {
    v52 = v76;
    MuiStringCacheID = (WCHAR *)P;
    if ( !(unsigned int)GetMUIStringFromCache(Handle, P, 0LL, v76, cchBuffer, &v65) )
    {
      if ( v52 && v65 > cchBuffer )
      {
        LastErrorValue = 122;
        v63 = 122;
        v38 = v66;
        goto LABEL_79;
      }
      LastErrorValue = 0;
      v63 = 0;
      goto LABEL_118;
    }
  }
LABEL_65:
  v23 = RtlExpandEnvironmentStrings_U(0LL, &DestinationString, &Destination, &Length);
  if ( (int)(v23 + 0x80000000) >= 0 && v23 != -1073741789 )
  {
LABEL_97:
    LastErrorValue = RtlNtStatusToDosError(v23);
    v63 = LastErrorValue;
LABEL_98:
    v38 = v66;
    goto LABEL_78;
  }
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, Length);
  v38 = Heap;
  if ( !Heap )
    goto LABEL_135;
  Destination.Buffer = Heap;
  Destination.Length = 0;
  Destination.MaximumLength = Length;
  v38 = 0LL;
  v66 = 0LL;
  v39 = RtlExpandEnvironmentStrings_U(0LL, &DestinationString, &Destination, &Length);
  if ( v39 < 0 )
  {
    v54 = v39;
    goto LABEL_136;
  }
  LastErrorValue = ParseResourceStringInfo((int)Destination.Buffer, v9, (int)&lpLibFileName, (int)&v74, &Value);
  v63 = LastErrorValue;
  if ( !LastErrorValue )
  {
    if ( !v84 )
    {
      v40 = lpLibFileName;
      v77.Buffer = (PWCH)lpLibFileName;
LABEL_71:
      if ( (v9 & 4) != 0 )
      {
        if ( GetFileAttributesW(v40) == -1 )
        {
          LastErrorValue = 2;
          v63 = 2;
          goto LABEL_78;
        }
        if ( Handle )
        {
          v46 = v76;
          MuiStringCacheID = (WCHAR *)P;
          if ( !(unsigned int)GetMUIStringFromCache(Handle, P, 0LL, v76, cchBuffer, &v65) )
          {
            if ( v46 && v65 > cchBuffer )
            {
              LastErrorValue = 122;
              v63 = 122;
            }
            else
            {
              LastErrorValue = 0;
              v63 = 0;
            }
            goto LABEL_79;
          }
        }
        v40 = v77.Buffer;
      }
      Library = LoadLibraryExW(v40, 0LL, 0x22u);
      hLibModule = Library;
      if ( !Library )
      {
        LastErrorValue = NtCurrentTeb()->LastErrorValue;
        v63 = LastErrorValue;
        goto LABEL_78;
      }
      v42 = RtlLoadString(
              Library,
              (unsigned __int16)Value,
              (PCWSTR)(unsigned int)StringLanguage,
              1u,
              &ReturnString,
              ReturnStringLen,
              0LL,
              0LL);
      if ( !ReturnStringLen[0] )
      {
        LastErrorValue = RtlNtStatusToDosError(v42);
        v63 = LastErrorValue;
        MuiStringCacheID = (WCHAR *)P;
        if ( !LastErrorValue )
        {
          LastErrorValue = 1168;
          v63 = 1168;
        }
        goto LABEL_79;
      }
      v65 = ReturnStringLen[0] + 1;
      v43 = (char *)v76;
      if ( v76 && cchBuffer >= (unsigned int)ReturnStringLen[0] + 1 )
      {
        v44 = 2LL * ReturnStringLen[0];
        memcpy_0(v76, ReturnString, v44);
        *(_WORD *)&v43[v44] = 0;
      }
      else
      {
        v55 = LastErrorValue;
        if ( v76 )
          v55 = 122;
        LastErrorValue = v55;
        v63 = v55;
      }
      if ( !Handle )
        goto LABEL_78;
      if ( !LastErrorValue && v43 )
      {
        MuiStringCacheID = (WCHAR *)P;
        AddMUIStringToCache((char *)Handle, (__int64)P);
        goto LABEL_79;
      }
      v60 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v65);
      v61 = v60;
      if ( !v60 )
      {
        LastErrorValue = v63;
        goto LABEL_98;
      }
      v62 = 2LL * (v65 - 1);
      memcpy_0(v60, ReturnString, v62);
      *(_WORD *)&v61[v62] = 0;
      MuiStringCacheID = (WCHAR *)P;
      AddMUIStringToCache((char *)Handle, (__int64)P);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v61);
LABEL_154:
      LastErrorValue = v63;
      v38 = v66;
      goto LABEL_79;
    }
    v56 = (unsigned __int16)(v88.Length + 2 * (v74 + 1));
    v57 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, (unsigned __int16)v56);
    v38 = v57;
    v66 = v57;
    if ( v57 )
    {
      v77.Buffer = v57;
      v77.Length = 0;
      v77.MaximumLength = v56;
      RtlCopyUnicodeString(&v77, &v88);
      appended = RtlAppendUnicodeToString(&v77, L"\\");
      if ( appended < 0 )
      {
        v54 = appended;
      }
      else
      {
        v59 = RtlAppendUnicodeToString(&v77, lpLibFileName);
        if ( v59 >= 0 )
        {
          LastErrorValue = 0;
          v40 = v77.Buffer;
          goto LABEL_71;
        }
        v54 = v59;
      }
LABEL_136:
      LastErrorValue = RtlNtStatusToDosError(v54);
      v63 = LastErrorValue;
      goto LABEL_78;
    }
LABEL_135:
    v54 = -1073741801;
    goto LABEL_136;
  }
LABEL_78:
  MuiStringCacheID = (WCHAR *)P;
LABEL_79:
  if ( hLibModule )
    FreeLibrary(hLibModule);
  if ( v38 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v38);
    LastErrorValue = v63;
  }
  if ( Destination.Buffer )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Destination.Buffer);
    Destination.Buffer = 0LL;
    LastErrorValue = v63;
  }
  if ( MuiStringCacheID && MuiStringCacheID != SourceString )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, MuiStringCacheID);
    LastErrorValue = v63;
  }
  if ( Handle )
    NtClose(Handle);
  if ( !LastErrorValue || LastErrorValue == 122 )
  {
    if ( v85 )
      *v85 = v65;
  }
  RtlSetLastWin32Error(LastErrorValue);
  LOBYTE(v10) = LastErrorValue == 0;
  return v10;
}
