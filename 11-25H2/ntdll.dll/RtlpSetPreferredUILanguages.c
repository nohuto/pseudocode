/*
 * XREFs of RtlpSetPreferredUILanguages
 * Callers:
 *     RtlpSetInstallLanguage
 * Callees:
 *     __security_check_cookie
 *     DbgPrint
 *     LdrpCreateKey
 *     LdrpOpenKey
 *     memmove
 *     NtClose
 *     NtQueryInstallUILanguage
 *     OpenGlobalizationUserSettingsKey
 *     RtlAllocateHeap
 *     RtlCultureNameToLCID
 *     RtlFreeHeap
 *     RtlInitUnicodeString
 *     RtlLCIDToCultureName
 *     RtlpAutoCompleteLanguageFallback
 *     RtlpCheckMuiMultiStringSafe
 *     RtlpConvertLCIDsToCultureNames
 *     RtlpCreateProcessRegistryInfo
 *     RtlpGetMultiStringLength
 *     RtlpInitializeLangRegistryInfo
 *     RtlpMuiFreeLangRegistryInfo
 *     RtlpMuiRegGetFallbackInstalledLanguageInfoByLangId
 *     RtlpMuiRegGetInstalledLanguageIndexByName
 *     RtlpSetInstallLanguage
 *     RtlpSetMachineUILanguagesImmediate
 *     RtlStringCchCatW
 *     RtlUnicodeStringToInteger
 *     RtlUpdateProcessRegistryInfo
 *     ZwGetMUIRegistryInfo
 *     ZwSetValueKey
 */

