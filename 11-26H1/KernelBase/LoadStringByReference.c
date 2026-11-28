/*
 * XREFs of LoadStringByReference @ 0x18007C6F0
 * Callers:
 *     SHLoadIndirectStringInternal @ 0x1800323C0 (SHLoadIndirectStringInternal.c)
 *     RegLoadMUIStringW @ 0x18007BEC0 (RegLoadMUIStringW.c)
 *     SHLoadIndirectString @ 0x18007C220 (SHLoadIndirectString.c)
 * Callees:
 *     LoadLibraryExW @ 0x180027360 (LoadLibraryExW.c)
 *     FreeLibrary @ 0x180027550 (FreeLibrary.c)
 *     OpenRegKeyForUser @ 0x18003AB20 (OpenRegKeyForUser.c)
 *     _RefreshCacheForUser @ 0x18003B40C (_RefreshCacheForUser.c)
 *     RtlStringCchPrintfW @ 0x18007D40C (RtlStringCchPrintfW.c)
 *     _LoadGlobalCacheGeneration @ 0x18007D4A0 (_LoadGlobalCacheGeneration.c)
 *     _GetMUIStringFromCache @ 0x18007D640 (_GetMUIStringFromCache.c)
 *     GetFileAttributesW @ 0x18007EAB0 (GetFileAttributesW.c)
 *     _AddMUIStringToCache @ 0x18008FAC0 (_AddMUIStringToCache.c)
 *     _GetMuiStringCacheID @ 0x1801047D8 (_GetMuiStringCacheID.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     ParseResourceStringInfo @ 0x180140CE4 (ParseResourceStringInfo.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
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
  DWORD v9; // r12d
  BOOL v10; // esi
  ULONG v11; // ecx
  ULONG LastErrorValue; // r15d
  __int64 v14; // r8
  unsigned __int16 v15; // ax
  WCHAR v16; // r9
  int v17; // edx
  WCHAR *MuiStringCacheID; // r14
  HANDLE v19; // r13
  PCWSTR v20; // rax
  char *v21; // r12
  char v22; // r15
  int v23; // ebx
  NTSTATUS appended; // eax
  const wchar_t *v25; // rax
  ULONG refreshed; // r15d
  WCHAR *v27; // r12
  int v28; // ebx
  __int64 v29; // rcx
  WCHAR *v30; // rax
  int v31; // eax
  __int64 v32; // r8
  __int64 v33; // rcx
  WCHAR *v34; // rdx
  __int64 v35; // r9
  WCHAR *j; // r8
  WCHAR *v37; // rax
  bool v38; // zf
  ULONG v39; // eax
  WCHAR *Heap; // rax
  void *v41; // rbx
  HMODULE Library; // rax
  NTSTATUS v43; // eax
  __int64 v44; // r13
  ULONG v45; // r12d
  size_t v46; // rbx
  void *v47; // rax
  NTSTATUS v48; // ecx
  int v49; // ebx
  int i; // edx
  int v51; // ecx
  const wchar_t *v52; // rcx
  void *v53; // rbx
  int v54; // eax
  unsigned __int16 v55; // bx
  PVOID v56; // rax
  NTSTATUS v57; // eax
  _WORD *v58; // rax
  _WORD *v59; // r12
  ULONG CreateOptions[2]; // [rsp+28h] [rbp-BE0h]
  __int64 v61; // [rsp+40h] [rbp-BC8h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-BC0h] BYREF
  USHORT ReturnStringLen[2]; // [rsp+50h] [rbp-BB8h] BYREF
  DWORD v64; // [rsp+54h] [rbp-BB4h]
  ULONG Disposition; // [rsp+58h] [rbp-BB0h] BYREF
  ULONG Length; // [rsp+5Ch] [rbp-BACh] BYREF
  PCWSTR StringLanguage; // [rsp+60h] [rbp-BA8h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp-BA0h] BYREF
  void *v69; // [rsp+70h] [rbp-B98h]
  int v70; // [rsp+78h] [rbp-B90h] BYREF
  ULONG Value; // [rsp+7Ch] [rbp-B8Ch] BYREF
  PCWSTR SourceStringa; // [rsp+80h] [rbp-B88h]
  HMODULE hLibModule; // [rsp+88h] [rbp-B80h]
  LPCWSTR lpLibFileName[2]; // [rsp+90h] [rbp-B78h] BYREF
  _UNICODE_STRING Destination; // [rsp+A0h] [rbp-B68h] BYREF
  int v76; // [rsp+B0h] [rbp-B58h]
  ULONG ReturnLength; // [rsp+B4h] [rbp-B54h] BYREF
  ULONG NumberOfLanguages; // [rsp+B8h] [rbp-B50h] BYREF
  PCWSTR Source; // [rsp+C0h] [rbp-B48h] BYREF
  PCWSTR ReturnString; // [rsp+C8h] [rbp-B40h] BYREF
  _UNICODE_STRING v81; // [rsp+D0h] [rbp-B38h] BYREF
  PULONG v82; // [rsp+E0h] [rbp-B28h]
  _UNICODE_STRING DestinationString; // [rsp+E8h] [rbp-B20h] BYREF
  _UNICODE_STRING v84; // [rsp+F8h] [rbp-B10h] BYREF
  PCWSTR v85; // [rsp+108h] [rbp-B00h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+110h] [rbp-AF8h] BYREF
  _BYTE v87[32]; // [rsp+140h] [rbp-AC8h] BYREF
  WCHAR Languages[264]; // [rsp+160h] [rbp-AA8h] BYREF
  WCHAR v89[512]; // [rsp+370h] [rbp-898h] BYREF
  WCHAR v90[552]; // [rsp+770h] [rbp-498h] BYREF

  v69 = Buffer;
  v9 = Flags;
  v64 = Flags;
  LODWORD(KeyHandle) = Flags;
  hLibModule = (HMODULE)Language;
  v85 = SourceString;
  *(_QWORD *)&v81.Length = Buffer;
  SourceStringa = Directory;
  v82 = pcchBufferOut;
  v10 = 0;
  Length = 0;
  Value = 0;
  v70 = 0;
  LODWORD(v61) = 0;
  DestinationString = 0LL;
  Destination = 0LL;
  v84 = 0LL;
  *(_OWORD *)lpLibFileName = 0LL;
  ReturnStringLen[0] = 0;
  ReturnString = 0LL;
  Source = 0LL;
  LODWORD(StringLanguage) = 0;
  Handle = 0LL;
  Disposition = 0;
  ReturnLength = 260;
  NumberOfLanguages = 0;
  if ( !SourceString || !Buffer && (!pcchBufferOut || cchBuffer) || (Flags & 3) == 3 || (Flags & 0xFFFFFFE0) != 0 )
  {
    v11 = 87;
LABEL_5:
    RtlSetLastWin32Error(v11);
    return 0;
  }
  LastErrorValue = 0;
  if ( Language )
  {
    if ( RtlLocaleNameToLcid(Language, (PLCID)&StringLanguage, 3u) >= 0 )
    {
      LODWORD(StringLanguage) = (unsigned __int16)StringLanguage;
    }
    else
    {
      LastErrorValue = 87;
      v76 = 87;
    }
  }
  if ( LastErrorValue )
  {
    v11 = LastErrorValue;
    goto LABEL_5;
  }
  if ( *SourceString != 64 )
    goto LABEL_123;
  LODWORD(v14) = 0;
  v15 = 1;
  v16 = SourceString[1];
  if ( v16 )
  {
    do
    {
      v17 = v15;
      if ( SourceString[v15] != 44 )
        v17 = v14;
      LODWORD(v14) = v17;
      ++v15;
    }
    while ( SourceString[v15] );
  }
  if ( (_DWORD)v14 )
  {
    if ( SourceString[(unsigned int)v14] != 44
      || SourceString[(unsigned int)(v14 - 1)] == 34 && v16 != 34
      || (v9 & 2) == 0 && (v14 = (unsigned int)(v14 + 1), SourceString[v14] != 45)
      || (unsigned __int16)(SourceString[(unsigned int)(v14 + 1)] - 48) > 9u )
    {
LABEL_123:
      v11 = 13;
      goto LABEL_5;
    }
  }
  MuiStringCacheID = 0LL;
  v19 = 0LL;
  hLibModule = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  v20 = SourceStringa;
  if ( SourceStringa )
  {
    RtlInitUnicodeString(&v84, SourceStringa);
    v20 = SourceStringa;
  }
  if ( (v9 & 8) == 0 && !Language )
  {
    if ( v20 )
      MuiStringCacheID = (WCHAR *)GetMuiStringCacheID(&DestinationString, &v84);
    else
      MuiStringCacheID = (WCHAR *)SourceString;
    if ( !MuiStringCacheID )
      goto LABEL_87;
    Languages[0] = 0;
    if ( RtlGetThreadPreferredUILanguages(0x30u, &NumberOfLanguages, Languages, &ReturnLength) < 0 )
      goto LABEL_87;
    v21 = (char *)NtCurrentTeb()->MergedPrefLanguages + 44;
    if ( !v21 )
      goto LABEL_87;
    v22 = v64;
    if ( (v64 & 0x10) == 0 )
    {
      v49 = 0;
      for ( i = 1; MuiStringCacheID[i]; ++i )
      {
        v51 = i;
        if ( MuiStringCacheID[i] != 44 )
          v51 = v49;
        v49 = v51;
      }
      while ( 1 )
      {
        v52 = &MuiStringCacheID[v49];
        if ( !*v52 )
          break;
        if ( *v52 == 35 && !_wcsnicmp(v52, L"#IMMUTABLE", 0xAuLL) )
        {
          v22 = v64 | 0x10;
          v64 |= 0x10u;
          break;
        }
        ++v49;
      }
    }
    v23 = v22 & 0x10;
    if ( (v22 & 0x10) != 0 )
    {
      appended = RtlStringCchPrintfW(v87, 11LL, L"Strings");
    }
    else
    {
      v39 = LoadGlobalCacheGeneration(&Disposition);
      LastErrorValue = v39;
      if ( v39 )
      {
        RtlSetLastWin32Error(v39);
        goto LABEL_87;
      }
      appended = RtlStringCchPrintfW(v87, 11LL, L"%x", Disposition);
    }
    if ( appended < 0 )
      goto LABEL_102;
    v25 = L"Software\\Classes\\Local Settings\\ImmutableMuiCache";
    if ( !v23 )
      v25 = L"Software\\Classes\\Local Settings\\MuiCache";
    *(_QWORD *)&v81.Length = v25;
    memset_0(v90, 0, sizeof(v90));
    refreshed = 0;
    *(_QWORD *)CreateOptions = v21;
    v27 = *(WCHAR **)&v81.Length;
    v28 = RtlStringCchPrintfW(v90, 552LL, L"%s\\%s\\%s", *(_QWORD *)&v81.Length, v87, *(_QWORD *)CreateOptions);
    if ( v28 >= 0 )
    {
      KeyHandle = 0LL;
      memset(&ObjectAttributes, 0, 44);
      v81 = 0LL;
      Disposition = 0;
      if ( RtlOpenCurrentUser(0x2000000u, &KeyHandle) >= 0 )
      {
        v89[0] = 0;
        v29 = 512LL;
        v30 = v89;
        do
        {
          if ( !*v30 )
            break;
          ++v30;
          --v29;
        }
        while ( v29 );
        v31 = -2147024809;
        if ( v29 )
          v31 = 0;
        v32 = 512 - v29;
        if ( v29 )
        {
          v33 = 2147483646LL;
          v34 = v90;
          v35 = 512 - v32;
          for ( j = &v89[v32]; v35; --v35 )
          {
            if ( !v33 )
              break;
            if ( !*v34 )
              break;
            *j++ = *v34++;
            --v33;
          }
          v37 = j - 1;
          if ( v35 )
            v37 = j;
          *v37 = 0;
          v31 = -2147024774;
          if ( v35 )
            v31 = 0;
        }
        if ( v31 >= 0 )
        {
          RtlInitUnicodeString(&v81, v89);
          ObjectAttributes.Length = 48;
          ObjectAttributes.RootDirectory = KeyHandle;
          ObjectAttributes.Attributes = 64;
          ObjectAttributes.ObjectName = &v81;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          Disposition = 0;
          v28 = NtOpenKey(&Handle, 0x2001Fu, &ObjectAttributes);
          if ( v28 < 0 )
            v28 = NtCreateKey(&Handle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, &Disposition);
          if ( KeyHandle )
            NtClose(KeyHandle);
          v38 = v28 == 0;
          if ( v28 >= 0 )
          {
LABEL_69:
            if ( !v38 )
              refreshed = RtlNtStatusToDosError(v28);
            v9 = v64;
            if ( !refreshed && (v64 & 4) == 0 )
            {
              v53 = v69;
              if ( !(unsigned int)GetMUIStringFromCache(Handle, MuiStringCacheID, cchBuffer, (__int64)&v61) )
              {
                if ( v53 && (unsigned int)v61 > cchBuffer )
                {
                  LastErrorValue = 122;
                  goto LABEL_87;
                }
                goto LABEL_107;
              }
            }
            goto LABEL_72;
          }
          Handle = 0LL;
        }
        else if ( KeyHandle )
        {
          NtClose(KeyHandle);
        }
      }
      v28 = 0;
      refreshed = RefreshCacheForUser((__int64)v87, v27);
      if ( !refreshed )
        v28 = OpenRegKeyForUser(&Handle, (WCHAR *)&word_1802A5FA4, v90, 0x2001Fu, 2);
    }
    v38 = v28 == 0;
    goto LABEL_69;
  }
LABEL_72:
  appended = RtlExpandEnvironmentStrings_U(0LL, &DestinationString, &Destination, &Length);
  if ( (int)(appended + 0x80000000) >= 0 && appended != -1073741789 )
    goto LABEL_102;
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, Length);
  v19 = Heap;
  if ( !Heap )
  {
    v48 = -1073741801;
    goto LABEL_130;
  }
  Destination.Buffer = Heap;
  Destination.Length = 0;
  Destination.MaximumLength = Length;
  v19 = 0LL;
  KeyHandle = 0LL;
  appended = RtlExpandEnvironmentStrings_U(0LL, &DestinationString, &Destination, &Length);
  if ( appended < 0 )
    goto LABEL_102;
  LastErrorValue = ParseResourceStringInfo((int)Destination.Buffer, v9, (int)&Source, (int)&v70, &Value);
  if ( !LastErrorValue )
  {
    if ( !SourceStringa )
    {
      lpLibFileName[1] = Source;
      goto LABEL_78;
    }
    v55 = v84.Length + 2 * v70 + 2;
    v56 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v55);
    v19 = v56;
    KeyHandle = v56;
    if ( !v56 )
    {
      v48 = -1073741801;
      goto LABEL_130;
    }
    lpLibFileName[1] = (LPCWSTR)v56;
    LOWORD(lpLibFileName[0]) = 0;
    WORD1(lpLibFileName[0]) = v55;
    RtlCopyUnicodeString((PUNICODE_STRING)lpLibFileName, &v84);
    appended = RtlAppendUnicodeToString((PUNICODE_STRING)lpLibFileName, L"\\");
    if ( appended >= 0 )
    {
      v57 = RtlAppendUnicodeToString((PUNICODE_STRING)lpLibFileName, Source);
      if ( v57 < 0 )
      {
        v48 = v57;
        goto LABEL_130;
      }
LABEL_78:
      if ( (v9 & 4) != 0 )
      {
        if ( GetFileAttributesW(lpLibFileName[1]) == -1 )
        {
          LastErrorValue = 2;
          goto LABEL_87;
        }
        v41 = v69;
        if ( Handle && !(unsigned int)GetMUIStringFromCache(Handle, MuiStringCacheID, cchBuffer, (__int64)&v61) )
        {
          if ( v41 && (unsigned int)v61 > cchBuffer )
          {
            LastErrorValue = 122;
            goto LABEL_87;
          }
LABEL_107:
          LastErrorValue = 0;
          goto LABEL_87;
        }
      }
      else
      {
        v41 = v69;
      }
      Library = LoadLibraryExW(lpLibFileName[1], 0LL, 0x22u);
      hLibModule = Library;
      if ( Library )
      {
        v43 = RtlLoadString(
                Library,
                (unsigned __int16)Value,
                (PCWSTR)(unsigned int)StringLanguage,
                1u,
                &ReturnString,
                ReturnStringLen,
                0LL,
                0LL);
        if ( ReturnStringLen[0] )
        {
          v44 = ReturnStringLen[0];
          v45 = ReturnStringLen[0] + 1;
          LODWORD(v61) = v45;
          if ( v41 && cchBuffer >= v45 )
          {
            v46 = 2LL * ReturnStringLen[0];
            memcpy_0(v69, ReturnString, v46);
            v47 = v69;
            *(_WORD *)((char *)v69 + v46) = 0;
            v41 = v47;
          }
          else
          {
            v54 = LastErrorValue;
            if ( v41 )
              v54 = 122;
            LastErrorValue = v54;
          }
          if ( Handle )
          {
            if ( LastErrorValue || !v41 )
            {
              v58 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v45);
              v59 = v58;
              if ( v58 )
              {
                memcpy_0(v58, ReturnString, 2 * v44);
                v59[v44] = 0;
                AddMUIStringToCache(Handle, MuiStringCacheID, v59, (unsigned int)v61);
                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v59);
              }
            }
            else
            {
              AddMUIStringToCache(Handle, MuiStringCacheID, v41, (unsigned int)v61);
            }
          }
          v19 = KeyHandle;
        }
        else
        {
          LastErrorValue = RtlNtStatusToDosError(v43);
          if ( !LastErrorValue )
            LastErrorValue = 1168;
        }
      }
      else
      {
        LastErrorValue = NtCurrentTeb()->LastErrorValue;
      }
      goto LABEL_87;
    }
LABEL_102:
    v48 = appended;
LABEL_130:
    LastErrorValue = RtlNtStatusToDosError(v48);
  }
LABEL_87:
  if ( hLibModule )
    FreeLibrary(hLibModule);
  if ( v19 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v19);
  if ( Destination.Buffer )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Destination.Buffer);
    Destination.Buffer = 0LL;
  }
  if ( MuiStringCacheID && MuiStringCacheID != SourceString )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, MuiStringCacheID);
  if ( Handle )
    NtClose(Handle);
  if ( !LastErrorValue || LastErrorValue == 122 )
  {
    if ( v82 )
      *v82 = v61;
  }
  RtlSetLastWin32Error(LastErrorValue);
  LOBYTE(v10) = LastErrorValue == 0;
  return v10;
}
