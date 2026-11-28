/*
 * XREFs of MultiByteToWideChar @ 0x180015E80
 * Callers:
 *     UrlUnescapeW @ 0x180007FB0 (UrlUnescapeW.c)
 *     CompareStringA @ 0x1800148F0 (CompareStringA.c)
 *     NlsAnsiToUnicode @ 0x180015D00 (NlsAnsiToUnicode.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x18002FD40 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x180037788 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 *     StrChrIA @ 0x180038CB0 (StrChrIA.c)
 *     lstrcmpiA @ 0x18003A030 (lstrcmpiA.c)
 *     ChrCmpIA @ 0x18003A530 (ChrCmpIA.c)
 *     LCMapStringA @ 0x18005D1E0 (LCMapStringA.c)
 *     SHRegOpenUSKeyA @ 0x1800AA400 (SHRegOpenUSKeyA.c)
 *     K32GetDeviceDriverFileNameW @ 0x1800ED020 (K32GetDeviceDriverFileNameW.c)
 *     K32GetDeviceDriverBaseNameW @ 0x1800ED0C0 (K32GetDeviceDriverBaseNameW.c)
 *     StrToInt64ExA @ 0x1800F3230 (StrToInt64ExA.c)
 *     IsCharSpaceA @ 0x18012D2C0 (IsCharSpaceA.c)
 *     SHRegCreateUSKeyA @ 0x18012E5F0 (SHRegCreateUSKeyA.c)
 *     SHRegDeleteEmptyUSKeyA @ 0x18012E690 (SHRegDeleteEmptyUSKeyA.c)
 *     SHRegDeleteUSValueA @ 0x18012E750 (SHRegDeleteUSValueA.c)
 *     SHRegGetBoolUSValueA @ 0x18012E7F0 (SHRegGetBoolUSValueA.c)
 *     InternetTimeFromSystemTimeW @ 0x180132330 (InternetTimeFromSystemTimeW.c)
 *     ?PopulateErrorInfoFromFailure@Logging@@SAXAEAVStringBufferBuilder@Common@@AEBUFailureInfo@wil@@@Z @ 0x18013FC20 (-PopulateErrorInfoFromFailure@Logging@@SAXAEAVStringBufferBuilder@Common@@AEBUFailureInfo@wil@@@.c)
 * Callees:
 *     GetProcAddress @ 0x180009F50 (GetProcAddress.c)
 *     CheckSpecialLocales @ 0x18000CB10 (CheckSpecialLocales.c)
 *     MakeLocHashNode @ 0x18000E084 (MakeLocHashNode.c)
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     InsertLegacyDecomposedCharacter @ 0x180017A80 (InsertLegacyDecomposedCharacter.c)
 *     AllocCodePageHashTable @ 0x180017B4C (AllocCodePageHashTable.c)
 *     SetErrorMode @ 0x180018990 (SetErrorMode.c)
 *     LoadLibraryExW @ 0x180019530 (LoadLibraryExW.c)
 *     FreeLibrary @ 0x180019720 (FreeLibrary.c)
 *     IsUnspecifiedLcid @ 0x18003B9F0 (IsUnspecifiedLcid.c)
 *     FindLocaleHashNode @ 0x18003C620 (FindLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x18003EC70 (GetCurrentNlsCache.c)
 *     NlsValidateLocale @ 0x180040690 (NlsValidateLocale.c)
 *     GetCodePageDLLPathName @ 0x180123D6C (GetCodePageDLLPathName.c)
 *     NlsIsDll @ 0x180125A70 (NlsIsDll.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __stdcall MultiByteToWideChar(
        UINT CodePage,
        DWORD dwFlags,
        LPCCH lpMultiByteStr,
        int cbMultiByte,
        LPWSTR lpWideCharStr,
        int cchWideChar)
{
  int v6; // r10d
  __int64 v7; // r12
  const CHAR *v9; // r8
  unsigned __int64 UTF8StringByteCount; // r13
  UINT v12; // edi
  __int64 v13; // r14
  __int64 v14; // rcx
  LPCCH v15; // rax
  UINT v16; // edi
  WCHAR *v17; // rcx
  NTSTATUS v18; // ebx
  ULONG v19; // ecx
  __int64 (__fastcall *v20)(_QWORD, _QWORD, LPCCH, _QWORD, const CHAR *, int, _QWORD); // rax
  const CHAR *v21; // rbx
  DWORD v22; // ecx
  __int64 v23; // rdi
  _WORD *v24; // r11
  DWORD v25; // r15d
  __int16 v26; // dx
  char *v27; // r11
  const CHAR *v28; // r12
  int j; // edx
  __int64 v30; // rax
  __int64 v32; // rax
  __int16 v33; // cx
  int v34; // eax
  __int64 v35; // rcx
  LPCCH v36; // rax
  __int64 v37; // r11
  DWORD v38; // ecx
  __int64 v39; // rax
  __int16 v40; // cx
  __int64 v41; // rdx
  __int64 v42; // r8
  unsigned __int16 v43; // cx
  __int64 v44; // rdx
  __int16 v45; // cx
  __int64 v46; // rdx
  int inserted; // eax
  __int64 v48; // r11
  __int64 v49; // rax
  __int16 v50; // ax
  __int64 v51; // rdx
  __int64 v52; // rdx
  __int64 v53; // r8
  __int16 v54; // cx
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int16 v57; // r8
  __int64 v58; // r15
  int v59; // eax
  __int64 v60; // r11
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int16 v63; // cx
  __int64 v64; // rdx
  __int64 v65; // rax
  int v66; // eax
  LPWSTR v67; // r15
  int v68; // ebx
  int v69; // r14d
  __int64 v70; // r9
  int v71; // r11d
  int v72; // r8d
  int v73; // eax
  int v74; // edi
  __int64 v75; // rdx
  char v76; // cl
  __int64 v77; // r8
  __int64 v78; // rax
  __int16 v79; // ax
  __int64 v80; // rdx
  int v81; // eax
  __int64 v82; // r11
  int i; // edx
  __int16 v84; // cx
  __int64 v85; // r8
  DWORD v86; // eax
  _WORD *v87; // rdx
  __int64 v88; // r8
  __int64 v89; // r9
  unsigned __int16 v90; // cx
  __int64 v91; // rax
  __int64 v92; // rdx
  __int64 v93; // r8
  __int16 v94; // r8
  __int64 v95; // rcx
  char *v96; // rax
  __int64 v97; // rcx
  __int64 v98; // r14
  __int64 v99; // rdx
  __int64 v100; // r15
  __int64 v101; // rcx
  __int64 v102; // r8
  __int64 v103; // rdx
  __int16 v104; // cx
  __int64 v105; // rax
  __int64 v106; // rcx
  int v107; // eax
  __int64 v108; // r11
  __int16 v109; // ax
  __int16 v110; // cx
  __int64 v111; // rax
  WCHAR *v112; // rcx
  __int64 v113; // rdx
  __int64 v114; // r8
  char *v115; // r9
  WCHAR v116; // ax
  WCHAR *v117; // rax
  HANDLE v118; // rbx
  unsigned __int64 v119; // rdx
  _BYTE *v120; // rcx
  __int64 v121; // r8
  bool v122; // sf
  char *v123; // r14
  HMODULE v124; // rbx
  __int64 v125; // r14
  __int64 v126; // rax
  NTSTATUS NlsSectionPtr; // ebx
  UINT v128; // ebx
  _QWORD *Heap; // rax
  _QWORD *v130; // rdx
  HMODULE v131; // rcx
  __int64 v132; // r8
  __int64 v133; // rax
  WCHAR *v134; // rax
  __int64 v135; // rcx
  WCHAR *v136; // rax
  WCHAR *v137; // r8
  __int64 v138; // r9
  WCHAR v139; // ax
  ULONG v140; // ebx
  _QWORD *v141; // r14
  struct _TEB *v142; // rax
  __int64 v143; // r14
  _DWORD *v144; // rax
  HMODULE v145; // rax
  struct _TEB *v146; // rax
  __int64 CurrentLocale; // rbx
  _DWORD *v148; // rax
  __int64 LocaleHashNode; // r14
  PVOID v150; // r14
  int v151; // eax
  _QWORD *v152; // rax
  _QWORD *v153; // rdx
  __int64 v154; // r9
  __int64 v155; // rcx
  __int64 v156; // rax
  __int64 v157; // rcx
  __int64 v158; // rcx
  __int64 v159; // rcx
  __int64 v160; // rcx
  UINT v161; // ebx
  __int64 v162; // rcx
  unsigned __int16 *v163; // r9
  __int64 v164; // r8
  _WORD *v165; // rcx
  unsigned __int16 v166; // r8
  _WORD *v167; // rax
  _WORD *v168; // rcx
  __int64 v169; // r9
  __int64 v170; // r8
  _WORD *v171; // rcx
  unsigned __int16 v172; // r8
  _WORD *v173; // rax
  _WORD *v174; // rcx
  ULONG Value; // [rsp+40h] [rbp-C0h] BYREF
  int v176; // [rsp+44h] [rbp-BCh]
  HMODULE hModule; // [rsp+48h] [rbp-B8h]
  ULONG UnicodeStringActualByteCount[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v179; // [rsp+58h] [rbp-A8h]
  DWORD (__stdcall *NlsDllCodePageTranslation)(DWORD, DWORD, LPSTR, int, LPWSTR, int, LPCPINFO); // [rsp+60h] [rbp-A0h]
  HMODULE hLibModule; // [rsp+68h] [rbp-98h]
  HANDLE KeyHandle; // [rsp+70h] [rbp-90h] BYREF
  ULONG ResultLength; // [rsp+78h] [rbp-88h] BYREF
  PVOID SectionPointer; // [rsp+80h] [rbp-80h] BYREF
  PVOID v185; // [rsp+88h] [rbp-78h] BYREF
  ULONG SectionSize[2]; // [rsp+90h] [rbp-70h] BYREF
  ULONG v187[2]; // [rsp+98h] [rbp-68h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-60h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+D0h] [rbp-30h] BYREF
  _UNICODE_STRING ValueName; // [rsp+E0h] [rbp-20h] BYREF
  _UNICODE_STRING String; // [rsp+F0h] [rbp-10h] BYREF
  LPWSTR v192; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v193[4]; // [rsp+10Ch] [rbp+Ch] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+110h] [rbp+10h] BYREF
  int v195; // [rsp+114h] [rbp+14h]
  int v196; // [rsp+118h] [rbp+18h]
  __int64 v197; // [rsp+11Ch] [rbp+1Ch]
  WCHAR SourceString[512]; // [rsp+330h] [rbp+230h] BYREF
  WCHAR LibFileName[512]; // [rsp+730h] [rbp+630h] BYREF
  WCHAR v200[512]; // [rsp+B30h] [rbp+A30h] BYREF

  v6 = cchWideChar;
  v7 = 0LL;
  v176 = cchWideChar;
  v9 = (const CHAR *)lpWideCharStr;
  LODWORD(UTF8StringByteCount) = cbMultiByte;
  v192 = lpWideCharStr;
  v12 = CodePage;
  v13 = 0LL;
  if ( CodePage >= 0xEA60 )
  {
LABEL_30:
    if ( v12 >= 0xEA60 )
      goto LABEL_4;
LABEL_31:
    if ( v12 == 1200 )
      goto LABEL_4;
    goto LABEL_32;
  }
  switch ( CodePage )
  {
    case 0x2EE1u:
      goto LABEL_3;
    case 0x4B0u:
      goto LABEL_31;
    case 0x4B1u:
LABEL_32:
      if ( v12 == 1201 )
        goto LABEL_4;
      goto LABEL_33;
  }
  if ( CodePage != 12000 )
  {
    if ( CodePage == 3 )
    {
      if ( gAnsiCodePage == 65001 )
      {
        v12 = 65001;
        goto LABEL_28;
      }
      v146 = NtCurrentTeb();
      CurrentLocale = v146->CurrentLocale;
      v148 = CheckSpecialLocales(v146->CurrentLocale);
      if ( !v148 )
      {
        LocaleHashNode = *((_QWORD *)P
                         + (((unsigned __int8)CurrentLocale ^ (unsigned __int8)((CurrentLocale ^ ((unsigned __int64)(unsigned int)CurrentLocale >> 7)) >> 7)) & 0x7F));
        if ( !LocaleHashNode )
          goto LABEL_501;
        do
        {
          if ( *(_DWORD *)LocaleHashNode == (_DWORD)CurrentLocale )
            break;
          LocaleHashNode = *(_QWORD *)(LocaleHashNode + 88);
        }
        while ( LocaleHashNode );
        if ( !LocaleHashNode )
        {
LABEL_501:
          RtlAcquireSRWLockExclusive(&gTblPtrsLock);
          LocaleHashNode = FindLocaleHashNode((unsigned int)CurrentLocale);
          if ( !LocaleHashNode )
            LocaleHashNode = MakeLocHashNode(v157);
          RtlReleaseSRWLockExclusive(&gTblPtrsLock);
          if ( !LocaleHashNode )
            goto LABEL_500;
        }
        v148 = *(_DWORD **)(LocaleHashNode + 104);
        if ( !v148 )
        {
LABEL_500:
          if ( !(unsigned int)IsUnspecifiedLcid((unsigned int)CurrentLocale)
            || (v148 = *(_DWORD **)(GetCurrentNlsCache(v158) + 16)) == 0LL )
          {
LABEL_368:
            if ( v12 != gAnsiCodePage )
            {
              if ( v12 == 65001 )
                goto LABEL_414;
              if ( v12 == 1 )
              {
                v12 = gOemCodePage;
                v13 = gpOEMCPHashN;
                goto LABEL_29;
              }
              if ( v12 == gOemCodePage )
              {
                v13 = gpOEMCPHashN;
                goto LABEL_29;
              }
              if ( v12 == 42 )
                goto LABEL_414;
              if ( v12 == 2 )
              {
                v12 = gMacCodePage;
                Value = 0;
                String = 0LL;
                if ( gMacCodePage )
                  goto LABEL_295;
                if ( !hCodePageKey )
                {
                  KeyHandle = 0LL;
                  v137 = SourceString;
                  v138 = 512LL;
                  memset(&ObjectAttributes, 0, 44);
                  DestinationString = 0LL;
                  do
                  {
                    if ( v138 == -2147483134 )
                      break;
                    v139 = *(WCHAR *)((char *)v137
                                    + (char *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control"
                                    - (char *)SourceString);
                    if ( !v139 )
                      break;
                    *v137++ = v139;
                    --v138;
                  }
                  while ( v138 );
                  v134 = v137 - 1;
                  if ( v138 )
                    v134 = v137;
                  *v134 = 0;
                  if ( !v138 )
                    goto LABEL_294;
                  v135 = 512LL;
                  v136 = SourceString;
                  do
                  {
                    if ( !*v136 )
                      break;
                    ++v136;
                    --v135;
                  }
                  while ( v135 );
                  v111 = 512 - v135;
                  if ( !v135 )
                    goto LABEL_294;
                  v112 = &SourceString[v111];
                  v113 = 512 - v111;
                  if ( 512 != v111 )
                  {
                    v114 = 2147483646LL;
                    v115 = (char *)((char *)L"\\Nls\\Codepage" - (char *)v112);
                    do
                    {
                      if ( !v114 )
                        break;
                      v116 = *(_WORD *)&v115[(_QWORD)v112];
                      if ( !v116 )
                        break;
                      *v112 = v116;
                      --v114;
                      ++v112;
                      --v113;
                    }
                    while ( v113 );
                  }
                  v117 = v112 - 1;
                  if ( v113 )
                    v117 = v112;
                  *v117 = 0;
                  if ( !v113 )
                    goto LABEL_294;
                  RtlInitUnicodeString(&DestinationString, SourceString);
                  ObjectAttributes.Length = 48;
                  ObjectAttributes.ObjectName = &DestinationString;
                  ObjectAttributes.RootDirectory = 0LL;
                  ObjectAttributes.Attributes = 64;
                  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
                  if ( NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes) < 0 )
                  {
                    KeyHandle = 0LL;
LABEL_294:
                    SetLastError_0(0x3F1u);
                    v12 = 10000;
LABEL_295:
                    v13 = gpMACCPHashN;
                    goto LABEL_29;
                  }
                  if ( _InterlockedCompareExchange64(
                         (volatile signed __int64 *)&hCodePageKey,
                         (signed __int64)KeyHandle,
                         0LL) )
                  {
                    NtClose(KeyHandle);
                  }
                }
                v118 = hCodePageKey;
                Value = 0;
                ResultLength = 0;
                ValueName = 0LL;
                RtlInitUnicodeString(&ValueName, L"MACCP");
                memset_0(KeyValueInformation, 0, 0x214uLL);
                v121 = (unsigned int)NtQueryValueKey(
                                       v118,
                                       &ValueName,
                                       KeyValueFullInformation,
                                       KeyValueInformation,
                                       0x214u,
                                       &ResultLength);
                if ( v195 == 1 )
                {
                  v122 = (int)v121 < 0;
                  if ( (int)v121 < 0 )
                    goto LABEL_304;
                  if ( (v197 & 1) == 0 && (unsigned int)v197 >= 2 )
                  {
                    v120 = &KeyValueInformation[v196];
                    v119 = (unsigned __int64)(unsigned int)v197 >> 1;
                    if ( !*(_WORD *)&v120[2 * v119 - 2] )
                    {
                      v122 = (int)v121 < 0;
LABEL_304:
                      if ( !v122 )
                        v121 = 0LL;
                      if ( (int)v121 >= 0 )
                      {
                        RtlInitUnicodeString(&String, (PCWSTR)&KeyValueInformation[v196]);
                        if ( RtlUnicodeStringToInteger(&String, 0xAu, &Value) )
                          goto LABEL_311;
                      }
                    }
                  }
                }
                v12 = Value;
                if ( Value )
                {
                  if ( Value == 65001 )
                  {
                    gpMACCPHashN = 0LL;
                    v13 = 0LL;
                    gMacCodePage = 65001;
                    goto LABEL_29;
                  }
LABEL_312:
                  SectionPointer = 0LL;
                  hModule = 0LL;
                  NlsDllCodePageTranslation = 0LL;
                  *(_QWORD *)SectionSize = 0LL;
                  switch ( v12 )
                  {
                    case 0xCAEDu:
                      v12 = 20949;
                      break;
                    case 0x96C6u:
                      v12 = 28598;
                      break;
                    case 3u:
                      UnicodeStringActualByteCount[0] = NtCurrentTeb()->CurrentLocale;
                      v126 = NlsValidateLocale(UnicodeStringActualByteCount, 0LL, v121);
                      if ( v126 )
                        v12 = *(unsigned __int16 *)(*(_QWORD *)(v126 + 40) + 110LL);
                      break;
                  }
                  if ( v12 == gAnsiCodePage )
                    goto LABEL_332;
                  if ( v12 == gOemCodePage )
                  {
                    v125 = gpOEMCPHashN;
                    goto LABEL_333;
                  }
                  v123 = (char *)TblPtrs;
                  if ( !TblPtrs && (!AllocCodePageHashTable(v120, v119, v121) || (v123 = (char *)TblPtrs) == 0LL) )
                  {
LABEL_331:
                    Value = gAnsiCodePage;
LABEL_332:
                    v125 = gpACPHashN;
                    goto LABEL_333;
                  }
                  v124 = (HMODULE)(8LL * (v12 % 0xC5));
                  v125 = *(_QWORD *)&v123[(_QWORD)v124];
                  hLibModule = v124;
                  if ( v125 )
                  {
                    while ( *(_DWORD *)v125 != v12 )
                    {
                      v125 = *(_QWORD *)(v125 + 72);
                      if ( !v125 )
                        goto LABEL_319;
                    }
                    goto LABEL_333;
                  }
LABEL_319:
                  RtlAcquireSRWLockExclusive(&gTblPtrsLock);
                  v125 = *(_QWORD *)((char *)TblPtrs + (_QWORD)v124);
                  if ( v125 )
                  {
                    while ( *(_DWORD *)v125 != v12 )
                    {
                      v125 = *(_QWORD *)(v125 + 72);
                      if ( !v125 )
                        goto LABEL_328;
                    }
                    goto LABEL_321;
                  }
LABEL_328:
                  if ( v12 - 50000 <= 0x270F )
                  {
                    LibFileName[0] = 0;
                    NlsDllCodePageTranslation = 0LL;
                    if ( (unsigned int)GetCodePageDLLPathName(v12, LibFileName) || !(unsigned int)NlsIsDll(LibFileName) )
                    {
                      NlsSectionPtr = -1073741515;
                      goto LABEL_330;
                    }
                    v128 = SetErrorMode(0x8003u);
                    SetErrorMode(v128 | 0x8003);
                    hModule = LoadLibraryExW(LibFileName, 0LL, 0);
                    SetErrorMode(v128);
                    if ( hModule )
                    {
                      NlsDllCodePageTranslation = (DWORD (__stdcall *)(DWORD, DWORD, LPSTR, int, LPWSTR, int, LPCPINFO))GetProcAddress(hModule, "NlsDllCodePageTranslation");
                      if ( NlsDllCodePageTranslation )
                      {
                        NlsSectionPtr = 0;
                      }
                      else
                      {
                        NlsSectionPtr = -1073741511;
                        FreeLibrary(hModule);
                      }
                    }
                    else
                    {
                      NlsSectionPtr = -1073741515;
                    }
                    if ( NlsSectionPtr < 0 )
                    {
LABEL_330:
                      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
                      if ( NlsSectionPtr )
                        goto LABEL_331;
LABEL_333:
                      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
                      if ( !gMacCodePage )
                      {
                        gMacCodePage = Value;
                        gpMACCPHashN = v125;
                      }
                      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
                      v12 = gMacCodePage;
                      goto LABEL_295;
                    }
                  }
                  else
                  {
                    NlsSectionPtr = NtGetNlsSectionPtr(0xBu, v12, 0LL, &SectionPointer, SectionSize);
                    if ( NlsSectionPtr < 0 )
                      goto LABEL_330;
                  }
                  v179 = (__int64)SectionPointer;
                  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x50uLL);
                  v130 = Heap;
                  if ( Heap )
                  {
                    *(_DWORD *)Heap = v12;
                    if ( NlsDllCodePageTranslation )
                    {
                      Heap[1] = NlsDllCodePageTranslation;
                      Heap[8] = hModule;
                    }
                    else if ( v12 <= 0x4AF || v12 - 1202 <= 0x2A2D || v12 - 12002 <= 0xBB7D )
                    {
                      v169 = v179;
                      v170 = *(unsigned __int16 *)v179;
                      v171 = (_WORD *)(v179 + 2 * v170);
                      v172 = *v171 + v170;
                      Heap[2] = v179 + 2;
                      v173 = v171 + 1;
                      v130[3] = v171 + 1;
                      v174 = v171 + 258;
                      if ( v173[256] )
                      {
                        v130[4] = v174;
                        v174 += 256;
                      }
                      v130[5] = v174;
                      if ( *v174 )
                        v130[6] = v174 + 1;
                      v130[7] = v169 + 2 * (v172 + 1LL);
                    }
                    else
                    {
                      Heap[2] = 0LL;
                      Heap[1] = 0LL;
                    }
                    v125 = (__int64)v130;
                    v131 = hLibModule;
                    v132 = *(_QWORD *)((char *)TblPtrs + (_QWORD)hLibModule);
                    v133 = v132;
                    if ( v132 )
                    {
                      while ( *(_DWORD *)v133 != v12 )
                      {
                        v133 = *(_QWORD *)(v133 + 72);
                        if ( !v133 )
                          goto LABEL_356;
                      }
                    }
                    else
                    {
LABEL_356:
                      v130[9] = v132;
                      *(_QWORD *)((char *)TblPtrs + (_QWORD)v131) = v130;
                    }
LABEL_321:
                    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
                    goto LABEL_333;
                  }
                  goto LABEL_330;
                }
LABEL_311:
                v12 = 10000;
                Value = 10000;
                goto LABEL_312;
              }
              v185 = 0LL;
              v140 = v12;
              UnicodeStringActualByteCount[0] = v12;
              hLibModule = 0LL;
              NlsDllCodePageTranslation = 0LL;
              *(_QWORD *)v187 = 0LL;
              switch ( v12 )
              {
                case 0xCAEDu:
                  v140 = 20949;
                  break;
                case 0x96C6u:
                  v140 = 28598;
                  break;
                case 3u:
                  v142 = NtCurrentTeb();
                  v143 = v142->CurrentLocale;
                  v144 = CheckSpecialLocales(v142->CurrentLocale);
                  if ( !v144 )
                  {
                    v145 = (HMODULE)*((_QWORD *)P
                                    + (((unsigned __int8)v143 ^ (unsigned __int8)((v143 ^ ((unsigned __int64)(unsigned int)v143 >> 7)) >> 7)) & 0x7F));
                    if ( !v145 )
                      goto LABEL_503;
                    do
                    {
                      if ( *(_DWORD *)v145 == (_DWORD)v143 )
                        break;
                      v145 = (HMODULE)*((_QWORD *)v145 + 11);
                    }
                    while ( v145 );
                    if ( !v145 )
                    {
LABEL_503:
                      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
                      hModule = (HMODULE)FindLocaleHashNode((unsigned int)v143);
                      if ( !hModule )
                        hModule = (HMODULE)MakeLocHashNode(v159);
                      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
                      v145 = hModule;
                      if ( !hModule )
                        goto LABEL_502;
                    }
                    v144 = (_DWORD *)*((_QWORD *)v145 + 13);
                    if ( !v144 )
                    {
LABEL_502:
                      if ( !(unsigned int)IsUnspecifiedLcid((unsigned int)v143)
                        || (v144 = *(_DWORD **)(GetCurrentNlsCache(v160) + 16)) == 0LL )
                      {
LABEL_385:
                        if ( v140 == gAnsiCodePage )
                        {
                          v13 = gpACPHashN;
                          goto LABEL_29;
                        }
                        if ( v140 == gOemCodePage )
                        {
                          v13 = gpOEMCPHashN;
                          goto LABEL_29;
                        }
                        v141 = TblPtrs;
                        if ( !TblPtrs )
                        {
                          if ( BasepIsSecureProcess )
                            goto LABEL_414;
                          RtlAcquireSRWLockExclusive(&gTblPtrsLock);
                          v150 = TblPtrs;
                          if ( !TblPtrs )
                          {
                            v150 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x628uLL);
                            TblPtrs = v150;
                          }
                          RtlReleaseSRWLockExclusive(&gTblPtrsLock);
                          if ( !v150 )
                            goto LABEL_414;
                          v141 = TblPtrs;
                          if ( !TblPtrs )
                            goto LABEL_414;
                        }
                        v13 = v141[v140 % 0xC5];
                        v179 = 8LL * (v140 % 0xC5);
                        if ( v13 )
                        {
                          while ( *(_DWORD *)v13 != v140 )
                          {
                            v13 = *(_QWORD *)(v13 + 72);
                            if ( !v13 )
                              goto LABEL_389;
                          }
                          goto LABEL_29;
                        }
LABEL_389:
                        RtlAcquireSRWLockExclusive(&gTblPtrsLock);
                        v13 = *(_QWORD *)((char *)TblPtrs + v179);
                        if ( v13 )
                        {
                          while ( *(_DWORD *)v13 != v140 )
                          {
                            v13 = *(_QWORD *)(v13 + 72);
                            if ( !v13 )
                              goto LABEL_411;
                          }
                          goto LABEL_391;
                        }
LABEL_411:
                        if ( v140 - 50000 > 0x270F )
                        {
                          LODWORD(hModule) = NtGetNlsSectionPtr(0xBu, v140, 0LL, &v185, v187);
                          if ( (int)hModule < 0 )
                            goto LABEL_413;
LABEL_430:
                          *(_QWORD *)UnicodeStringActualByteCount = v185;
                          v152 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x50uLL);
                          v153 = v152;
                          if ( v152 )
                          {
                            *(_DWORD *)v152 = v140;
                            if ( NlsDllCodePageTranslation )
                            {
                              v152[1] = NlsDllCodePageTranslation;
                              v152[8] = hLibModule;
                            }
                            else if ( v140 <= 0x4AF || v140 - 1202 <= 0x2A2D || v140 - 12002 <= 0xBB7D )
                            {
                              v163 = *(unsigned __int16 **)UnicodeStringActualByteCount;
                              v164 = (unsigned __int16)**(_WORD **)UnicodeStringActualByteCount;
                              v165 = (_WORD *)(*(_QWORD *)UnicodeStringActualByteCount + 2 * v164);
                              v166 = *v165 + v164;
                              v152[2] = *(_QWORD *)UnicodeStringActualByteCount + 2LL;
                              v167 = v165 + 1;
                              v153[3] = v165 + 1;
                              v168 = v165 + 258;
                              if ( v167[256] )
                              {
                                v153[4] = v168;
                                v168 += 256;
                              }
                              v153[5] = v168;
                              if ( *v168 )
                                v153[6] = v168 + 1;
                              v153[7] = &v163[v166 + 1];
                            }
                            else
                            {
                              v152[2] = 0LL;
                              v152[1] = 0LL;
                            }
                            v13 = (__int64)v153;
                            v154 = v179;
                            v155 = *(_QWORD *)((char *)TblPtrs + v179);
                            v156 = v155;
                            if ( v155 )
                            {
                              while ( *(_DWORD *)v156 != v140 )
                              {
                                v156 = *(_QWORD *)(v156 + 72);
                                if ( !v156 )
                                  goto LABEL_439;
                              }
                            }
                            else
                            {
LABEL_439:
                              v153[9] = v155;
                              *(_QWORD *)((char *)TblPtrs + v154) = v153;
                            }
LABEL_391:
                            RtlReleaseSRWLockExclusive(&gTblPtrsLock);
                            goto LABEL_29;
                          }
LABEL_413:
                          RtlReleaseSRWLockExclusive(&gTblPtrsLock);
                          if ( !(_DWORD)hModule )
                            goto LABEL_29;
LABEL_414:
                          v13 = 0LL;
                          goto LABEL_29;
                        }
                        v200[0] = 0;
                        NlsDllCodePageTranslation = 0LL;
                        if ( (unsigned int)GetCodePageDLLPathName(v140, v200) || !(unsigned int)NlsIsDll(v200) )
                        {
                          LODWORD(hModule) = -1073741515;
                          goto LABEL_413;
                        }
                        v161 = SetErrorMode(0x8003u);
                        SetErrorMode(v161 | 0x8003);
                        hLibModule = LoadLibraryExW(v200, 0LL, 0);
                        SetErrorMode(v161);
                        if ( hLibModule )
                        {
                          NlsDllCodePageTranslation = (DWORD (__stdcall *)(DWORD, DWORD, LPSTR, int, LPWSTR, int, LPCPINFO))GetProcAddress(hLibModule, "NlsDllCodePageTranslation");
                          if ( !NlsDllCodePageTranslation )
                          {
                            LODWORD(hModule) = -1073741511;
                            FreeLibrary(hLibModule);
                            v151 = -1073741511;
                            goto LABEL_428;
                          }
                          v151 = 0;
                        }
                        else
                        {
                          v151 = -1073741515;
                        }
                        LODWORD(hModule) = v151;
LABEL_428:
                        if ( v151 < 0 )
                          goto LABEL_413;
                        v140 = UnicodeStringActualByteCount[0];
                        goto LABEL_430;
                      }
                    }
                  }
                  v140 = *(unsigned __int16 *)(*((_QWORD *)v144 + 5) + 110LL);
                  break;
                default:
                  goto LABEL_385;
              }
              UnicodeStringActualByteCount[0] = v140;
              goto LABEL_385;
            }
LABEL_28:
            v13 = gpACPHashN;
LABEL_29:
            v6 = v176;
            v9 = (const CHAR *)v192;
            goto LABEL_30;
          }
        }
      }
      v12 = *(unsigned __int16 *)(*((_QWORD *)v148 + 5) + 110LL);
      if ( v12 <= 3 )
      {
        v12 = 65001;
        goto LABEL_368;
      }
    }
    if ( !v12 )
    {
      v12 = gAnsiCodePage;
      v13 = gpACPHashN;
      goto LABEL_29;
    }
    goto LABEL_368;
  }
LABEL_33:
  if ( v12 == 12000 )
    goto LABEL_4;
LABEL_3:
  if ( v12 != 12001 )
  {
    if ( (_DWORD)UTF8StringByteCount && v6 >= 0 && lpMultiByteStr && (!v6 || v9 && lpMultiByteStr != v9) )
    {
      if ( (int)UTF8StringByteCount > -1 )
        goto LABEL_42;
      v35 = 0x7FFFFFFFLL;
      v36 = lpMultiByteStr;
      while ( *v36 )
      {
        ++v36;
        if ( !--v35 )
          goto LABEL_79;
      }
      UTF8StringByteCount = 0x7FFFFFFF - v35 + 1;
      if ( UTF8StringByteCount <= 0x7FFFFFFF )
      {
LABEL_42:
        if ( v13 )
        {
          v20 = *(__int64 (__fastcall **)(_QWORD, _QWORD, LPCCH, _QWORD, const CHAR *, int, _QWORD))(v13 + 8);
          if ( v20 )
          {
            if ( (dwFlags & 0xFFFFFFF7) == 0 )
              return v20(v12, dwFlags | 0x40000000, lpMultiByteStr, (unsigned int)UTF8StringByteCount, v9, v6, 0LL);
          }
          else if ( (dwFlags & 0xFFFFFFF0) == 0 && (dwFlags & 3) != 3 )
          {
            v21 = &lpMultiByteStr[(int)UTF8StringByteCount];
            v22 = dwFlags & 2;
            if ( (dwFlags & 4) == 0 || (v23 = *(_QWORD *)(v13 + 32)) == 0 )
              v23 = *(_QWORD *)(v13 + 24);
            v24 = *(_WORD **)(v13 + 16);
            v25 = dwFlags & 8;
            v26 = v24[1];
            if ( v6 )
            {
              v27 = (char *)v9;
              v28 = &v9[2 * v6];
              if ( v26 == 1 )
              {
                if ( !v22 )
                {
                  LODWORD(v7) = UTF8StringByteCount;
                  if ( v25 )
                  {
                    if ( v6 < (int)UTF8StringByteCount )
                      LODWORD(v7) = v6;
                    for ( i = v7; i > 0; --i )
                    {
                      v84 = *(_WORD *)(v23 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
                      *(_WORD *)v27 = v84;
                      v85 = *(_QWORD *)(v13 + 16);
                      if ( v84 == *(_WORD *)(v85 + 6) && *(unsigned __int8 *)lpMultiByteStr != *(_WORD *)(v85 + 10)
                        || (unsigned __int16)(v84 + 0x2000) <= 0x18FFu )
                      {
                        goto LABEL_122;
                      }
                      ++lpMultiByteStr;
                      v27 += 2;
                    }
                  }
                  else
                  {
                    if ( v6 < (int)UTF8StringByteCount )
                      LODWORD(v7) = v6;
                    for ( j = v7; j > 0; *((_WORD *)v27 - 1) = *(_WORD *)(v23 + 2 * v30) )
                    {
                      v30 = *(unsigned __int8 *)lpMultiByteStr;
                      v27 += 2;
                      ++lpMultiByteStr;
                      --j;
                    }
                  }
                  goto LABEL_56;
                }
                if ( v25 )
                {
                  while ( lpMultiByteStr < v21 && v27 < v28 )
                  {
                    v45 = *(_WORD *)(v23 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
                    *(_WORD *)v27 = v45;
                    v46 = *(_QWORD *)(v13 + 16);
                    if ( v45 == *(_WORD *)(v46 + 6) && *(unsigned __int8 *)lpMultiByteStr != *(_WORD *)(v46 + 10)
                      || (unsigned __int16)(v45 + 0x2000) <= 0x18FFu )
                    {
                      goto LABEL_122;
                    }
                    inserted = InsertLegacyDecomposedCharacter(v27, v28);
                    if ( !inserted )
                      return 0;
                    ++lpMultiByteStr;
                    v27 = (char *)(v48 + 2LL * inserted);
                  }
LABEL_83:
                  v37 = v27 - (char *)v192;
LABEL_84:
                  LODWORD(v7) = v37 >> 1;
LABEL_56:
                  if ( lpMultiByteStr >= v21 )
                    return v7;
                  goto LABEL_77;
                }
                if ( lpMultiByteStr < v21 )
                {
                  do
                  {
                    if ( v27 >= v28 )
                      goto LABEL_132;
                    *(_WORD *)v27 = *(_WORD *)(v23 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
                    v107 = InsertLegacyDecomposedCharacter(v27, v28);
                    ++lpMultiByteStr;
                    v27 = (char *)(v108 + 2LL * v107);
                  }
                  while ( lpMultiByteStr < v21 );
                  v37 = v27 - (char *)v192;
                  goto LABEL_84;
                }
LABEL_133:
                v37 = v27 - v9;
                goto LABEL_84;
              }
              if ( v22 )
              {
                if ( v25 )
                {
                  while ( lpMultiByteStr < v21 && v27 < v28 )
                  {
                    v61 = *(_QWORD *)(v13 + 48);
                    if ( v61
                      && (v62 = *(unsigned __int16 *)(v61 + 2LL * *(unsigned __int8 *)lpMultiByteStr), (_WORD)v62) )
                    {
                      if ( lpMultiByteStr + 1 == v21 )
                        goto LABEL_122;
                      v78 = *((unsigned __int8 *)lpMultiByteStr + 1);
                      if ( !(_BYTE)v78 )
                        goto LABEL_122;
                      v79 = *(_WORD *)(v61 + 2 * (v78 + v62));
                      *(_WORD *)v27 = v79;
                      v80 = *(_QWORD *)(v13 + 16);
                      if ( v79 == *(_WORD *)(v80 + 6)
                        && _byteswap_ushort(*(_WORD *)lpMultiByteStr) != *(_WORD *)(v80 + 10) )
                      {
                        goto LABEL_122;
                      }
                      v179 = 2LL;
                    }
                    else
                    {
                      v63 = *(_WORD *)(v23 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
                      *(_WORD *)v27 = v63;
                      v64 = *(_QWORD *)(v13 + 16);
                      if ( v63 == *(_WORD *)(v64 + 6) && *(unsigned __int8 *)lpMultiByteStr != *(_WORD *)(v64 + 10) )
                        goto LABEL_122;
                      v179 = 1LL;
                      if ( (unsigned __int16)(v63 + 0x2000) <= 0x18FFu )
                        goto LABEL_122;
                    }
                    v81 = InsertLegacyDecomposedCharacter(v27, v28);
                    if ( !v81 )
                      return 0;
                    lpMultiByteStr += v179;
                    v27 = (char *)(v82 + 2LL * v81);
                  }
                  goto LABEL_83;
                }
                if ( lpMultiByteStr >= v21 )
                  goto LABEL_133;
                while ( 1 )
                {
                  if ( v27 >= v28 )
                    goto LABEL_132;
                  v55 = *(_QWORD *)(v13 + 48);
                  if ( v55 && (v56 = *(unsigned __int16 *)(v55 + 2LL * *(unsigned __int8 *)lpMultiByteStr), (_WORD)v56) )
                  {
                    if ( lpMultiByteStr + 1 != v21 )
                    {
                      v77 = *((unsigned __int8 *)lpMultiByteStr + 1);
                      if ( (_BYTE)v77 )
                      {
                        v58 = 2LL;
                        v57 = *(_WORD *)(v55 + 2 * (v77 + v56));
                        goto LABEL_131;
                      }
                    }
                    v57 = *(_WORD *)(*(_QWORD *)(v13 + 16) + 6LL);
                  }
                  else
                  {
                    v57 = *(_WORD *)(v23 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
                  }
                  v58 = 1LL;
LABEL_131:
                  *(_WORD *)v27 = v57;
                  v59 = InsertLegacyDecomposedCharacter(v27, v28);
                  lpMultiByteStr += v58;
                  v27 = (char *)(v60 + 2LL * v59);
                  if ( lpMultiByteStr >= v21 )
                    goto LABEL_132;
                }
              }
              if ( v25 )
              {
                while ( lpMultiByteStr < v21 && v27 < v28 )
                {
                  v41 = *(_QWORD *)(v13 + 48);
                  if ( v41 && (v42 = *(unsigned __int16 *)(v41 + 2LL * *(unsigned __int8 *)lpMultiByteStr), (_WORD)v42) )
                  {
                    if ( lpMultiByteStr + 1 == v21 )
                      goto LABEL_122;
                    v49 = *((unsigned __int8 *)lpMultiByteStr + 1);
                    if ( !(_BYTE)v49 )
                      goto LABEL_122;
                    v50 = *(_WORD *)(v41 + 2 * (v42 + v49));
                    *(_WORD *)v27 = v50;
                    v51 = *(_QWORD *)(v13 + 16);
                    if ( v50 == *(_WORD *)(v51 + 6)
                      && _byteswap_ushort(*(_WORD *)lpMultiByteStr) != *(_WORD *)(v51 + 10) )
                    {
                      goto LABEL_122;
                    }
                    lpMultiByteStr += 2;
                    v27 += 2;
                  }
                  else
                  {
                    v43 = *(_WORD *)(v23 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
                    *(_WORD *)v27 = v43;
                    v44 = *(_QWORD *)(v13 + 16);
                    if ( v43 == *(_WORD *)(v44 + 6) && *(unsigned __int8 *)lpMultiByteStr != *(_WORD *)(v44 + 10)
                      || v43 >= 0xE000u && v43 <= 0xF8FFu )
                    {
                      goto LABEL_122;
                    }
                    ++lpMultiByteStr;
                    v27 += 2;
                  }
                }
                goto LABEL_83;
              }
              if ( lpMultiByteStr >= v21 )
                goto LABEL_133;
              while ( 1 )
              {
                if ( v27 >= v28 )
                {
LABEL_132:
                  v9 = (const CHAR *)v192;
                  goto LABEL_133;
                }
                v92 = *(_QWORD *)(v13 + 48);
                if ( v92 && (v93 = *(unsigned __int16 *)(v92 + 2LL * *(unsigned __int8 *)lpMultiByteStr), (_WORD)v93) )
                {
                  if ( lpMultiByteStr + 1 != v21 )
                  {
                    v97 = *((unsigned __int8 *)lpMultiByteStr + 1);
                    if ( (_BYTE)v97 )
                    {
                      v94 = *(_WORD *)(v92 + 2 * (v93 + v97));
                      v95 = 2LL;
                      goto LABEL_236;
                    }
                  }
                  v94 = *(_WORD *)(*(_QWORD *)(v13 + 16) + 6LL);
                }
                else
                {
                  v94 = *(_WORD *)(v23 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
                }
                v95 = 1LL;
LABEL_236:
                v96 = v27;
                lpMultiByteStr += v95;
                v27 += 2;
                *(_WORD *)v96 = v94;
                if ( lpMultiByteStr >= v21 )
                  goto LABEL_132;
              }
            }
            if ( v26 == 1 )
            {
              if ( v22 )
              {
                if ( !v25 )
                {
                  for ( ; lpMultiByteStr < v21; ++lpMultiByteStr )
                  {
                    LOWORD(v192) = *(_WORD *)(v23 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
                    LODWORD(v7) = InsertLegacyDecomposedCharacter(&v192, v193) + v7;
                  }
                  return v7;
                }
                while ( 1 )
                {
                  if ( lpMultiByteStr >= v21 )
                    return v7;
                  v32 = *(unsigned __int8 *)lpMultiByteStr;
                  v33 = *(_WORD *)(v23 + 2 * v32);
                  LOWORD(v192) = v33;
                  if ( v33 == v24[3] && (_WORD)v32 != v24[5] )
                    break;
                  if ( (unsigned __int16)(v33 + 0x2000) <= 0x18FFu )
                    break;
                  v34 = InsertLegacyDecomposedCharacter(&v192, v193);
                  if ( !v34 )
                    return 0;
                  ++lpMultiByteStr;
                  LODWORD(v7) = v34 + v7;
                }
              }
              else
              {
                LODWORD(v7) = UTF8StringByteCount;
                if ( !v25 )
                  return v7;
                while ( 1 )
                {
                  if ( lpMultiByteStr >= v21 )
                    return v7;
                  v39 = *(unsigned __int8 *)lpMultiByteStr;
                  v40 = *(_WORD *)(v23 + 2 * v39);
                  LOWORD(v192) = v40;
                  if ( v40 == v24[3] && (_WORD)v39 != v24[5] )
                    break;
                  if ( (unsigned __int16)(v40 + 0x2000) <= 0x18FFu )
                    break;
                  ++lpMultiByteStr;
                }
              }
              goto LABEL_122;
            }
            if ( v22 )
            {
              if ( v25 )
              {
                while ( 1 )
                {
                  if ( lpMultiByteStr >= v21 )
                    return v7;
                  v52 = *(_QWORD *)(v13 + 48);
                  if ( v52 && (v53 = *(unsigned __int16 *)(v52 + 2LL * *(unsigned __int8 *)lpMultiByteStr), (_WORD)v53) )
                  {
                    if ( lpMultiByteStr + 1 == v21 )
                      goto LABEL_122;
                    v65 = *((unsigned __int8 *)lpMultiByteStr + 1);
                    if ( !(_BYTE)v65 )
                      goto LABEL_122;
                    LOWORD(v192) = *(_WORD *)(v52 + 2 * (v53 + v65));
                    if ( (_WORD)v192 == v24[3] && _byteswap_ushort(*(_WORD *)lpMultiByteStr) != v24[5] )
                      goto LABEL_122;
                    v179 = 2LL;
                  }
                  else
                  {
                    v54 = *(_WORD *)(v23 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
                    LOWORD(v192) = v54;
                    if ( v54 == v24[3] && *(unsigned __int8 *)lpMultiByteStr != v24[5] )
                      goto LABEL_122;
                    v179 = 1LL;
                    if ( (unsigned __int16)(v54 + 0x2000) <= 0x18FFu )
                      goto LABEL_122;
                  }
                  v66 = InsertLegacyDecomposedCharacter(&v192, v193);
                  if ( !v66 )
                    return 0;
                  lpMultiByteStr += v179;
                  LODWORD(v7) = v66 + v7;
                }
              }
              if ( lpMultiByteStr >= v21 )
                return v7;
              v98 = *(_QWORD *)(v13 + 48);
              while ( 1 )
              {
                if ( v98 && (v99 = *(unsigned __int16 *)(v98 + 2LL * *(unsigned __int8 *)lpMultiByteStr), (_WORD)v99) )
                {
                  if ( lpMultiByteStr + 1 != v21 )
                  {
                    v101 = *((unsigned __int8 *)lpMultiByteStr + 1);
                    if ( (_BYTE)v101 )
                    {
                      v100 = 2LL;
                      LOWORD(v192) = *(_WORD *)(v98 + 2 * (v99 + v101));
                      goto LABEL_253;
                    }
                  }
                  LOWORD(v192) = v24[3];
                }
                else
                {
                  LOWORD(v192) = *(_WORD *)(v23 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
                }
                v100 = 1LL;
LABEL_253:
                LODWORD(v7) = InsertLegacyDecomposedCharacter(&v192, v193) + v7;
                lpMultiByteStr += v100;
                if ( lpMultiByteStr >= v21 )
                  return v7;
              }
            }
            if ( v25 )
            {
              v87 = *(_WORD **)(v13 + 16);
              while ( 1 )
              {
                while ( 1 )
                {
                  if ( lpMultiByteStr >= v21 )
                    return v7;
                  v88 = *(_QWORD *)(v13 + 48);
                  if ( !v88 )
                    break;
                  v89 = *(unsigned __int16 *)(v88 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
                  if ( !(_WORD)v89 )
                    break;
                  if ( lpMultiByteStr + 1 == v21 )
                    goto LABEL_122;
                  v91 = *((unsigned __int8 *)lpMultiByteStr + 1);
                  if ( !(_BYTE)v91 )
                    goto LABEL_122;
                  LOWORD(v192) = *(_WORD *)(v88 + 2 * (v89 + v91));
                  if ( (_WORD)v192 == v24[3] && _byteswap_ushort(*(_WORD *)lpMultiByteStr) != v24[5] )
                    goto LABEL_122;
                  v87 = v24;
                  lpMultiByteStr += 2;
                  LODWORD(v7) = v7 + 1;
                }
                v90 = *(_WORD *)(v23 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
                LOWORD(v192) = v90;
                if ( v90 == v87[3] && *(unsigned __int8 *)lpMultiByteStr != v87[5] )
                  break;
                if ( v90 >= 0xE000u && v90 <= 0xF8FFu )
                  break;
                ++lpMultiByteStr;
                LODWORD(v7) = v7 + 1;
              }
LABEL_122:
              SetLastError_0(0x459u);
              return 0;
            }
            if ( lpMultiByteStr >= v21 )
              return v7;
            v102 = *(_QWORD *)(v13 + 48);
            while ( 1 )
            {
              if ( v102 && (v103 = *(unsigned __int16 *)(v102 + 2LL * *(unsigned __int8 *)lpMultiByteStr), (_WORD)v103) )
              {
                if ( lpMultiByteStr + 1 != v21 )
                {
                  v106 = *((unsigned __int8 *)lpMultiByteStr + 1);
                  if ( (_BYTE)v106 )
                  {
                    LOWORD(v192) = *(_WORD *)(v102 + 2 * (v103 + v106));
                    v105 = 2LL;
                    goto LABEL_267;
                  }
                }
                v104 = v24[3];
              }
              else
              {
                v104 = *(_WORD *)(v23 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
              }
              v105 = 1LL;
              LOWORD(v192) = v104;
LABEL_267:
              lpMultiByteStr += v105;
              LODWORD(v7) = v7 + 1;
              if ( lpMultiByteStr >= v21 )
                return v7;
            }
          }
LABEL_260:
          SetLastError_0(0x3ECu);
          return 0;
        }
        if ( v12 == 42 )
        {
          if ( !dwFlags )
          {
            if ( v6 )
            {
              if ( v6 < (int)UTF8StringByteCount )
              {
LABEL_77:
                SetLastError_0(0x7Au);
                return 0;
              }
              if ( (int)UTF8StringByteCount > 0 )
              {
                do
                {
                  v109 = (unsigned __int8)lpMultiByteStr[v7];
                  if ( (unsigned __int8)v109 < 0x20u )
                    v110 = (char)v109;
                  else
                    v110 = v109 | 0xF000;
                  *(_WORD *)&v9[2 * v7++] = v110;
                }
                while ( v7 < (int)UTF8StringByteCount );
              }
            }
            return UTF8StringByteCount;
          }
          goto LABEL_260;
        }
      }
    }
LABEL_79:
    SetLastError_0(0x57u);
    return 0;
  }
LABEL_4:
  if ( v12 - 65000 > 1
    || !(_DWORD)UTF8StringByteCount
    || v6 < 0
    || !lpMultiByteStr
    || v6 && (!v9 || lpMultiByteStr == v9) )
  {
    goto LABEL_87;
  }
  if ( v12 == 65001 )
  {
    dwFlags &= 0xFFFFFFF8;
    if ( (dwFlags & 0xFFFFFFF7) == 0 )
      goto LABEL_11;
LABEL_197:
    SetLastError_0(0x3ECu);
    return v7;
  }
  if ( dwFlags )
    goto LABEL_197;
LABEL_11:
  if ( (int)UTF8StringByteCount <= -1 )
  {
    v14 = 0x7FFFFFFFLL;
    v15 = lpMultiByteStr;
    while ( *v15 )
    {
      ++v15;
      if ( !--v14 )
        goto LABEL_87;
    }
    UTF8StringByteCount = 0x7FFFFFFF - v14 + 1;
    if ( UTF8StringByteCount > 0x7FFFFFFF )
    {
LABEL_87:
      v38 = 87;
      goto LABEL_88;
    }
  }
  v16 = v12 - 65000;
  if ( v16 )
  {
    if ( v16 != 1 )
      return v7;
    UnicodeStringActualByteCount[0] = 0;
    v17 = 0LL;
    if ( v6 )
      v17 = (WCHAR *)v9;
    v18 = RtlUTF8ToUnicodeN(v17, 2 * v6, UnicodeStringActualByteCount, lpMultiByteStr, UTF8StringByteCount);
    if ( v18 < 0 )
    {
      v86 = 122;
      if ( v18 != -1073741789 )
        v86 = 87;
      SetLastError_0(v86);
      return v7;
    }
    v19 = UnicodeStringActualByteCount[0];
    if ( !UnicodeStringActualByteCount[0] )
    {
      SetLastError_0(0);
      v19 = UnicodeStringActualByteCount[0];
    }
    if ( v18 == 263 && (dwFlags & 8) != 0 )
    {
      SetLastError_0(0x459u);
      return v7;
    }
    if ( v19 <= 0x7FFFFFFF )
    {
      LODWORD(v7) = v19 >> 1;
      return v7;
    }
    goto LABEL_87;
  }
  v67 = v192;
  v68 = 0;
  v69 = 0;
  v70 = v6;
  v71 = 0;
  v72 = 0;
  while ( 1 )
  {
    v73 = UTF8StringByteCount;
    v74 = UTF8StringByteCount;
    LODWORD(UTF8StringByteCount) = UTF8StringByteCount - 1;
    if ( !v73 || v70 && v72 >= v6 )
      break;
    v75 = *(unsigned __int8 *)lpMultiByteStr;
    if ( (unsigned __int8)v75 > 0x7Fu )
    {
      if ( v70 )
        v67[v72] = v75;
      ++v72;
      v68 = 0;
      ++lpMultiByteStr;
    }
    else if ( v68 )
    {
      if ( nBitBase64[v75] == -1 )
      {
        if ( (_BYTE)v75 != 45 )
        {
          if ( v70 )
            v67[v72] = v75;
          ++v72;
        }
        v6 = v176;
        v68 = 0;
        v69 = 0;
        v71 = 0;
      }
      else
      {
        v76 = 26 - v71;
        v71 += 6;
        v69 |= nBitBase64[v75] << v76;
        if ( v71 >= 16 )
        {
          v162 = v72;
          do
          {
            if ( v70 )
            {
              if ( v162 >= v70 )
              {
                v6 = v176;
                LODWORD(UTF8StringByteCount) = v74;
                goto LABEL_459;
              }
              v67[v162] = HIWORD(v69);
            }
            ++v72;
            v69 <<= 16;
            ++v162;
            v71 -= 16;
          }
          while ( v71 >= 16 );
        }
        v6 = v176;
      }
LABEL_171:
      ++lpMultiByteStr;
    }
    else
    {
      if ( (_BYTE)v75 != 43 )
      {
        if ( v70 )
          v67[v72] = v75;
        ++v72;
        goto LABEL_171;
      }
      if ( (_DWORD)UTF8StringByteCount && lpMultiByteStr[1] == 45 )
      {
        if ( v70 )
          v67[v72] = 43;
        LODWORD(UTF8StringByteCount) = UTF8StringByteCount - 1;
        ++v72;
        lpMultiByteStr += 2;
      }
      else
      {
        v68 = 1;
        ++lpMultiByteStr;
      }
    }
  }
LABEL_459:
  if ( !v6 || (UTF8StringByteCount & 0x80000000) != 0LL || !(_DWORD)UTF8StringByteCount && v68 && *lpMultiByteStr == 45 )
  {
    LODWORD(v7) = v72;
  }
  else
  {
    v38 = 122;
LABEL_88:
    SetLastError_0(v38);
  }
  return v7;
}