__int64 __fastcall RtlpSetPreferredUILanguages(int a1, WCHAR *a2, _DWORD *a3)
{
  WCHAR *v3; // r13
  unsigned int v4; // edi
  unsigned int v5; // r14d
  unsigned int v6; // r12d
  int v7; // r15d
  int InstallUILanguage; // ebx
  int v9; // eax
  int v10; // edx
  int v11; // ecx
  int v12; // esi
  int v13; // eax
  __int64 Buffer; // rdx
  __int64 v15; // rdx
  wchar_t *Heap; // rax
  wchar_t *v17; // r14
  unsigned __int64 v18; // r14
  int v19; // eax
  const WCHAR *v20; // r15
  unsigned int v21; // esi
  unsigned __int16 v22; // si
  __int64 v23; // rax
  int FallbackInstalledLanguageInfoByLangId; // eax
  __int128 *v25; // rax
  unsigned int *v26; // rcx
  _QWORD *v27; // rsi
  __int64 v28; // rax
  unsigned int v30; // esi
  PVOID v31; // rax
  __int16 v32; // r15
  const WCHAR *v33; // r12
  WCHAR *v34; // r14
  _WORD *v35; // rsi
  unsigned int i; // eax
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rax
  unsigned __int16 v40; // r12
  __int64 v41; // rcx
  __int64 v42; // rax
  WCHAR *v43; // rcx
  HANDLE v44; // rcx
  __int64 v45; // rax
  int v46; // eax
  unsigned int v47; // ecx
  NTSTATUS v48; // eax
  __int64 v49; // rax
  WCHAR *v50; // rcx
  unsigned int v51; // [rsp+30h] [rbp-D0h]
  wchar_t *SourceString; // [rsp+38h] [rbp-C8h]
  unsigned int v53; // [rsp+40h] [rbp-C0h] BYREF
  ULONG Value; // [rsp+44h] [rbp-BCh] BYREF
  _WORD v55[2]; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v56; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned int v57; // [rsp+50h] [rbp-B0h]
  _UNICODE_STRING String; // [rsp+58h] [rbp-A8h] BYREF
  PVOID Data[2]; // [rsp+70h] [rbp-90h] BYREF
  LANGID InstallUILanguageId[2]; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v61; // [rsp+84h] [rbp-7Ch]
  unsigned int v62; // [rsp+88h] [rbp-78h]
  _UNICODE_STRING DestinationString; // [rsp+90h] [rbp-70h] BYREF
  HANDLE Handle; // [rsp+A0h] [rbp-60h] BYREF
  PVOID v65; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v66; // [rsp+B0h] [rbp-50h]
  HANDLE v67; // [rsp+B8h] [rbp-48h] BYREF
  HANDLE v68; // [rsp+C0h] [rbp-40h] BYREF
  PCWSTR CultureNames; // [rsp+C8h] [rbp-38h] BYREF
  PVOID BaseAddress; // [rsp+D0h] [rbp-30h]
  HANDLE v71; // [rsp+D8h] [rbp-28h] BYREF
  HANDLE KeyHandle; // [rsp+E0h] [rbp-20h] BYREF
  PVOID v73; // [rsp+E8h] [rbp-18h]
  _DWORD *v74; // [rsp+F0h] [rbp-10h]
  __int128 v75; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v76; // [rsp+108h] [rbp+8h]
  int v77; // [rsp+110h] [rbp+10h]

  v74 = a3;
  v71 = 0LL;
  v68 = 0LL;
  v67 = 0LL;
  Handle = 0LL;
  v3 = a2;
  v61 = 0;
  LOBYTE(v4) = a1;
  v51 = 0;
  v5 = 0;
  v62 = 0;
  v6 = 0;
  v53 = 0;
  v7 = 0;
  LOWORD(v56) = 0;
  Value = 0;
  v55[0] = 0;
  v66 = 0LL;
  v76 = 0LL;
  v77 = 0;
  v73 = 0LL;
  v57 = 0;
  v65 = 0LL;
  BaseAddress = 0LL;
  CultureNames = 0LL;
  InstallUILanguageId[0] = 0;
  SourceString = 0LL;
  KeyHandle = 0LL;
  String = 0LL;
  DestinationString = 0LL;
  *(_OWORD *)Data = 0LL;
  v75 = 0LL;
  if ( !a3 )
  {
    goto LABEL_2;
  }
  v9 = 18440;
  if ( a1 )
  {
    v9 = a1;
  }
  if ( (LOBYTE(v4) = v9, (v9 & 0xFFFF0363) != 0)
    || (v9 & 0x400) != 0 && (!a2 || (v9 & 0xFFFFFBF3) != 0)
    || (v9 & 0x8000) != 0 && (!a2 || (v9 & 0xFFFF6773) != 0)
    || (v9 & 0xC) == 0xC
    || (v9 & 0x1800) == 0x1800
    || (v9 & 0x10) != 0 && (v9 & 0x7080) != 0 )
  {
LABEL_2:
    InstallUILanguage = -1073741811;
LABEL_104:
    if ( (v4 & 0x80u) != 0 && v65 )
    {
      RtlpMuiFreeLangRegistryInfo(v65);
    }
    *v74 = v5 + v7 + v6;
    return (unsigned int)InstallUILanguage;
  }
  v10 = v9 | 8;
  if ( (v9 & 0xC) != 0 )
  {
    v10 = v9;
  }
  v11 = v10 | 0x4000;
  if ( (v10 & 0xE410) != 0 )
  {
    v11 = v10;
  }
  v12 = v11 | 0x800;
  if ( (v11 & 0x1C00) != 0 )
  {
    v12 = v11;
  }
  if ( (v12 & 0x80u) == 0 )
  {
    v13 = RtlpCreateProcessRegistryInfo(&v65);
  }
  else
  {
    v13 = RtlpInitializeLangRegistryInfo(&v65);
  }
  InstallUILanguage = v13;
  if ( v13 >= 0 )
  {
    if ( !v3 )
    {
      v40 = 4;
      LODWORD(Data[0]) = 262146;
      v34 = (WCHAR *)&unk_18019775C;
      v4 = v12;
      Data[1] = &unk_18019775C;
      v32 = 2;
      goto LABEL_139;
    }
    v15 = 4LL;
    if ( (v12 & 4) == 0 )
    {
      v15 = 85LL;
    }
    if ( (int)RtlpCheckMuiMultiStringSafe(v3, v15) < 0 )
    {
      DbgPrint(
        "*** ASSERT FAILED: Input parameter LanguagesBuffer for function RtlpSetPreferredUILanguages is not a valid multi-string!\n");
    }
    v4 = v12;
    if ( (v12 & 0x400) == 0 )
    {
      goto LABEL_43;
    }
    InstallUILanguage = NtQueryInstallUILanguage(InstallUILanguageId);
    if ( InstallUILanguage < 0 )
    {
LABEL_93:
      if ( Handle )
      {
        NtClose(Handle);
        Handle = 0LL;
      }
      if ( v67 )
      {
        NtClose(v67);
        v67 = 0LL;
      }
      if ( v68 )
      {
        NtClose(v68);
        v68 = 0LL;
      }
      if ( v71 )
      {
        NtClose(v71);
        v71 = 0LL;
      }
      if ( v73 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v73);
      }
      v7 = v62;
      v5 = v61;
      goto LABEL_104;
    }
    Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x20AuLL);
    SourceString = Heap;
    v17 = Heap;
    if ( !Heap )
    {
      InstallUILanguage = -1073741801;
      goto LABEL_93;
    }
    String.Buffer = Heap;
    *(_DWORD *)&String.Length = 11141120;
    if ( !RtlLCIDToCultureName(InstallUILanguageId[0], &String) )
    {
      InstallUILanguage = -1073741811;
LABEL_90:
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v17);
LABEL_91:
      if ( BaseAddress )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
      }
      goto LABEL_93;
    }
    v18 = (unsigned __int64)String.Length >> 1;
    if ( (v12 & 4) != 0 )
    {
      LOBYTE(v19) = RtlpConvertLCIDsToCultureNames(v3, &CultureNames);
      InstallUILanguage = v19;
      if ( v19 < 0 )
      {
        goto LABEL_86;
      }
      v3 = (WCHAR *)CultureNames;
      v4 = v12 & 0xFFFFFFF3 | 8;
    }
    InstallUILanguage = RtlpGetMultiStringLength(v3, &v56, 0LL);
    if ( InstallUILanguage < 0 )
    {
LABEL_86:
      v17 = SourceString;
    }
    else
    {
      memmove(&SourceString[v18 + 1], v3, 2LL * ((unsigned int)(unsigned __int16)v56 + 1));
      v17 = SourceString;
      InstallUILanguage = RtlpAutoCompleteLanguageFallback((__int64)v65, SourceString);
      if ( InstallUILanguage >= 0 )
      {
        v3 = SourceString;
LABEL_43:
        InstallUILanguage = RtlpGetMultiStringLength(v3, Data, &v53);
        if ( InstallUILanguage < 0 )
        {
          goto LABEL_86;
        }
        Data[1] = v3;
        LOWORD(Data[0]) *= 2;
        WORD1(Data[0]) = LOWORD(Data[0]) + 2;
        if ( v53 - 1 > 2 )
        {
          InstallUILanguage = -1073741811;
          goto LABEL_86;
        }
        v20 = v3;
        BaseAddress = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0xAAuLL);
        if ( !BaseAddress )
        {
          InstallUILanguage = -1073741801;
          goto LABEL_86;
        }
        while ( 1 )
        {
          v21 = v53;
          if ( v6 >= v53 )
          {
            if ( (v4 & 0x14) != 4 )
            {
              v34 = (WCHAR *)Data[1];
              v40 = WORD1(Data[0]);
              v32 = (__int16)Data[0];
              goto LABEL_140;
            }
            v30 = v57 + 1;
            v57 = v30;
            if ( v30 <= 0xFFFF )
            {
              v31 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * v30);
              v73 = v31;
              if ( !v31 )
              {
                InstallUILanguage = -1073741670;
                goto LABEL_115;
              }
              Data[1] = v31;
              v32 = 2 * v30;
              v33 = v3;
              LOWORD(Data[0]) = 2 * v30;
              v3 = (WCHAR *)v31;
              v66 = (unsigned __int16)(2 * v30);
              v34 = (WCHAR *)v31;
              WORD1(Data[0]) = 2 * v30;
              v35 = v31;
              for ( i = 0; ; i = v56 + 1 )
              {
                v56 = i;
                if ( i >= v53 )
                {
                  break;
                }
                RtlInitUnicodeString(&DestinationString, v33);
                if ( RtlUnicodeStringToInteger(&DestinationString, 0x10u, &Value) < 0 )
                {
                  goto LABEL_82;
                }
                DestinationString.Buffer = (wchar_t *)BaseAddress;
                *(_DWORD *)&DestinationString.Length = 11141120;
                if ( !RtlLCIDToCultureName(Value, &DestinationString) )
                {
                  goto LABEL_82;
                }
                if ( (int)RtlStringCchCatW(v35, v57, (__int64)DestinationString.Buffer) < 0 )
                {
                  InstallUILanguage = -1073741670;
                  goto LABEL_83;
                }
                Buffer = -1LL;
                v37 = -1LL;
                do
                {
                  ++v37;
                }
                while ( v35[v37] );
                v57 += -1 - v37;
                if ( v35 )
                {
                  v38 = -1LL;
                  do
                  {
                    ++v38;
                  }
                  while ( v35[v38] );
                  v35 += v38 + 1;
                }
                else
                {
                  v35 = 0LL;
                }
                if ( v33 )
                {
                  v39 = -1LL;
                  do
                  {
                    ++v39;
                  }
                  while ( v33[v39] );
                  v33 += v39 + 1;
                }
                else
                {
                  v33 = 0LL;
                }
              }
              v40 = v66;
              *v35 = 0;
LABEL_139:
              v21 = v53;
LABEL_140:
              if ( (v4 & 0x400) != 0 )
              {
                RtlInitUnicodeString(&String, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\NLS\\Language");
                InstallUILanguage = LdrpCreateKey(&String, 0LL, 0, 0x20006u, &KeyHandle);
                if ( InstallUILanguage >= 0 )
                {
                  RtlInitUnicodeString(&String, L"InstallLanguageFallback");
                  v41 = -1LL;
                  do
                  {
                    ++v41;
                  }
                  while ( v34[v41] );
                  WORD1(Data[0]) = -2 - 2 * v41 + v40;
                  if ( v34 )
                  {
                    v42 = -1LL;
                    do
                    {
                      ++v42;
                    }
                    while ( v34[v42] );
                    v43 = &v34[v42 + 1];
                  }
                  else
                  {
                    v43 = 0LL;
                  }
                  Data[1] = v43;
                  InstallUILanguage = RtlpGetMultiStringLength(v43, Data, &v53);
                  if ( InstallUILanguage >= 0 )
                  {
                    v32 = (__int16)Data[0];
                    v34 = (WCHAR *)Data[1];
                    InstallUILanguage = ZwSetValueKey(KeyHandle, &String, 0, 7u, Data[1], 2 * LOWORD(Data[0]));
                    if ( InstallUILanguage >= 0 )
                    {
                      v21 = v53;
                      v40 = WORD1(Data[0]);
                      v62 = v53;
                      goto LABEL_152;
                    }
                  }
                }
LABEL_110:
                v6 = 0;
                goto LABEL_86;
              }
LABEL_152:
              if ( (v4 & 0x10) != 0 )
              {
                InstallUILanguage = RtlpSetInstallLanguage(v4, v3);
                if ( InstallUILanguage >= 0 )
                {
                  v62 = v21;
                  goto LABEL_155;
                }
LABEL_162:
                v6 = 0;
                goto LABEL_86;
              }
LABEL_155:
              if ( (v4 & 0x4000) != 0 )
              {
                InstallUILanguage = OpenGlobalizationUserSettingsKey(0x2000000u, Buffer, &v71);
                if ( InstallUILanguage < 0 )
                {
                  goto LABEL_162;
                }
                RtlInitUnicodeString(&String, L"Control Panel\\Desktop");
                InstallUILanguage = LdrpOpenKey(&String, v71, 0xF003Fu, &v67);
                if ( InstallUILanguage < 0 )
                {
                  goto LABEL_162;
                }
                if ( (v4 & 0x800) != 0 )
                {
                  RtlInitUnicodeString(&String, L"PreferredUILanguagesPending");
                  v44 = v67;
                }
                else
                {
                  if ( v21 < 2 )
                  {
                    InstallUILanguage = -1073741811;
                    goto LABEL_162;
                  }
                  RtlInitUnicodeString(&String, L"LanguageConfigurationPending");
                  v34 = 0LL;
                  InstallUILanguage = LdrpCreateKey(&String, v67, 0, 0xF003Fu, &Handle);
                  if ( InstallUILanguage < 0 )
                  {
LABEL_115:
                    v6 = 0;
                    goto LABEL_86;
                  }
                  RtlInitUnicodeString(&String, v3);
                  if ( v3 )
                  {
                    v45 = -1LL;
                    do
                    {
                      ++v45;
                    }
                    while ( v3[v45] );
                    v34 = &v3[v45 + 1];
                  }
                  v40 -= String.MaximumLength;
                  v44 = Handle;
                  WORD1(Data[0]) = v40;
                  Data[1] = v34;
                  LOWORD(Data[0]) = v32 - String.MaximumLength;
                }
                InstallUILanguage = ZwSetValueKey(v44, &String, 0, 7u, v34, v40);
                if ( InstallUILanguage < 0 )
                {
LABEL_83:
                  v6 = 0;
                  goto LABEL_86;
                }
                v61 = v21;
              }
              if ( Handle )
              {
                NtClose(Handle);
                Handle = 0LL;
              }
              if ( (v4 & 0x8800) == 0x8800 )
              {
                DestinationString = *(_UNICODE_STRING *)Data;
                v46 = RtlpSetMachineUILanguagesImmediate((__int64)&DestinationString);
                v47 = v21;
                InstallUILanguage = v46;
                v51 = v21;
              }
              else
              {
                v47 = 0;
              }
              if ( (v4 & 0x2000) == 0 && (v4 & 0x9000) != 0x9000 )
              {
                v6 = v47;
                if ( InstallUILanguage < 0 )
                {
                  goto LABEL_86;
                }
                goto LABEL_193;
              }
              RtlInitUnicodeString(&String, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\MUI\\Settings");
              InstallUILanguage = LdrpCreateKey(&String, 0LL, 0, 0xF003Fu, &v68);
              if ( InstallUILanguage < 0 )
              {
                goto LABEL_85;
              }
              if ( (v4 & 0x800) != 0 )
              {
                RtlInitUnicodeString(&String, L"PreferredUILanguages");
                v48 = ZwSetValueKey(v68, &String, 0, 7u, v34, v40);
LABEL_191:
                InstallUILanguage = v48;
                if ( v48 >= 0 )
                {
                  v6 = v21;
LABEL_193:
                  if ( (v4 & 0xE410) != 0 )
                  {
                    ZwGetMUIRegistryInfo(8u, 0LL, 0LL);
                    if ( (v4 & 0x8410) != 0 )
                    {
                      RtlUpdateProcessRegistryInfo();
                    }
                  }
                  goto LABEL_86;
                }
                goto LABEL_85;
              }
              if ( v21 >= 2 )
              {
                RtlInitUnicodeString(&String, L"LanguageConfiguration");
                InstallUILanguage = LdrpCreateKey(&String, v68, 0, 0xF003Fu, &Handle);
                if ( InstallUILanguage >= 0 )
                {
                  RtlInitUnicodeString(&String, v3);
                  if ( v3 )
                  {
                    v49 = -1LL;
                    do
                    {
                      ++v49;
                    }
                    while ( v3[v49] );
                    v50 = &v3[v49 + 1];
                  }
                  else
                  {
                    v50 = 0LL;
                  }
                  v48 = ZwSetValueKey(Handle, &String, 0, 7u, v50, (unsigned __int16)(v40 - String.MaximumLength));
                  goto LABEL_191;
                }
LABEL_85:
                v6 = v51;
                goto LABEL_86;
              }
            }
LABEL_84:
            InstallUILanguage = -1073741811;
            goto LABEL_85;
          }
          RtlInitUnicodeString(&DestinationString, v20);
          if ( (v4 & 4) != 0 )
          {
            if ( RtlUnicodeStringToInteger(&DestinationString, 0x10u, &Value) < 0 )
            {
              goto LABEL_109;
            }
            v22 = Value;
            if ( ((Value - 4096) & 0xFFFFFBFF) == 0 )
            {
              goto LABEL_84;
            }
            DestinationString.Buffer = (wchar_t *)BaseAddress;
            *(_DWORD *)&DestinationString.Length = 11141120;
            if ( !RtlLCIDToCultureName(Value, &DestinationString) )
            {
LABEL_82:
              InstallUILanguage = -1073741811;
              goto LABEL_83;
            }
            Buffer = (__int64)DestinationString.Buffer;
            v23 = -1LL;
            do
            {
              ++v23;
            }
            while ( DestinationString.Buffer[v23] );
            v57 += v23 + 1;
          }
          else
          {
            if ( !RtlCultureNameToLCID(&DestinationString, &Value) )
            {
              goto LABEL_109;
            }
            v22 = Value;
            if ( ((Value - 4096) & 0xFFFFFBFF) == 0 )
            {
              goto LABEL_84;
            }
            Buffer = (__int64)DestinationString.Buffer;
          }
          if ( v6 )
          {
            if ( v6 == 1 )
            {
              if ( (v4 & 0x800) != 0 || (v4 & 0x10) != 0 || (*(_BYTE *)v66 & 1) != 0 )
              {
                goto LABEL_84;
              }
              if ( (*(_BYTE *)v66 & 2) != 0 )
              {
                v26 = &v56;
              }
              else
              {
                if ( (*(_BYTE *)v66 & 4) == 0 || v53 > 2 )
                {
                  goto LABEL_84;
                }
                v26 = (unsigned int *)v55;
              }
              FallbackInstalledLanguageInfoByLangId = RtlpMuiRegGetFallbackInstalledLanguageInfoByLangId(
                                                        (__int64)v65,
                                                        v66,
                                                        v22,
                                                        (__int64)&v75,
                                                        v26);
            }
            else
            {
              if ( v6 != 2 )
              {
                goto LABEL_76;
              }
              FallbackInstalledLanguageInfoByLangId = RtlpMuiRegGetFallbackInstalledLanguageInfoByLangId(
                                                        (__int64)v65,
                                                        v66,
                                                        v22,
                                                        (__int64)&v75,
                                                        &v56);
            }
            if ( FallbackInstalledLanguageInfoByLangId < 0 )
            {
LABEL_109:
              InstallUILanguage = -1073741811;
              goto LABEL_110;
            }
            v25 = &v75;
          }
          else
          {
            v27 = v65;
            if ( (int)RtlpMuiRegGetInstalledLanguageIndexByName((__int64)v65, (wchar_t *)Buffer, 1, v55) < 0 )
            {
              goto LABEL_84;
            }
            v25 = (__int128 *)(*(_QWORD *)(v27[3] + 16LL) + 28LL * v55[0]);
          }
          v66 = (__int64)v25;
LABEL_76:
          if ( v20 )
          {
            v28 = -1LL;
            do
            {
              ++v28;
            }
            while ( v20[v28] );
            v20 += v28 + 1;
          }
          else
          {
            v20 = 0LL;
          }
          ++v6;
        }
      }
    }
    if ( CultureNames )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)CultureNames);
    }
    if ( !v17 )
    {
      goto LABEL_91;
    }
    goto LABEL_90;
  }
  return (unsigned int)InstallUILanguage;
}
