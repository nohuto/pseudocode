/*
 * XREFs of MakeNamedLocaleHashNode @ 0x1800352D0
 * Callers:
 *     CompareStringA @ 0x18000DE80 (CompareStringA.c)
 *     GetSortNode @ 0x180020C00 (GetSortNode.c)
 *     GetNamedLocaleHashNode @ 0x180022EA0 (GetNamedLocaleHashNode.c)
 *     lstrcmpiW @ 0x180023100 (lstrcmpiW.c)
 *     GetCurrentNlsCache @ 0x180023600 (GetCurrentNlsCache.c)
 *     FindNamedLocaleHashNode @ 0x180024D40 (FindNamedLocaleHashNode.c)
 *     NlsCheckStaleCache @ 0x180024FF0 (NlsCheckStaleCache.c)
 *     CompareStringW @ 0x180032F20 (CompareStringW.c)
 *     GetSystemLocaleHashNode @ 0x180033BF0 (GetSystemLocaleHashNode.c)
 *     CheckSpecialLocales @ 0x180033CE0 (CheckSpecialLocales.c)
 *     MakeLocHashNode @ 0x180035204 (MakeLocHashNode.c)
 *     InternalLcidToName @ 0x180036150 (InternalLcidToName.c)
 *     GetLocHashNode @ 0x180036F10 (GetLocHashNode.c)
 *     GetStringTypeExW @ 0x180037100 (GetStringTypeExW.c)
 *     NlsValidateLocale @ 0x180038030 (NlsValidateLocale.c)
 *     UpdateNlsInfoCache @ 0x180038ED0 (UpdateNlsInfoCache.c)
 *     SetupSystemLocaleHashNode @ 0x180080800 (SetupSystemLocaleHashNode.c)
 *     LCIDToLocaleName @ 0x180095370 (LCIDToLocaleName.c)
 *     ResolveLocaleName @ 0x1800BDDA0 (ResolveLocaleName.c)
 *     ResolveLocaleHashNode @ 0x1800BE360 (ResolveLocaleHashNode.c)
 *     GetHashNodeIfNamedLocaleExists @ 0x1800BE70C (GetHashNodeIfNamedLocaleExists.c)
 *     CreateTransientParentChain @ 0x18010C688 (CreateTransientParentChain.c)
 * Callees:
 *     GetNamedLocaleHashNode @ 0x180022EA0 (GetNamedLocaleHashNode.c)
 *     FindNamedLocaleHashNode @ 0x180024D40 (FindNamedLocaleHashNode.c)
 *     GetWindowsLocaleData @ 0x180037088 (GetWindowsLocaleData.c)
 *     CreateTransientLocales @ 0x18003A2A0 (CreateTransientLocales.c)
 *     InsertLocaleHashNode @ 0x18003A530 (InsertLocaleHashNode.c)
 *     GetTransientLCID @ 0x18003A760 (GetTransientLCID.c)
 *     GetLocaleNullStringFromArrayInPool @ 0x180080F38 (GetLocaleNullStringFromArrayInPool.c)
 *     GetNTFileName @ 0x18008B4F8 (GetNTFileName.c)
 *     ValidateLocaleFile @ 0x18008DD98 (ValidateLocaleFile.c)
 *     CreateAndMapFileSection @ 0x1800A4A34 (CreateAndMapFileSection.c)
 *     UnmapViewOfFile2 @ 0x1800A4F90 (UnmapViewOfFile2.c)
 *     ResolveLocaleHashNode @ 0x1800BE360 (ResolveLocaleHashNode.c)
 *     MakeConstructedLocaleFromHashNode @ 0x1800EA944 (MakeConstructedLocaleFromHashNode.c)
 *     CreateLocaleHashNode @ 0x1800EAB48 (CreateLocaleHashNode.c)
 *     IsBadLocaleName @ 0x1800ECB84 (IsBadLocaleName.c)
 *     Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline @ 0x18012353C (Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall MakeNamedLocaleHashNode(WCHAR *a1, int a2)
{
  WCHAR *v2; // rbx
  WCHAR *v3; // r8
  __int64 v4; // r9
  unsigned __int64 v5; // rcx
  int v6; // edx
  int v7; // r11d
  __int64 v8; // r12
  int v9; // esi
  int v10; // eax
  int v11; // r9d
  unsigned __int16 *v12; // r14
  __int64 v13; // r13
  unsigned __int16 *i; // rdi
  int v15; // edx
  int v16; // eax
  WCHAR v17; // r8
  unsigned __int16 v18; // r10
  int v19; // edx
  unsigned int v20; // r15d
  unsigned int *v21; // rsi
  WCHAR *v22; // rcx
  const wchar_t *v23; // rdi
  const wchar_t *v24; // r8
  __int64 v25; // rdx
  __int64 v26; // rax
  __int64 result; // rax
  unsigned int *WindowsLocaleData; // rax
  WCHAR *v29; // rcx
  int v30; // ecx
  WCHAR *v31; // rcx
  unsigned __int64 v32; // rdx
  __int64 v33; // rax
  unsigned int *v34; // r14
  __int64 LocaleHashNode; // rbx
  __int64 v36; // rdi
  char *v37; // rax
  char *v38; // rdx
  int v39; // edi
  unsigned int *v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // rax
  __int64 LocaleNullStringFromArrayInPool; // rax
  bool v45; // zf
  int v46; // eax
  __int16 v47; // ax
  WCHAR *v48; // rbx
  __int64 v49; // rax
  __int64 v50; // rdx
  WCHAR *v51; // rax
  const wchar_t *v52; // r8
  __int64 v53; // rcx
  WCHAR *v54; // r9
  WCHAR *v55; // rax
  int v56; // ecx
  __int64 v57; // rdi
  __int64 v58; // rcx
  const wchar_t *v59; // r8
  WCHAR *v60; // r9
  WCHAR *v61; // rcx
  _QWORD *Heap; // rax
  __int64 v63; // r10
  __int64 v64; // rdx
  __int64 v65; // rax
  __int64 NamedLocaleHashNode; // rax
  bool v67; // cf
  WCHAR *v68; // rcx
  int v69; // ecx
  int v70; // edx
  int v71; // r8d
  int v72; // r9d
  __int64 v73; // rax
  void *v74; // rbx
  HANDLE v75; // rbx
  NTSTATUS v76; // eax
  int v77; // ebx
  PCWSTR v78; // r8
  WCHAR *v79; // rcx
  __int64 v80; // rdx
  __int64 v81; // rax
  __int64 v82; // rdx
  WCHAR *v83; // rax
  const wchar_t *v84; // r8
  __int64 v85; // rcx
  WCHAR *v86; // r9
  PCWSTR v87; // r14
  HANDLE v88; // rbx
  NTSTATUS v89; // eax
  int v90; // ebx
  WCHAR *v91; // rcx
  __int64 v92; // rax
  _WORD *v93; // r8
  WCHAR *v94; // rax
  int v95; // ecx
  const wchar_t *v96; // rcx
  WCHAR *v97; // r8
  WCHAR *v98; // rcx
  int v99; // r8d
  int v100; // r9d
  __int64 v101; // rax
  unsigned int *v102; // rbx
  int v103; // eax
  unsigned int *v104; // [rsp+38h] [rbp-D0h]
  HANDLE KeyHandle; // [rsp+40h] [rbp-C8h] BYREF
  int v106; // [rsp+48h] [rbp-C0h]
  ULONG ResultLength; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v108; // [rsp+50h] [rbp-B8h]
  WCHAR *DestinationString; // [rsp+58h] [rbp-B0h]
  _UNICODE_STRING DestinationString_8; // [rsp+60h] [rbp-A8h] BYREF
  _UNICODE_STRING NtPathName_8; // [rsp+70h] [rbp-98h] BYREF
  LARGE_INTEGER FileSize; // [rsp+80h] [rbp-88h] BYREF
  WCHAR *v113; // [rsp+88h] [rbp-80h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-78h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+C8h] [rbp-40h] BYREF
  int v116; // [rsp+CCh] [rbp-3Ch]
  unsigned int v117; // [rsp+D0h] [rbp-38h]
  unsigned int v118; // [rsp+D4h] [rbp-34h]
  wchar_t pszSrc[512]; // [rsp+2E8h] [rbp+1E0h] BYREF
  WCHAR SourceString[512]; // [rsp+6E8h] [rbp+5E0h] BYREF

  v2 = a1;
  v3 = a1;
  v113 = a1;
  v4 = 0x43FFFFFF01FF9LL;
  v5 = 0LL;
  LODWORD(v108) = a2;
  NtPathName_8 = 0LL;
  FileSize.QuadPart = 0LL;
  while ( 1 )
  {
    if ( v5 >= 0x55 )
      return 0LL;
    v6 = *v3;
    if ( !(_WORD)v6 )
      break;
    if ( ((unsigned __int16)(v6 - 45) > 0x32u || !_bittest64(&v4, (unsigned int)(v6 - 45)))
      && (unsigned __int16)(v6 - 97) > 0x19u )
    {
      return 0LL;
    }
    ++v3;
    ++v5;
  }
  if ( BasepIsSecureProcess )
    return 0LL;
  v7 = 0;
  v8 = qword_1803AFC90;
  v9 = (unsigned __int16)word_1803AFC6A - 1;
  DestinationString = v2;
  while ( 2 )
  {
    if ( v7 > v9 )
    {
      v20 = 4096;
      v13 = 0LL;
      v21 = 0LL;
    }
    else
    {
      v10 = (v9 + v7) / 2;
      v11 = 85;
      v12 = (unsigned __int16 *)(qword_1803AFC88 + 8LL * v10);
      v13 = qword_1803AFC90 + 2 * (*v12 + 1LL);
      for ( i = (unsigned __int16 *)v13; v11 > 0; ++i )
      {
        v17 = *v2;
        if ( !*v2 )
          break;
        v18 = *i;
        if ( !*i )
          goto LABEL_87;
        if ( (unsigned __int16)(v17 - 65) <= 0x19u )
          v17 |= 0x20u;
        if ( (unsigned __int16)(v18 - 65) <= 0x19u )
          v18 |= 0x20u;
        if ( v17 == 95 )
          v17 = 45;
        if ( v18 == 95 )
          v18 = 45;
        v15 = v17 - v18;
        if ( v17 != v18 )
          goto LABEL_15;
        --v11;
        ++v2;
      }
      if ( *v2 )
      {
LABEL_87:
        v15 = 1;
        goto LABEL_15;
      }
      if ( *i )
      {
        v15 = -1;
LABEL_15:
        v2 = v113;
        if ( v15 >= 0 )
          v7 = v10 + 1;
        v16 = v10 - 1;
        if ( v15 >= 0 )
          v16 = v9;
        v9 = v16;
        continue;
      }
      v19 = *((_DWORD *)v12 + 1);
      v20 = v19 & 0x7FFFFFFF;
      if ( v19 >= 0 && (v19 & 0xF0000) == 0 && v19 != 1034 )
        v13 = 0LL;
      v21 = (unsigned int *)(qword_1803AFC78 + (unsigned __int16)word_1803AFC70 * v12[1]);
      if ( v21 )
      {
        if ( (v20 & 0xF0000) != 0 )
        {
          WindowsLocaleData = (unsigned int *)GetWindowsLocaleData((unsigned __int16)v19);
          if ( WindowsLocaleData )
            DestinationString = (WCHAR *)(v8 + 2 * (*WindowsLocaleData + 1LL));
        }
      }
      v2 = v113;
    }
    break;
  }
  if ( (unsigned int)Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline()
    || v20 != 4096
    || (_DWORD)v108
    || !(unsigned int)Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline()
    && !(unsigned int)CreateTransientLocales()
    || (result = FindNamedLocaleHashNode((__int16 *)v2)) == 0 )
  {
    v104 = 0LL;
    v106 = 0;
    v22 = pszSrc;
    KeyHandle = 0LL;
    v23 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control";
    v24 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control";
    v25 = 2147483646LL;
    v26 = 512LL;
    memset(&ObjectAttributes, 0, 44);
    DestinationString_8 = 0LL;
    while ( v25 && *v24 )
    {
      *v22++ = *v24++;
      --v25;
      if ( !--v26 )
      {
        *(v22 - 1) = 0;
        goto LABEL_61;
      }
    }
    v50 = 512LL;
    *v22 = 0;
    v51 = pszSrc;
    do
    {
      if ( !*v51 )
        break;
      ++v51;
      --v50;
    }
    while ( v50 );
    v30 = -2147024809;
    if ( v50 )
    {
      v52 = L"\\Nls\\CustomLocale";
      v53 = 2147483646LL;
      v54 = &pszSrc[512 - v50];
      do
      {
        if ( !v53 )
          break;
        if ( !*v52 )
          break;
        *v54++ = *v52++;
        --v53;
        --v50;
      }
      while ( v50 );
      v29 = v54 - 1;
      if ( v50 )
        v29 = v54;
      *v29 = 0;
      v30 = -2147024774;
      if ( v50 )
        v30 = 0;
    }
    if ( v30 < 0 )
      goto LABEL_61;
    RtlInitUnicodeString(&DestinationString_8, pszSrc);
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString_8;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 64;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes) < 0 )
    {
      KeyHandle = 0LL;
LABEL_61:
      KeyHandle = 0LL;
      v31 = SourceString;
      v32 = 2147483646LL;
      v33 = 512LL;
      memset(&ObjectAttributes, 0, 44);
      DestinationString_8 = 0LL;
      while ( v32 && *v23 )
      {
        *v31++ = *v23++;
        --v32;
        if ( !--v33 )
          goto LABEL_68;
      }
      v32 = 512LL;
      *v31 = 0;
      v55 = SourceString;
      do
      {
        if ( !*v55 )
          break;
        ++v55;
        --v32;
      }
      while ( v32 );
      v56 = -2147024809;
      v57 = 2147483646LL;
      if ( v32 )
      {
        v58 = 2147483646LL;
        v59 = L"\\Nls\\ExtendedLocale";
        v60 = &SourceString[512 - v32];
        do
        {
          if ( !v58 )
            break;
          if ( !*v59 )
            break;
          *v60++ = *v59++;
          --v58;
          --v32;
        }
        while ( v32 );
        v61 = v60 - 1;
        if ( v32 )
          v61 = v60;
        *v61 = 0;
        v56 = -2147024774;
        if ( v32 )
          v56 = 0;
      }
      if ( v56 < 0 )
      {
LABEL_68:
        v34 = v104;
        goto LABEL_69;
      }
      RtlInitUnicodeString(&DestinationString_8, SourceString);
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString_8;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = 64;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      if ( NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes) < 0 )
      {
        KeyHandle = 0LL;
        goto LABEL_68;
      }
      v87 = DestinationString;
      v88 = KeyHandle;
      ResultLength = 0;
      DestinationString_8 = 0LL;
      RtlInitUnicodeString(&DestinationString_8, DestinationString);
      memset_0(KeyValueInformation, 0, 0x214uLL);
      v89 = NtQueryValueKey(
              v88,
              &DestinationString_8,
              KeyValueFullInformation,
              KeyValueInformation,
              0x214u,
              &ResultLength);
      if ( v116 != 1 )
        goto LABEL_192;
      if ( v89 < 0 )
      {
        v90 = v89;
        goto LABEL_184;
      }
      if ( (v118 & 1) != 0
        || v118 < 2
        || (v32 = (unsigned __int64)v118 >> 1, *(_WORD *)&KeyValueInformation[2 * v32 - 2 + v117]) )
      {
LABEL_192:
        v90 = -1073741492;
      }
      else
      {
        v90 = 0;
      }
LABEL_184:
      if ( KeyHandle )
        NtClose(KeyHandle);
      if ( v90 < 0 )
        goto LABEL_68;
      v91 = pszSrc;
      v92 = 260LL;
      v32 = 2147483646LL;
      v93 = v87;
      while ( v32 && *v93 )
      {
        *v91++ = *v93++;
        --v32;
        if ( !--v92 )
          goto LABEL_68;
      }
      v32 = 260LL;
      *v91 = 0;
      v94 = pszSrc;
      do
      {
        if ( !*v94 )
          break;
        ++v94;
        --v32;
      }
      while ( v32 );
      v95 = -2147024809;
      if ( v32 )
      {
        v96 = L".nlx";
        v97 = &pszSrc[260 - v32];
        do
        {
          if ( !v57 )
            break;
          if ( !*v96 )
            break;
          *v97++ = *v96++;
          --v57;
          --v32;
        }
        while ( v32 );
        v98 = v97 - 1;
        if ( v32 )
          v98 = v97;
        *v98 = 0;
        v95 = -2147024774;
        if ( v32 )
          v95 = 0;
      }
      if ( v95 < 0 )
        goto LABEL_68;
      if ( (unsigned int)GetNTFileName(pszSrc, &NtPathName_8)
        || (v101 = CreateAndMapFileSection((int)&NtPathName_8, v32, v99, v100, &FileSize),
            (v102 = (unsigned int *)v101) == 0LL) )
      {
        v34 = v104;
      }
      else
      {
        v103 = ValidateLocaleFile(v101, v87, &FileSize);
        v106 = v103;
        if ( v103 == 1 )
        {
          v34 = v104;
          if ( v104 )
          {
            v106 = 0;
LABEL_211:
            UnmapViewOfFile2((HANDLE)0xFFFFFFFFFFFFFFFFLL, v102, 0);
            goto LABEL_214;
          }
        }
        else if ( !v103 )
        {
          v34 = v104;
          goto LABEL_211;
        }
        v104 = v102;
        v34 = v102;
      }
LABEL_214:
      if ( NtPathName_8.Buffer )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName_8.Buffer);
        NtPathName_8.Buffer = 0LL;
      }
LABEL_69:
      if ( v34 )
      {
        LocaleHashNode = CreateLocaleHashNode(0LL, v32);
        if ( LocaleHashNode )
        {
          v36 = *v104;
          v37 = (char *)v104 + *(unsigned int *)((char *)v104 + v36 + 28);
          *(_QWORD *)(LocaleHashNode + 40) = v37;
          *(_QWORD *)(LocaleHashNode + 56) = v37;
          v38 = (char *)v104 + *(unsigned int *)((char *)v104 + v36 + 56);
          *(_QWORD *)(LocaleHashNode + 48) = v38;
          *(_QWORD *)(LocaleHashNode + 64) = v38;
          *(_DWORD *)(LocaleHashNode + 72) = *(unsigned int *)((char *)v104 + v36);
          if ( (v37[24] & 1) != 0 )
          {
            *(_QWORD *)(LocaleHashNode + 104) = LocaleHashNode;
            *(_DWORD *)(LocaleHashNode + 76) = 32;
          }
          else
          {
            *(_DWORD *)(LocaleHashNode + 76) = 16;
            NamedLocaleHashNode = GetNamedLocaleHashNode(&v38[2 * *((unsigned int *)v37 + 73) + 2], 1LL);
            *(_QWORD *)(LocaleHashNode + 104) = NamedLocaleHashNode;
            if ( !NamedLocaleHashNode )
            {
              v67 = *(unsigned int *)((char *)v104 + v36) < 3;
              v39 = 1;
              if ( v67 )
                *(_QWORD *)(LocaleHashNode + 104) = GetNamedLocaleHashNode(&word_1802A5FA4, 1LL);
              else
                *(_QWORD *)(LocaleHashNode + 104) = LocaleHashNode;
LABEL_74:
              v40 = *(unsigned int **)(LocaleHashNode + 40);
              v41 = *(_QWORD *)(LocaleHashNode + 48);
              v42 = v41 + 2 * (*v40 + 1LL);
              v43 = v42;
              *(_QWORD *)(LocaleHashNode + 16) = v42;
              if ( v13 )
                v43 = v13;
              *(_QWORD *)(LocaleHashNode + 8) = v43;
              *(_QWORD *)(LocaleHashNode + 24) = v41 + 2LL * v40[46] + 2;
              if ( !v21 || v20 == 4096 )
              {
                if ( *((_WORD *)v40 + 4) == 4096 )
                  *(_DWORD *)LocaleHashNode = GetTransientLCID(v42);
                if ( !v21 )
                  goto LABEL_80;
              }
              else
              {
                *(_DWORD *)LocaleHashNode = v20;
              }
              if ( (*(_DWORD *)LocaleHashNode & 0xF0000) != 0 )
              {
                LocaleNullStringFromArrayInPool = GetLocaleNullStringFromArrayInPool(
                                                    qword_1803AFC90,
                                                    v21[54],
                                                    (HIWORD(*(_DWORD *)LocaleHashNode) & 0xFu) - 1);
LABEL_81:
                v45 = v106 == 0;
                *(_QWORD *)(LocaleHashNode + 32) = LocaleNullStringFromArrayInPool;
                v46 = *(_DWORD *)(LocaleHashNode + 76);
                if ( v45 )
                {
                  if ( v21 )
                  {
                    *(_DWORD *)(LocaleHashNode + 76) = v46 | 9;
LABEL_85:
                    *(_WORD *)(LocaleHashNode + 80) = *((_WORD *)v21 + 5);
                    *(_WORD *)(LocaleHashNode + 82) = (unsigned __int8)*((_WORD *)v21 + 61);
                    v47 = HIBYTE(*((_WORD *)v21 + 61));
LABEL_86:
                    *(_WORD *)(LocaleHashNode + 84) = v47;
                    return InsertLocaleHashNode((PVOID)LocaleHashNode);
                  }
                  *(_DWORD *)(LocaleHashNode + 76) = v46 | 2;
                }
                else
                {
                  if ( !v21 )
                    v39 = 32769;
                  *(_DWORD *)(LocaleHashNode + 76) = v46 | v39;
                  if ( v21 )
                    goto LABEL_85;
                }
                *(_DWORD *)(LocaleHashNode + 80) = 397312;
                v47 = 22;
                goto LABEL_86;
              }
LABEL_80:
              LocaleNullStringFromArrayInPool = *(_QWORD *)(LocaleHashNode + 16);
              goto LABEL_81;
            }
          }
          v39 = 1;
          goto LABEL_74;
        }
        return 0LL;
      }
      if ( !v21 )
      {
        if ( !(_DWORD)v108 )
        {
          v48 = v113;
          if ( !(unsigned int)IsBadLocaleName(v113) )
          {
            v49 = ResolveLocaleHashNode(v48, 1LL, 1LL);
            return MakeConstructedLocaleFromHashNode(v48, v49);
          }
        }
        return 0LL;
      }
      if ( BasepIsSecureProcess )
        return 0LL;
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x70uLL);
      LocaleHashNode = (__int64)Heap;
      if ( !Heap )
        return 0LL;
      *(_DWORD *)Heap = v20;
      Heap[5] = v21;
      Heap[7] = v21;
      v63 = qword_1803AFC90;
      Heap[6] = qword_1803AFC90;
      Heap[8] = qword_1803AFC90;
      *((_DWORD *)Heap + 18) = dword_1803AFC74;
      v64 = v63 + 2 * (*v21 + 1LL);
      Heap[2] = v64;
      Heap[3] = v63 + 2 * (v21[46] + 1LL);
      *((_WORD *)Heap + 40) = *((_WORD *)v21 + 5);
      *((_WORD *)Heap + 41) = (unsigned __int8)*((_WORD *)v21 + 61);
      *((_WORD *)Heap + 42) = HIBYTE(*((_WORD *)v21 + 61));
      if ( (v20 & 0xF0000) != 0 )
        v64 = GetLocaleNullStringFromArrayInPool(qword_1803AFC90, v21[54], (HIWORD(v20) & 0xF) - 1);
      *(_QWORD *)(LocaleHashNode + 32) = v64;
      if ( v13 )
        v64 = v13;
      *(_QWORD *)(LocaleHashNode + 8) = v64;
      if ( (v21[6] & 1) != 0 )
      {
        *(_DWORD *)(LocaleHashNode + 76) = 33;
      }
      else
      {
        *(_DWORD *)(LocaleHashNode + 76) = 17;
        v65 = GetNamedLocaleHashNode((_WORD *)(v63 + 2 + 2LL * v21[73]), 2LL);
        *(_QWORD *)(LocaleHashNode + 104) = v65;
        if ( v65 )
        {
LABEL_124:
          if ( v20 == 4096 )
            *(_DWORD *)LocaleHashNode = GetTransientLCID(*(_QWORD *)(LocaleHashNode + 16));
          return InsertLocaleHashNode((PVOID)LocaleHashNode);
        }
      }
      *(_QWORD *)(LocaleHashNode + 104) = LocaleHashNode;
      goto LABEL_124;
    }
    v75 = KeyHandle;
    DestinationString_8 = 0LL;
    ResultLength = 0;
    RtlInitUnicodeString(&DestinationString_8, DestinationString);
    memset_0(KeyValueInformation, 0, 0x214uLL);
    v76 = NtQueryValueKey(
            v75,
            &DestinationString_8,
            KeyValueFullInformation,
            KeyValueInformation,
            0x214u,
            &ResultLength);
    v77 = v76;
    if ( v116 != 1 )
      goto LABEL_168;
    if ( v76 < 0 )
      goto LABEL_160;
    if ( (v118 & 1) != 0 || v118 < 2 || *(_WORD *)&KeyValueInformation[2 * ((unsigned __int64)v118 >> 1) - 2 + v117] )
LABEL_168:
      v77 = -1073741492;
    else
      v77 = 0;
LABEL_160:
    if ( KeyHandle )
      NtClose(KeyHandle);
    if ( v77 >= 0 )
    {
      v78 = DestinationString;
      v79 = pszSrc;
      v80 = 2147483646LL;
      v81 = 260LL;
      while ( v80 && *v78 )
      {
        *v79++ = *v78++;
        --v80;
        if ( !--v81 )
        {
          *(v79 - 1) = 0;
          goto LABEL_61;
        }
      }
      v82 = 260LL;
      *v79 = 0;
      v83 = pszSrc;
      do
      {
        if ( !*v83 )
          break;
        ++v83;
        --v82;
      }
      while ( v82 );
      v69 = -2147024809;
      if ( v82 )
      {
        v84 = L".nlp";
        v85 = 2147483646LL;
        v86 = &pszSrc[260 - v82];
        do
        {
          if ( !v85 )
            break;
          if ( !*v84 )
            break;
          *v86++ = *v84++;
          --v85;
          --v82;
        }
        while ( v82 );
        v68 = v86 - 1;
        if ( v82 )
          v68 = v86;
        *v68 = 0;
        v69 = -2147024774;
        if ( v82 )
          v69 = 0;
      }
      if ( v69 >= 0 )
      {
        if ( !(unsigned int)GetNTFileName(pszSrc, &NtPathName_8) )
        {
          v73 = CreateAndMapFileSection((int)&NtPathName_8, v70, v71, v72, &FileSize);
          v104 = (unsigned int *)v73;
          v74 = (void *)v73;
          if ( v73 )
          {
            if ( !(unsigned int)ValidateLocaleFile(v73, DestinationString, &FileSize) )
            {
              UnmapViewOfFile2((HANDLE)0xFFFFFFFFFFFFFFFFLL, v74, 0);
              v104 = 0LL;
            }
          }
        }
        if ( NtPathName_8.Buffer )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName_8.Buffer);
          NtPathName_8.Buffer = 0LL;
        }
      }
    }
    goto LABEL_61;
  }
  return result;
}
