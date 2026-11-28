/*
 * XREFs of MultiByteToWideChar @ 0x18000F260
 * Callers:
 *     CompareStringA @ 0x18000DE80 (CompareStringA.c)
 *     NlsAnsiToUnicode @ 0x180010E60 (NlsAnsiToUnicode.c)
 *     ChrCmpIA @ 0x180011130 (ChrCmpIA.c)
 *     lstrcmpiA @ 0x180011C10 (lstrcmpiA.c)
 *     ?SetStr@ShStrW@@QEAAJPEBDK@Z @ 0x180018E50 (-SetStr@ShStrW@@QEAAJPEBDK@Z.c)
 *     UrlGetPartA @ 0x180019E20 (UrlGetPartA.c)
 *     StrChrIA @ 0x18001A5E0 (StrChrIA.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x18001C490 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     UrlUnescapeW @ 0x18002EE40 (UrlUnescapeW.c)
 *     SHRegOpenUSKeyA @ 0x180048060 (SHRegOpenUSKeyA.c)
 *     LCMapStringA @ 0x1800832D0 (LCMapStringA.c)
 *     K32GetDeviceDriverFileNameW @ 0x1800EEA50 (K32GetDeviceDriverFileNameW.c)
 *     K32GetDeviceDriverBaseNameW @ 0x1800EEAD0 (K32GetDeviceDriverBaseNameW.c)
 *     StrToInt64ExA @ 0x1800F3710 (StrToInt64ExA.c)
 *     IsCharSpaceA @ 0x180136DC0 (IsCharSpaceA.c)
 *     SHRegCreateUSKeyA @ 0x180138360 (SHRegCreateUSKeyA.c)
 *     SHRegDeleteEmptyUSKeyA @ 0x180138400 (SHRegDeleteEmptyUSKeyA.c)
 *     SHRegDeleteUSValueA @ 0x1801384C0 (SHRegDeleteUSValueA.c)
 *     SHRegGetBoolUSValueA @ 0x180138560 (SHRegGetBoolUSValueA.c)
 *     InternetTimeFromSystemTimeW @ 0x18013BCC0 (InternetTimeFromSystemTimeW.c)
 *     ?PopulateErrorInfoFromFailure@Logging@@SAXAEAVStringBufferBuilder@Common@@AEBUFailureInfo@wil@@@Z @ 0x180148AC0 (-PopulateErrorInfoFromFailure@Logging@@SAXAEAVStringBufferBuilder@Common@@AEBUFailureInfo@wil@@@.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     InsertLegacyDecomposedCharacter @ 0x180010FE0 (InsertLegacyDecomposedCharacter.c)
 *     AllocCodePageHashTable @ 0x1800110B0 (AllocCodePageHashTable.c)
 *     IsUnspecifiedLcid @ 0x180011BD8 (IsUnspecifiedLcid.c)
 *     FindLocaleHashNode @ 0x180012EE0 (FindLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180023600 (GetCurrentNlsCache.c)
 *     LoadLibraryExW @ 0x180027360 (LoadLibraryExW.c)
 *     FreeLibrary @ 0x180027550 (FreeLibrary.c)
 *     SetErrorMode @ 0x180028B30 (SetErrorMode.c)
 *     GetProcAddress @ 0x180031220 (GetProcAddress.c)
 *     CheckSpecialLocales @ 0x180033CE0 (CheckSpecialLocales.c)
 *     MakeLocHashNode @ 0x180035204 (MakeLocHashNode.c)
 *     NlsValidateLocale @ 0x180038030 (NlsValidateLocale.c)
 *     GetCodePageDLLPathName @ 0x180127FD4 (GetCodePageDLLPathName.c)
 *     NlsIsDll @ 0x18012AED0 (NlsIsDll.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __stdcall MultiByteToWideChar(
        UINT CodePage,
        DWORD dwFlags,
        LPCCH lpMultiByteStr,
        int cbMultiByte,
        LPWSTR lpWideCharStr,
        int cchWideChar)
{
  unsigned __int64 UTF8StringByteCount; // r15
  const CHAR *v7; // r9
  __int64 v8; // r14
  int v10; // r8d
  DWORD v11; // r10d
  UINT v12; // edi
  __int64 v13; // rcx
  LPCCH v14; // rax
  DWORD v15; // ecx
  int v16; // edx
  __int64 (__fastcall *v18)(_QWORD, _QWORD, LPCCH, _QWORD, const CHAR *, int, _QWORD); // rax
  const CHAR *v19; // rdi
  int v20; // ecx
  __int64 v21; // r15
  _WORD *v22; // r13
  int v23; // r10d
  __int16 v24; // dx
  char *v25; // rbx
  const CHAR *v26; // r12
  int k; // edx
  __int64 v28; // rax
  __int64 v29; // rbx
  UINT v30; // edi
  WCHAR *v31; // rcx
  NTSTATUS v32; // ebx
  ULONG v33; // edx
  __int64 v34; // r14
  int v35; // r11d
  int v36; // edi
  int v37; // r10d
  int v38; // eax
  int v39; // r9d
  int v40; // ebx
  __int64 v41; // rcx
  int v42; // r9d
  char v43; // cl
  DWORD v44; // eax
  __int64 v45; // rcx
  LPCCH v46; // rax
  __int64 v47; // rax
  __int16 v48; // cx
  int v49; // eax
  __int64 v50; // rbx
  __int64 v51; // rax
  __int16 v52; // cx
  __int64 v53; // rdx
  __int64 v54; // r8
  unsigned __int16 v55; // r8
  __int64 v56; // rdx
  __int64 v57; // rdx
  __int16 v58; // r8
  __int64 v59; // r9
  int inserted; // eax
  __int64 v61; // rax
  __int16 v62; // ax
  __int64 v63; // r8
  __int64 v64; // rdx
  __int64 v65; // r8
  __int16 v66; // dx
  __int64 v67; // rdx
  __int64 v68; // r8
  __int16 v69; // ax
  __int64 v70; // r13
  __int64 v71; // r8
  __int64 v72; // r9
  __int16 v73; // r8
  __int64 v74; // r9
  __int64 v75; // r13
  __int64 v76; // rax
  int v77; // eax
  __int64 v78; // rcx
  __int64 v79; // rax
  __int16 v80; // ax
  __int64 v81; // r8
  int v82; // eax
  int j; // r10d
  __int16 v84; // cx
  __int64 v85; // r11
  __int64 v86; // rdx
  __int64 v87; // r8
  unsigned __int16 v88; // cx
  __int64 v89; // rdx
  __int64 v90; // rax
  __int16 v91; // ax
  __int64 v92; // rdx
  __int64 v93; // r8
  __int16 v94; // ax
  __int64 v95; // rcx
  __int64 v96; // rcx
  __int64 v97; // r14
  __int64 v98; // rdx
  __int64 v99; // r12
  __int64 v100; // rcx
  __int64 v101; // r8
  __int64 v102; // rdx
  __int64 v103; // rax
  __int64 v104; // rcx
  __int64 i; // rax
  __int16 v106; // dx
  __int16 v107; // r8
  int v108; // r8d
  const wchar_t *v109; // r8
  WCHAR *v110; // r9
  __int64 v111; // rcx
  __int64 v112; // rdx
  WCHAR *v113; // rcx
  const wchar_t *v114; // r8
  WCHAR *v115; // rdx
  __int64 v116; // rax
  __int64 v117; // r9
  ULONG v118; // r13d
  char *v119; // r14
  __int64 v120; // r12
  HANDLE v121; // rbx
  NTSTATUS v122; // eax
  char *v123; // r14
  __int64 v124; // r12
  __int64 v125; // r14
  __int64 CurrentLocale; // rbx
  __int64 v127; // rax
  __int64 LocaleHashNode; // r14
  __int64 v129; // r14
  __int64 v130; // rax
  __int64 LocHashNode; // rbx
  NTSTATUS NlsSectionPtr; // ebx
  NTSTATUS v133; // ebx
  __int64 v134; // rax
  PVOID v135; // rbx
  WCHAR *v136; // rax
  _QWORD *v137; // rax
  _QWORD *v138; // rdx
  __int64 v139; // rcx
  __int64 v140; // rax
  __int64 v141; // rcx
  __int64 v142; // rdx
  __int64 v143; // rcx
  HMODULE Library; // r13
  _QWORD *Heap; // rax
  _QWORD *v146; // rdx
  __int64 v147; // rcx
  __int64 v148; // rax
  __int64 v149; // rcx
  __int64 v150; // rdx
  __int64 v151; // rcx
  UINT v152; // ebx
  __int64 v153; // r10
  __int64 v154; // r9
  _WORD *v155; // rcx
  unsigned __int16 v156; // r9
  __int64 v157; // rax
  __int64 v158; // r8
  _WORD *v159; // rax
  UINT v160; // ebx
  __int64 v161; // r10
  __int64 v162; // r9
  _WORD *v163; // rcx
  unsigned __int16 v164; // r9
  __int64 v165; // rax
  __int64 v166; // r8
  _WORD *v167; // rax
  ULONG UnicodeStringActualByteCount; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v169; // [rsp+48h] [rbp-B8h]
  DWORD (__stdcall *NlsDllCodePageTranslation)(DWORD, DWORD, LPSTR, int, LPWSTR, int, LPCPINFO); // [rsp+50h] [rbp-B0h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-A8h] BYREF
  DWORD v172; // [rsp+60h] [rbp-A0h]
  PVOID SectionPointer; // [rsp+68h] [rbp-98h] BYREF
  int v174; // [rsp+70h] [rbp-90h]
  _UNICODE_STRING DestinationString; // [rsp+78h] [rbp-88h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-78h] BYREF
  _UNICODE_STRING v177; // [rsp+B8h] [rbp-48h] BYREF
  _UNICODE_STRING String; // [rsp+C8h] [rbp-38h] BYREF
  ULONG SectionSize[3]; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v180[12]; // [rsp+E4h] [rbp-1Ch] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+F0h] [rbp-10h] BYREF
  int v182; // [rsp+F4h] [rbp-Ch]
  unsigned int v183; // [rsp+F8h] [rbp-8h]
  unsigned int v184; // [rsp+FCh] [rbp-4h]
  WCHAR LibFileName[512]; // [rsp+310h] [rbp+210h] BYREF
  WCHAR SourceString[512]; // [rsp+710h] [rbp+610h] BYREF

  LODWORD(UTF8StringByteCount) = cbMultiByte;
  v172 = dwFlags;
  v7 = (const CHAR *)lpWideCharStr;
  v8 = 0LL;
  v169 = (__int64)lpWideCharStr;
  v10 = cchWideChar;
  v11 = dwFlags;
  v174 = cchWideChar;
  v12 = CodePage;
  if ( CodePage < 0xEA60 && CodePage - 1200 > 1 )
  {
    if ( CodePage == 12001 )
      goto LABEL_4;
    if ( CodePage != 12000 )
    {
      if ( CodePage != 3 )
      {
LABEL_296:
        if ( !v12 )
        {
          v12 = gAnsiCodePage;
          v8 = gpACPHashN;
          goto LABEL_20;
        }
LABEL_297:
        if ( v12 != gAnsiCodePage )
        {
          if ( v12 == 65001 )
            goto LABEL_370;
          if ( v12 == 1 )
          {
            v12 = gOemCodePage;
            v8 = gpOEMCPHashN;
            goto LABEL_20;
          }
          if ( v12 == gOemCodePage )
          {
            v8 = gpOEMCPHashN;
            goto LABEL_20;
          }
          if ( v12 == 42 )
            goto LABEL_370;
          if ( v12 == 2 )
          {
            v12 = gMacCodePage;
            UnicodeStringActualByteCount = 0;
            String = 0LL;
            if ( gMacCodePage )
            {
LABEL_294:
              v8 = gpMACCPHashN;
              goto LABEL_20;
            }
            if ( !hCodePageKey )
            {
              Handle = 0LL;
              v111 = 2147483646LL;
              v114 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control";
              v115 = SourceString;
              v116 = 2147483646LL;
              v117 = 512LL;
              memset(&ObjectAttributes, 0, 44);
              v177 = 0LL;
              while ( v116 && *v114 )
              {
                *v115++ = *v114++;
                --v116;
                if ( !--v117 )
                {
                  *(v115 - 1) = 0;
LABEL_293:
                  SetLastError_0(0x3F1u);
                  v12 = 10000;
                  goto LABEL_294;
                }
              }
              *v115 = 0;
              v112 = 512LL;
              v136 = SourceString;
              do
              {
                if ( !*v136 )
                  break;
                ++v136;
                --v112;
              }
              while ( v112 );
              v108 = -2147024809;
              if ( v112 )
              {
                v109 = L"\\Nls\\Codepage";
                v110 = &SourceString[512 - v112];
                do
                {
                  if ( !v111 )
                    break;
                  if ( !*v109 )
                    break;
                  *v110++ = *v109++;
                  --v111;
                  --v112;
                }
                while ( v112 );
                v113 = v110 - 1;
                v108 = -2147024774;
                if ( v112 )
                {
                  v113 = v110;
                  v108 = 0;
                }
                *v113 = 0;
              }
              if ( v108 < 0 )
                goto LABEL_293;
              RtlInitUnicodeString(&v177, SourceString);
              ObjectAttributes.Length = 48;
              ObjectAttributes.ObjectName = &v177;
              ObjectAttributes.RootDirectory = 0LL;
              ObjectAttributes.Attributes = 64;
              *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
              if ( NtOpenKey(&Handle, 0x20019u, &ObjectAttributes) < 0 )
              {
                Handle = 0LL;
                goto LABEL_293;
              }
              if ( _InterlockedCompareExchange64((volatile signed __int64 *)&hCodePageKey, (signed __int64)Handle, 0LL) )
                NtClose(Handle);
            }
            v121 = hCodePageKey;
            UnicodeStringActualByteCount = 0;
            LODWORD(NlsDllCodePageTranslation) = 0;
            DestinationString = 0LL;
            RtlInitUnicodeString(&DestinationString, L"MACCP");
            memset_0(KeyValueInformation, 0, 0x214uLL);
            v122 = NtQueryValueKey(
                     v121,
                     &DestinationString,
                     KeyValueFullInformation,
                     KeyValueInformation,
                     0x214u,
                     (PULONG)&NlsDllCodePageTranslation);
            if ( (v182 != 1
               || v122 < 0
               || (v184 & 1) != 0
               || v184 < 2
               || *(_WORD *)&KeyValueInformation[2 * ((unsigned __int64)v184 >> 1) - 2 + v183]
               || (RtlInitUnicodeString(&String, (PCWSTR)&KeyValueInformation[v183]),
                   !RtlUnicodeStringToInteger(&String, 0xAu, &UnicodeStringActualByteCount)))
              && (v12 = UnicodeStringActualByteCount) != 0 )
            {
              if ( UnicodeStringActualByteCount == 65001 )
              {
                gpMACCPHashN = 0LL;
                v8 = 0LL;
                gMacCodePage = 65001;
                goto LABEL_20;
              }
            }
            else
            {
              v12 = 10000;
              UnicodeStringActualByteCount = 10000;
            }
            SectionPointer = 0LL;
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
                LODWORD(NlsDllCodePageTranslation) = NtCurrentTeb()->CurrentLocale;
                v134 = NlsValidateLocale(&NlsDllCodePageTranslation, 0LL);
                if ( v134 )
                  v12 = *(unsigned __int16 *)(*(_QWORD *)(v134 + 40) + 110LL);
                break;
            }
            if ( v12 == gAnsiCodePage )
              goto LABEL_363;
            if ( v12 == gOemCodePage )
            {
              v125 = gpOEMCPHashN;
              goto LABEL_364;
            }
            v123 = (char *)TblPtrs;
            if ( !TblPtrs && (!AllocCodePageHashTable() || (v123 = (char *)TblPtrs) == 0LL) )
            {
LABEL_362:
              UnicodeStringActualByteCount = gAnsiCodePage;
LABEL_363:
              v125 = gpACPHashN;
              goto LABEL_364;
            }
            v124 = 8LL * (v12 % 0xC5);
            v125 = *(_QWORD *)&v123[v124];
            if ( v125 )
            {
              while ( *(_DWORD *)v125 != v12 )
              {
                v125 = *(_QWORD *)(v125 + 72);
                if ( !v125 )
                  goto LABEL_337;
              }
              goto LABEL_364;
            }
LABEL_337:
            RtlAcquireSRWLockExclusive(&gTblPtrsLock);
            v125 = *(_QWORD *)((char *)TblPtrs + v124);
            if ( v125 )
            {
              while ( *(_DWORD *)v125 != v12 )
              {
                v125 = *(_QWORD *)(v125 + 72);
                if ( !v125 )
                  goto LABEL_359;
              }
              goto LABEL_339;
            }
LABEL_359:
            if ( v12 - 50000 <= 0x270F )
            {
              LibFileName[0] = 0;
              if ( (unsigned int)GetCodePageDLLPathName(v12, LibFileName) || !(unsigned int)NlsIsDll(LibFileName) )
              {
                NlsSectionPtr = -1073741515;
                goto LABEL_361;
              }
              v160 = SetErrorMode(0x8003u);
              SetErrorMode(v160 | 0x8003);
              Library = LoadLibraryExW(LibFileName, 0LL, 0);
              SetErrorMode(v160);
              if ( !Library )
              {
                NlsSectionPtr = -1073741515;
                goto LABEL_361;
              }
              NlsDllCodePageTranslation = (DWORD (__stdcall *)(DWORD, DWORD, LPSTR, int, LPWSTR, int, LPCPINFO))GetProcAddress(Library, "NlsDllCodePageTranslation");
              if ( !NlsDllCodePageTranslation )
              {
                FreeLibrary(Library);
                NlsSectionPtr = -1073741511;
                goto LABEL_361;
              }
              NlsSectionPtr = 0;
            }
            else
            {
              NlsSectionPtr = NtGetNlsSectionPtr(0xBu, v12, 0LL, &SectionPointer, SectionSize);
              if ( NlsSectionPtr < 0 )
                goto LABEL_361;
              Library = 0LL;
              NlsDllCodePageTranslation = 0LL;
            }
            *(_QWORD *)&DestinationString.Length = SectionPointer;
            Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x50uLL);
            v146 = Heap;
            if ( Heap )
            {
              *(_DWORD *)Heap = v12;
              if ( NlsDllCodePageTranslation )
              {
                Heap[1] = NlsDllCodePageTranslation;
                Heap[8] = Library;
              }
              else if ( v12 <= 0x4AF || v12 - 1202 <= 0x2A2D || v12 - 12002 <= 0xBB7D )
              {
                v161 = *(_QWORD *)&DestinationString.Length;
                v162 = **(unsigned __int16 **)&DestinationString.Length;
                v163 = (_WORD *)(*(_QWORD *)&DestinationString.Length + 2 * v162);
                v164 = *v163 + v162;
                Heap[2] = *(_QWORD *)&DestinationString.Length + 2LL;
                Heap[3] = v163 + 1;
                if ( v163[257] )
                {
                  v166 = 515LL;
                  Heap[4] = v163 + 258;
                  v165 = 514LL;
                }
                else
                {
                  v165 = 258LL;
                  v166 = 259LL;
                }
                v167 = &v163[v165];
                v146[5] = v167;
                if ( *v167 )
                  v146[6] = &v163[v166];
                v146[7] = v161 + 2 * (v164 + 1LL);
              }
              else
              {
                Heap[2] = 0LL;
                Heap[1] = 0LL;
              }
              v125 = (__int64)v146;
              v147 = *(_QWORD *)((char *)TblPtrs + v124);
              v148 = v147;
              if ( v147 )
              {
                while ( *(_DWORD *)v148 != v12 )
                {
                  v148 = *(_QWORD *)(v148 + 72);
                  if ( !v148 )
                    goto LABEL_427;
                }
              }
              else
              {
LABEL_427:
                v146[9] = v147;
                *(_QWORD *)((char *)TblPtrs + v124) = v146;
              }
LABEL_339:
              RtlReleaseSRWLockExclusive(&gTblPtrsLock);
              goto LABEL_364;
            }
LABEL_361:
            RtlReleaseSRWLockExclusive(&gTblPtrsLock);
            if ( NlsSectionPtr )
              goto LABEL_362;
LABEL_364:
            RtlAcquireSRWLockExclusive(&gTblPtrsLock);
            if ( !gMacCodePage )
            {
              gMacCodePage = UnicodeStringActualByteCount;
              gpMACCPHashN = v125;
            }
            RtlReleaseSRWLockExclusive(&gTblPtrsLock);
            v12 = gMacCodePage;
            goto LABEL_294;
          }
          NlsDllCodePageTranslation = 0LL;
          *(_QWORD *)&DestinationString.Length = 0LL;
          if ( v12 == 51949 )
          {
            v118 = 20949;
            goto LABEL_313;
          }
          if ( v12 == 38598 )
          {
            v118 = 28598;
            goto LABEL_313;
          }
          v118 = v12;
          if ( v12 != 3 )
          {
LABEL_313:
            if ( v118 == gAnsiCodePage )
            {
              v8 = gpACPHashN;
              goto LABEL_20;
            }
            if ( v118 == gOemCodePage )
            {
              v8 = gpOEMCPHashN;
              goto LABEL_20;
            }
            v119 = (char *)TblPtrs;
            if ( !TblPtrs )
            {
              if ( BasepIsSecureProcess )
                goto LABEL_370;
              RtlAcquireSRWLockExclusive(&gTblPtrsLock);
              v135 = TblPtrs;
              if ( !TblPtrs )
              {
                v135 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x628uLL);
                TblPtrs = v135;
              }
              RtlReleaseSRWLockExclusive(&gTblPtrsLock);
              if ( !v135 )
                goto LABEL_370;
              v119 = (char *)TblPtrs;
              if ( !TblPtrs )
                goto LABEL_370;
            }
            v120 = 8LL * (v118 % 0xC5);
            v8 = *(_QWORD *)&v119[v120];
            if ( v8 )
            {
              while ( *(_DWORD *)v8 != v118 )
              {
                v8 = *(_QWORD *)(v8 + 72);
                if ( !v8 )
                  goto LABEL_317;
              }
              goto LABEL_20;
            }
LABEL_317:
            RtlAcquireSRWLockExclusive(&gTblPtrsLock);
            v8 = *(_QWORD *)((char *)TblPtrs + v120);
            if ( v8 )
            {
              while ( *(_DWORD *)v8 != v118 )
              {
                v8 = *(_QWORD *)(v8 + 72);
                if ( !v8 )
                  goto LABEL_367;
              }
              goto LABEL_319;
            }
LABEL_367:
            if ( v118 - 50000 <= 0x270F )
            {
              LibFileName[0] = 0;
              if ( (unsigned int)GetCodePageDLLPathName(v118, LibFileName) || !(unsigned int)NlsIsDll(LibFileName) )
              {
                v133 = -1073741515;
                goto LABEL_369;
              }
              v152 = SetErrorMode(0x8003u);
              SetErrorMode(v152 | 0x8003);
              Handle = LoadLibraryExW(LibFileName, 0LL, 0);
              SetErrorMode(v152);
              if ( !Handle )
              {
                v133 = -1073741515;
                goto LABEL_369;
              }
              SectionPointer = GetProcAddress((HMODULE)Handle, "NlsDllCodePageTranslation");
              if ( !SectionPointer )
              {
                FreeLibrary((HMODULE)Handle);
                v133 = -1073741511;
                goto LABEL_369;
              }
              v133 = 0;
            }
            else
            {
              v133 = NtGetNlsSectionPtr(
                       0xBu,
                       v118,
                       0LL,
                       (PVOID *)&NlsDllCodePageTranslation,
                       (PULONG)&DestinationString.Length);
              if ( v133 < 0 )
                goto LABEL_369;
              Handle = 0LL;
              SectionPointer = 0LL;
            }
            *(_QWORD *)SectionSize = NlsDllCodePageTranslation;
            v137 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x50uLL);
            v138 = v137;
            if ( v137 )
            {
              *(_DWORD *)v137 = v118;
              if ( SectionPointer )
              {
                v137[1] = SectionPointer;
                v137[8] = Handle;
              }
              else if ( v118 <= 0x4AF || v118 - 1202 <= 0x2A2D || v118 - 12002 <= 0xBB7D )
              {
                v153 = *(_QWORD *)SectionSize;
                v154 = (unsigned __int16)**(_WORD **)SectionSize;
                v155 = (_WORD *)(*(_QWORD *)SectionSize + 2 * v154);
                v156 = *v155 + v154;
                v137[2] = *(_QWORD *)SectionSize + 2LL;
                v137[3] = v155 + 1;
                if ( v155[257] )
                {
                  v158 = 515LL;
                  v137[4] = v155 + 258;
                  v157 = 514LL;
                }
                else
                {
                  v157 = 258LL;
                  v158 = 259LL;
                }
                v159 = &v155[v157];
                v138[5] = v159;
                if ( *v159 )
                  v138[6] = &v155[v158];
                v138[7] = v153 + 2 * (v156 + 1LL);
              }
              else
              {
                v137[2] = 0LL;
                v137[1] = 0LL;
              }
              v8 = (__int64)v138;
              v139 = *(_QWORD *)((char *)TblPtrs + v120);
              v140 = v139;
              if ( v139 )
              {
                while ( *(_DWORD *)v140 != v118 )
                {
                  v140 = *(_QWORD *)(v140 + 72);
                  if ( !v140 )
                    goto LABEL_406;
                }
              }
              else
              {
LABEL_406:
                v138[9] = v139;
                *(_QWORD *)((char *)TblPtrs + v120) = v138;
              }
LABEL_319:
              RtlReleaseSRWLockExclusive(&gTblPtrsLock);
              goto LABEL_20;
            }
LABEL_369:
            RtlReleaseSRWLockExclusive(&gTblPtrsLock);
            if ( !v133 )
              goto LABEL_20;
LABEL_370:
            v8 = 0LL;
            goto LABEL_20;
          }
          CurrentLocale = NtCurrentTeb()->CurrentLocale;
          v127 = CheckSpecialLocales(CurrentLocale);
          if ( v127 )
          {
LABEL_348:
            v118 = *(unsigned __int16 *)(*(_QWORD *)(v127 + 40) + 110LL);
            goto LABEL_313;
          }
          LocaleHashNode = *((_QWORD *)P
                           + (((unsigned __int8)CurrentLocale ^ (unsigned __int8)((CurrentLocale ^ ((unsigned __int64)(unsigned int)CurrentLocale >> 7)) >> 7)) & 0x7F));
          if ( LocaleHashNode )
          {
            while ( *(_DWORD *)LocaleHashNode != (_DWORD)CurrentLocale )
            {
              LocaleHashNode = *(_QWORD *)(LocaleHashNode + 88);
              if ( !LocaleHashNode )
                goto LABEL_431;
            }
          }
          else
          {
LABEL_431:
            RtlAcquireSRWLockExclusive(&gTblPtrsLock);
            LocaleHashNode = FindLocaleHashNode((unsigned int)CurrentLocale);
            if ( !LocaleHashNode )
              LocaleHashNode = MakeLocHashNode(v149);
            RtlReleaseSRWLockExclusive(&gTblPtrsLock);
            if ( !LocaleHashNode )
            {
LABEL_434:
              if ( (unsigned int)IsUnspecifiedLcid((unsigned int)CurrentLocale) )
              {
                v127 = *(_QWORD *)(GetCurrentNlsCache(v151, v150) + 16);
                if ( v127 )
                  goto LABEL_348;
              }
              goto LABEL_313;
            }
          }
          v127 = *(_QWORD *)(LocaleHashNode + 104);
          if ( v127 )
            goto LABEL_348;
          goto LABEL_434;
        }
LABEL_19:
        v8 = gpACPHashN;
LABEL_20:
        v10 = v174;
        v11 = v172;
        v7 = (const CHAR *)v169;
        goto LABEL_21;
      }
      if ( gAnsiCodePage == 65001 )
      {
        v12 = 65001;
        goto LABEL_19;
      }
      v129 = NtCurrentTeb()->CurrentLocale;
      v130 = CheckSpecialLocales(v129);
      if ( v130 )
      {
LABEL_354:
        if ( *(unsigned __int16 *)(*(_QWORD *)(v130 + 40) + 110LL) <= 3u )
        {
          v12 = 65001;
          goto LABEL_297;
        }
        v12 = *(unsigned __int16 *)(*(_QWORD *)(v130 + 40) + 110LL);
        goto LABEL_296;
      }
      LocHashNode = *((_QWORD *)P
                    + (((unsigned __int8)v129 ^ (unsigned __int8)((v129 ^ ((unsigned __int64)(unsigned int)v129 >> 7)) >> 7)) & 0x7F));
      if ( LocHashNode )
      {
        while ( *(_DWORD *)LocHashNode != (_DWORD)v129 )
        {
          LocHashNode = *(_QWORD *)(LocHashNode + 88);
          if ( !LocHashNode )
            goto LABEL_409;
        }
      }
      else
      {
LABEL_409:
        RtlAcquireSRWLockExclusive(&gTblPtrsLock);
        LocHashNode = FindLocaleHashNode((unsigned int)v129);
        if ( !LocHashNode )
          LocHashNode = MakeLocHashNode(v141);
        RtlReleaseSRWLockExclusive(&gTblPtrsLock);
        if ( !LocHashNode )
          goto LABEL_412;
      }
      v130 = *(_QWORD *)(LocHashNode + 104);
      if ( v130 )
        goto LABEL_354;
LABEL_412:
      if ( !(unsigned int)IsUnspecifiedLcid((unsigned int)v129) )
        goto LABEL_297;
      v130 = *(_QWORD *)(GetCurrentNlsCache(v143, v142) + 16);
      if ( !v130 )
        goto LABEL_297;
      goto LABEL_354;
    }
  }
LABEL_21:
  if ( v12 < 0xEA60 )
  {
    if ( v12 - 1200 <= 1 )
      goto LABEL_15;
    if ( v12 != 12001 )
    {
      if ( v12 == 12000 )
        goto LABEL_15;
      if ( !(_DWORD)UTF8StringByteCount || v10 < 0 || !lpMultiByteStr || v10 && (!v7 || lpMultiByteStr == v7) )
        goto LABEL_125;
      if ( (int)UTF8StringByteCount <= -1 )
      {
        v45 = 0x7FFFFFFFLL;
        v46 = lpMultiByteStr;
        while ( *v46 )
        {
          ++v46;
          if ( !--v45 )
            goto LABEL_125;
        }
        UTF8StringByteCount = 0x7FFFFFFF - v45 + 1;
        if ( UTF8StringByteCount > 0x7FFFFFFF )
        {
LABEL_125:
          SetLastError_0(0x57u);
          return 0;
        }
      }
      if ( !v8 )
      {
        if ( v12 != 42 )
          goto LABEL_125;
        if ( v11 )
          goto LABEL_98;
        if ( v10 )
        {
          if ( v10 < (int)UTF8StringByteCount )
            goto LABEL_123;
          for ( i = 0LL; (int)i < (int)UTF8StringByteCount; i = (unsigned int)(i + 1) )
          {
            v106 = (unsigned __int8)lpMultiByteStr[i];
            if ( (unsigned __int8)v106 < 0x20u )
              v107 = (char)v106;
            else
              v107 = v106 | 0xF000;
            *(_WORD *)&v7[2 * i] = v107;
          }
        }
        return UTF8StringByteCount;
      }
      v18 = *(__int64 (__fastcall **)(_QWORD, _QWORD, LPCCH, _QWORD, const CHAR *, int, _QWORD))(v8 + 8);
      if ( v18 )
      {
        if ( (v11 & 0xFFFFFFF7) == 0 )
          return v18(v12, v11 | 0x40000000, lpMultiByteStr, (unsigned int)UTF8StringByteCount, v7, v10, 0LL);
        goto LABEL_98;
      }
      if ( (v11 & 0xFFFFFFF0) != 0 || (v11 & 3) == 3 )
        goto LABEL_98;
      v19 = &lpMultiByteStr[(int)UTF8StringByteCount];
      v20 = v11 & 2;
      if ( (v11 & 4) == 0 || (v21 = *(_QWORD *)(v8 + 32)) == 0 )
        v21 = *(_QWORD *)(v8 + 24);
      v22 = *(_WORD **)(v8 + 16);
      v23 = v11 & 8;
      v24 = v22[1];
      if ( v10 )
      {
        v25 = (char *)v7;
        v26 = &v7[2 * v10];
        if ( v24 == 1 )
        {
          if ( !v20 )
          {
            if ( v10 >= (int)v19 - (int)lpMultiByteStr )
              v10 = (_DWORD)v19 - (_DWORD)lpMultiByteStr;
            if ( v23 )
            {
              for ( j = v10; j > 0; --j )
              {
                v84 = *(_WORD *)(v21 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
                *(_WORD *)v25 = v84;
                v85 = *(_QWORD *)(v8 + 16);
                if ( v84 == *(_WORD *)(v85 + 6) && *(unsigned __int8 *)lpMultiByteStr != *(_WORD *)(v85 + 10)
                  || (unsigned __int16)(v84 + 0x2000) <= 0x18FFu )
                {
                  goto LABEL_226;
                }
                ++lpMultiByteStr;
                v25 += 2;
              }
            }
            else
            {
              for ( k = v10; k > 0; *((_WORD *)v25 - 1) = *(_WORD *)(v21 + 2 * v28) )
              {
                v28 = *(unsigned __int8 *)lpMultiByteStr;
                v25 += 2;
                ++lpMultiByteStr;
                --k;
              }
            }
            LODWORD(v29) = v10;
LABEL_47:
            if ( lpMultiByteStr >= v19 )
              return v29;
LABEL_123:
            SetLastError_0(0x7Au);
            return 0;
          }
          if ( v23 )
          {
            while ( lpMultiByteStr < v19 && v25 < v26 )
            {
              v58 = *(_WORD *)(v21 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
              *(_WORD *)v25 = v58;
              v59 = *(_QWORD *)(v8 + 16);
              if ( v58 == *(_WORD *)(v59 + 6) && *(unsigned __int8 *)lpMultiByteStr != *(_WORD *)(v59 + 10)
                || (unsigned __int16)(v58 + 0x2000) <= 0x18FFu )
              {
                goto LABEL_226;
              }
              inserted = InsertLegacyDecomposedCharacter(v25, v26);
              if ( !inserted )
                return 0;
              ++lpMultiByteStr;
              v25 += 2 * inserted;
            }
LABEL_129:
            v50 = (__int64)&v25[-v169];
LABEL_130:
            v29 = v50 >> 1;
            goto LABEL_47;
          }
          if ( lpMultiByteStr < v19 )
          {
            do
            {
              if ( v25 >= v26 )
                break;
              *(_WORD *)v25 = *(_WORD *)(v21 + 2LL * *(unsigned __int8 *)lpMultiByteStr++);
              v25 += 2 * (int)InsertLegacyDecomposedCharacter(v25, v26);
            }
            while ( lpMultiByteStr < v19 );
LABEL_283:
            v50 = (__int64)&v25[-v169];
            goto LABEL_130;
          }
LABEL_175:
          v50 = v25 - v7;
          goto LABEL_130;
        }
        if ( v20 )
        {
          if ( v23 )
          {
            while ( lpMultiByteStr < v19 && v25 < v26 )
            {
              v71 = *(_QWORD *)(v8 + 48);
              if ( v71 && (v72 = *(unsigned __int16 *)(v71 + 2LL * *(unsigned __int8 *)lpMultiByteStr), (_WORD)v72) )
              {
                if ( lpMultiByteStr + 1 == v19 )
                  goto LABEL_226;
                v79 = *((unsigned __int8 *)lpMultiByteStr + 1);
                if ( !(_BYTE)v79 )
                  goto LABEL_226;
                v75 = 2LL;
                v80 = *(_WORD *)(v71 + 2 * (v72 + v79));
                *(_WORD *)v25 = v80;
                v81 = *(_QWORD *)(v8 + 16);
                if ( v80 == *(_WORD *)(v81 + 6) && _byteswap_ushort(*(_WORD *)lpMultiByteStr) != *(_WORD *)(v81 + 10) )
                  goto LABEL_226;
              }
              else
              {
                v73 = *(_WORD *)(v21 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
                *(_WORD *)v25 = v73;
                v74 = *(_QWORD *)(v8 + 16);
                if ( v73 == *(_WORD *)(v74 + 6) && *(unsigned __int8 *)lpMultiByteStr != *(_WORD *)(v74 + 10) )
                  goto LABEL_226;
                v75 = 1LL;
                if ( (unsigned __int16)(v73 + 0x2000) <= 0x18FFu )
                  goto LABEL_226;
              }
              v82 = InsertLegacyDecomposedCharacter(v25, v26);
              if ( !v82 )
                return 0;
              lpMultiByteStr += v75;
              v25 += 2 * v82;
            }
            goto LABEL_129;
          }
          if ( lpMultiByteStr >= v19 )
            goto LABEL_175;
          while ( 1 )
          {
            if ( v25 >= v26 )
              goto LABEL_283;
            v67 = *(_QWORD *)(v8 + 48);
            if ( v67 && (v68 = *(unsigned __int16 *)(v67 + 2LL * *(unsigned __int8 *)lpMultiByteStr), (_WORD)v68) )
            {
              if ( lpMultiByteStr + 1 != v19 )
              {
                v78 = *((unsigned __int8 *)lpMultiByteStr + 1);
                if ( (_BYTE)v78 )
                {
                  v70 = 2LL;
                  v69 = *(_WORD *)(v67 + 2 * (v68 + v78));
                  goto LABEL_173;
                }
              }
              v69 = *(_WORD *)(*(_QWORD *)(v8 + 16) + 6LL);
            }
            else
            {
              v69 = *(_WORD *)(v21 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
            }
            v70 = 1LL;
LABEL_173:
            *(_WORD *)v25 = v69;
            lpMultiByteStr += v70;
            v25 += 2 * (int)InsertLegacyDecomposedCharacter(v25, v26);
            if ( lpMultiByteStr >= v19 )
            {
              v7 = (const CHAR *)v169;
              goto LABEL_175;
            }
          }
        }
        if ( v23 )
        {
          while ( lpMultiByteStr < v19 && v25 < v26 )
          {
            v53 = *(_QWORD *)(v8 + 48);
            if ( v53 && (v54 = *(unsigned __int16 *)(v53 + 2LL * *(unsigned __int8 *)lpMultiByteStr), (_WORD)v54) )
            {
              if ( lpMultiByteStr + 1 == v19 )
                goto LABEL_226;
              v61 = *((unsigned __int8 *)lpMultiByteStr + 1);
              if ( !(_BYTE)v61 )
                goto LABEL_226;
              v62 = *(_WORD *)(v53 + 2 * (v54 + v61));
              v57 = 2LL;
              *(_WORD *)v25 = v62;
              v63 = *(_QWORD *)(v8 + 16);
              if ( v62 == *(_WORD *)(v63 + 6) && _byteswap_ushort(*(_WORD *)lpMultiByteStr) != *(_WORD *)(v63 + 10) )
                goto LABEL_226;
            }
            else
            {
              v55 = *(_WORD *)(v21 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
              *(_WORD *)v25 = v55;
              v56 = *(_QWORD *)(v8 + 16);
              if ( v55 == *(_WORD *)(v56 + 6) && *(unsigned __int8 *)lpMultiByteStr != *(_WORD *)(v56 + 10) )
                goto LABEL_226;
              v57 = 1LL;
              if ( v55 >= 0xE000u && v55 <= 0xF8FFu )
                goto LABEL_226;
            }
            lpMultiByteStr += v57;
            v25 += 2;
          }
          goto LABEL_129;
        }
        if ( lpMultiByteStr >= v19 )
          goto LABEL_175;
        while ( 1 )
        {
          if ( v25 >= v26 )
            goto LABEL_175;
          v92 = *(_QWORD *)(v8 + 48);
          if ( v92 && (v93 = *(unsigned __int16 *)(v92 + 2LL * *(unsigned __int8 *)lpMultiByteStr), (_WORD)v93) )
          {
            if ( lpMultiByteStr + 1 != v19 )
            {
              v96 = *((unsigned __int8 *)lpMultiByteStr + 1);
              if ( (_BYTE)v96 )
              {
                v94 = *(_WORD *)(v92 + 2 * (v93 + v96));
                v95 = 2LL;
                goto LABEL_237;
              }
            }
            v94 = *(_WORD *)(*(_QWORD *)(v8 + 16) + 6LL);
          }
          else
          {
            v94 = *(_WORD *)(v21 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
          }
          v95 = 1LL;
LABEL_237:
          *(_WORD *)v25 = v94;
          lpMultiByteStr += v95;
          v25 += 2;
          if ( lpMultiByteStr >= v19 )
            goto LABEL_175;
        }
      }
      LODWORD(v29) = 0;
      if ( v24 == 1 )
      {
        if ( v20 )
        {
          if ( v23 )
          {
            while ( lpMultiByteStr < v19 )
            {
              v47 = *(unsigned __int8 *)lpMultiByteStr;
              v48 = *(_WORD *)(v21 + 2 * v47);
              LOWORD(SectionSize[0]) = v48;
              if ( v48 == v22[3] && (_WORD)v47 != v22[5] || (unsigned __int16)(v48 + 0x2000) <= 0x18FFu )
                goto LABEL_226;
              v49 = InsertLegacyDecomposedCharacter(SectionSize, v180);
              if ( !v49 )
                return 0;
              ++lpMultiByteStr;
              LODWORD(v29) = v49 + v29;
            }
          }
          else if ( lpMultiByteStr < v19 )
          {
            do
            {
              LOWORD(SectionSize[0]) = *(_WORD *)(v21 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
              LODWORD(v29) = InsertLegacyDecomposedCharacter(SectionSize, v180) + v29;
              ++lpMultiByteStr;
            }
            while ( lpMultiByteStr < v19 );
            return v29;
          }
        }
        else
        {
          LODWORD(v29) = (_DWORD)v19 - (_DWORD)lpMultiByteStr;
          if ( v23 )
          {
            while ( lpMultiByteStr < v19 )
            {
              v51 = *(unsigned __int8 *)lpMultiByteStr;
              v52 = *(_WORD *)(v21 + 2 * v51);
              LOWORD(SectionSize[0]) = v52;
              if ( v52 == v22[3] && (_WORD)v51 != v22[5] || (unsigned __int16)(v52 + 0x2000) <= 0x18FFu )
                goto LABEL_226;
              ++lpMultiByteStr;
            }
          }
        }
        return v29;
      }
      if ( v20 )
      {
        if ( v23 )
        {
          while ( lpMultiByteStr < v19 )
          {
            v64 = *(_QWORD *)(v8 + 48);
            if ( v64 && (v65 = *(unsigned __int16 *)(v64 + 2LL * *(unsigned __int8 *)lpMultiByteStr), (_WORD)v65) )
            {
              if ( lpMultiByteStr + 1 == v19 )
                goto LABEL_226;
              v76 = *((unsigned __int8 *)lpMultiByteStr + 1);
              if ( !(_BYTE)v76 )
                goto LABEL_226;
              v169 = 2LL;
              LOWORD(SectionSize[0]) = *(_WORD *)(v64 + 2 * (v65 + v76));
              if ( LOWORD(SectionSize[0]) == v22[3] )
              {
                if ( _byteswap_ushort(*(_WORD *)lpMultiByteStr) != v22[5] )
                  goto LABEL_226;
                v169 = 2LL;
              }
            }
            else
            {
              v66 = *(_WORD *)(v21 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
              LOWORD(SectionSize[0]) = v66;
              if ( v66 == v22[3] && *(unsigned __int8 *)lpMultiByteStr != v22[5] )
                goto LABEL_226;
              v169 = 1LL;
              if ( (unsigned __int16)(v66 + 0x2000) <= 0x18FFu )
                goto LABEL_226;
            }
            v77 = InsertLegacyDecomposedCharacter(SectionSize, v180);
            if ( !v77 )
              return 0;
            lpMultiByteStr += v169;
            LODWORD(v29) = v77 + v29;
          }
          return v29;
        }
        if ( lpMultiByteStr >= v19 )
          return v29;
        v97 = *(_QWORD *)(v8 + 48);
        while ( 1 )
        {
          if ( v97 && (v98 = *(unsigned __int16 *)(v97 + 2LL * *(unsigned __int8 *)lpMultiByteStr), (_WORD)v98) )
          {
            if ( lpMultiByteStr + 1 != v19 )
            {
              v100 = *((unsigned __int8 *)lpMultiByteStr + 1);
              if ( (_BYTE)v100 )
              {
                v99 = 2LL;
                LOWORD(SectionSize[0]) = *(_WORD *)(v97 + 2 * (v98 + v100));
                goto LABEL_254;
              }
            }
            LOWORD(SectionSize[0]) = v22[3];
          }
          else
          {
            LOWORD(SectionSize[0]) = *(_WORD *)(v21 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
          }
          v99 = 1LL;
LABEL_254:
          LODWORD(v29) = InsertLegacyDecomposedCharacter(SectionSize, v180) + v29;
          lpMultiByteStr += v99;
          if ( lpMultiByteStr >= v19 )
            return v29;
        }
      }
      if ( v23 )
      {
        while ( lpMultiByteStr < v19 )
        {
          v86 = *(_QWORD *)(v8 + 48);
          if ( v86 && (v87 = *(unsigned __int16 *)(v86 + 2LL * *(unsigned __int8 *)lpMultiByteStr), (_WORD)v87) )
          {
            if ( lpMultiByteStr + 1 == v19 )
              goto LABEL_226;
            v90 = *((unsigned __int8 *)lpMultiByteStr + 1);
            if ( !(_BYTE)v90 )
              goto LABEL_226;
            v91 = *(_WORD *)(v86 + 2 * (v87 + v90));
            v89 = 2LL;
            LOWORD(SectionSize[0]) = v91;
            if ( v91 == v22[3] && _byteswap_ushort(*(_WORD *)lpMultiByteStr) != v22[5] )
              goto LABEL_226;
          }
          else
          {
            v88 = *(_WORD *)(v21 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
            LOWORD(SectionSize[0]) = v88;
            if ( v88 == v22[3] && *(unsigned __int8 *)lpMultiByteStr != v22[5]
              || (v89 = 1LL, v88 >= 0xE000u) && v88 <= 0xF8FFu )
            {
LABEL_226:
              SetLastError_0(0x459u);
              return 0;
            }
          }
          lpMultiByteStr += v89;
          LODWORD(v29) = v29 + 1;
        }
        return v29;
      }
      if ( lpMultiByteStr >= v19 )
        return v29;
      v101 = *(_QWORD *)(v8 + 48);
      while ( 1 )
      {
        if ( v101 && (v102 = *(unsigned __int16 *)(v101 + 2LL * *(unsigned __int8 *)lpMultiByteStr), (_WORD)v102) )
        {
          if ( lpMultiByteStr + 1 != v19 )
          {
            v104 = *((unsigned __int8 *)lpMultiByteStr + 1);
            if ( (_BYTE)v104 )
            {
              LOWORD(SectionSize[0]) = *(_WORD *)(v101 + 2 * (v102 + v104));
              v103 = 2LL;
              goto LABEL_268;
            }
          }
          LOWORD(SectionSize[0]) = v22[3];
        }
        else
        {
          LOWORD(SectionSize[0]) = *(_WORD *)(v21 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
        }
        v103 = 1LL;
LABEL_268:
        lpMultiByteStr += v103;
        LODWORD(v29) = v29 + 1;
        if ( lpMultiByteStr >= v19 )
          return v29;
      }
    }
  }
LABEL_4:
  if ( v12 - 65000 > 1
    || !(_DWORD)UTF8StringByteCount
    || v10 < 0
    || !lpMultiByteStr
    || v10 && (!v7 || lpMultiByteStr == v7) )
  {
    goto LABEL_15;
  }
  if ( v12 == 65001 )
  {
    if ( (v11 & 0xFFFFFFF0) == 0 )
      goto LABEL_11;
LABEL_98:
    SetLastError_0(0x3ECu);
    return 0;
  }
  if ( v11 )
    goto LABEL_98;
LABEL_11:
  if ( (int)UTF8StringByteCount <= -1 )
  {
    v13 = 0x7FFFFFFFLL;
    v14 = lpMultiByteStr;
    while ( *v14 )
    {
      ++v14;
      if ( !--v13 )
        goto LABEL_15;
    }
    UTF8StringByteCount = 0x7FFFFFFF - v13 + 1;
    if ( UTF8StringByteCount > 0x7FFFFFFF )
    {
LABEL_15:
      v15 = 87;
      goto LABEL_16;
    }
  }
  v16 = 0;
  v30 = v12 - 65000;
  if ( v30 )
  {
    if ( v30 != 1 )
      return v16;
    v31 = 0LL;
    UnicodeStringActualByteCount = 0;
    if ( v10 )
      v31 = (WCHAR *)v7;
    v32 = RtlUTF8ToUnicodeN(v31, 2 * v10, &UnicodeStringActualByteCount, lpMultiByteStr, UTF8StringByteCount);
    if ( v32 < 0 )
    {
      v44 = 122;
      if ( v32 != -1073741789 )
        v44 = 87;
      SetLastError_0(v44);
      return 0;
    }
    v33 = UnicodeStringActualByteCount;
    if ( !UnicodeStringActualByteCount )
    {
      SetLastError_0(0);
      v33 = UnicodeStringActualByteCount;
    }
    if ( v32 == 263 && (v172 & 8) != 0 )
    {
      SetLastError_0(0x459u);
      return 0;
    }
    if ( v33 <= 0x7FFFFFFF )
      return v33 >> 1;
    goto LABEL_15;
  }
  v34 = v169;
  v35 = 0;
  v36 = 0;
  v37 = 0;
  while ( 1 )
  {
    v38 = UTF8StringByteCount - 1;
    if ( !(_DWORD)UTF8StringByteCount )
      break;
    v39 = UTF8StringByteCount;
    v40 = UTF8StringByteCount;
    LODWORD(UTF8StringByteCount) = UTF8StringByteCount - 1;
    if ( v10 && v16 >= v10 )
      goto LABEL_442;
    v41 = *(unsigned __int8 *)lpMultiByteStr;
    if ( (unsigned __int8)v41 > 0x7Fu )
    {
      if ( v10 )
        *(_WORD *)(v34 + 2LL * v16) = v41;
      ++v16;
      v35 = 0;
      ++lpMultiByteStr;
    }
    else if ( v35 )
    {
      v42 = nBitBase64[v41];
      if ( nBitBase64[v41] == -1 )
      {
        if ( (_BYTE)v41 != 45 )
        {
          if ( v10 )
            *(_WORD *)(v34 + 2LL * v16) = v41;
          ++v16;
        }
        v35 = 0;
        v36 = 0;
        v37 = 0;
        ++lpMultiByteStr;
      }
      else
      {
        v43 = 26 - v37;
        v37 += 6;
        for ( v36 |= v42 << v43; v37 >= 16; v37 -= 16 )
        {
          if ( v10 )
          {
            if ( v16 >= v10 )
            {
              LODWORD(UTF8StringByteCount) = v40;
              goto LABEL_442;
            }
            *(_WORD *)(v34 + 2LL * v16) = HIWORD(v36);
          }
          ++v16;
          v36 <<= 16;
        }
LABEL_82:
        ++lpMultiByteStr;
      }
    }
    else
    {
      if ( (_BYTE)v41 != 43 )
      {
        if ( v10 )
          *(_WORD *)(v34 + 2LL * v16) = v41;
        ++v16;
        LODWORD(UTF8StringByteCount) = v39 - 1;
        goto LABEL_82;
      }
      if ( v38 && lpMultiByteStr[1] == 45 )
      {
        if ( v10 )
          *(_WORD *)(v34 + 2LL * v16) = 43;
        ++v16;
        lpMultiByteStr += 2;
        LODWORD(UTF8StringByteCount) = v39 - 2;
      }
      else
      {
        v35 = 1;
        ++lpMultiByteStr;
        LODWORD(UTF8StringByteCount) = v39 - 1;
      }
    }
  }
  if ( !v10 )
    return v16;
  LODWORD(UTF8StringByteCount) = UTF8StringByteCount - 1;
LABEL_442:
  if ( (UTF8StringByteCount & 0x80000000) == 0LL && ((_DWORD)UTF8StringByteCount || !v35 || *lpMultiByteStr != 45) )
  {
    v15 = 122;
LABEL_16:
    SetLastError_0(v15);
    return 0;
  }
  return v16;
}
