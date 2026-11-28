/*
 * XREFs of WideCharToMultiByte @ 0x180028BF0
 * Callers:
 *     ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x180019D4C (-_SetStr@ShStrA@@AEAAJPEBGK@Z.c)
 *     ?GetEscapeStringSize@@YAHPEBGKPEAK@Z @ 0x18002B480 (-GetEscapeStringSize@@YAHPEBGKPEAK@Z.c)
 *     ?EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z @ 0x18002D240 (-EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z.c)
 *     ?EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z @ 0x18002DCD0 (-EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z.c)
 *     GetAcceptLanguagesA @ 0x18003D8C0 (GetAcceptLanguagesA.c)
 *     ??$parse_string@G@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x18004023C (--$parse_string@G@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 *     NlsEnumUnicodeToAnsi @ 0x180080AB8 (NlsEnumUnicodeToAnsi.c)
 *     LCMapStringA @ 0x1800832D0 (LCMapStringA.c)
 *     GetLocaleInfoA @ 0x180084C60 (GetLocaleInfoA.c)
 *     K32GetModuleBaseNameA @ 0x1800B9100 (K32GetModuleBaseNameA.c)
 *     K32GetModuleFileNameExA @ 0x1800B9440 (K32GetModuleFileNameExA.c)
 *     QueryFullProcessImageNameA @ 0x1800E9680 (QueryFullProcessImageNameA.c)
 *     K32GetProcessImageFileNameA @ 0x1800FAF30 (K32GetProcessImageFileNameA.c)
 *     FastWideCharStringToMultiByteString @ 0x18013BB38 (FastWideCharStringToMultiByteString.c)
 *     vhwprintf_s @ 0x180142050 (vhwprintf_s.c)
 *     CallBackConvertToAscii @ 0x1801450B0 (CallBackConvertToAscii.c)
 *     K32GetMappedFileNameA @ 0x180145480 (K32GetMappedFileNameA.c)
 *     ?save_string@callback_parser@fc_tson@@AEAAJPEBDIPEAGG@Z @ 0x18017FA0C (-save_string@callback_parser@fc_tson@@AEAAJPEBDIPEAGG@Z.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     AllocCodePageHashTable @ 0x1800110B0 (AllocCodePageHashTable.c)
 *     IsUnspecifiedLcid @ 0x180011BD8 (IsUnspecifiedLcid.c)
 *     FindLocaleHashNode @ 0x180012EE0 (FindLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180023600 (GetCurrentNlsCache.c)
 *     LoadLibraryExW @ 0x180027360 (LoadLibraryExW.c)
 *     FreeLibrary @ 0x180027550 (FreeLibrary.c)
 *     SetErrorMode @ 0x180028B30 (SetErrorMode.c)
 *     GetMBNoDefault @ 0x18002A4F0 (GetMBNoDefault.c)
 *     GetMBDefault @ 0x18002A860 (GetMBDefault.c)
 *     GetMBCompMB @ 0x18002AF40 (GetMBCompMB.c)
 *     GetProcAddress @ 0x180031220 (GetProcAddress.c)
 *     CheckSpecialLocales @ 0x180033CE0 (CheckSpecialLocales.c)
 *     MakeLocHashNode @ 0x180035204 (MakeLocHashNode.c)
 *     NlsValidateLocale @ 0x180038030 (NlsValidateLocale.c)
 *     UnicodeToUTF7 @ 0x18008D780 (UnicodeToUTF7.c)
 *     GetCodePageDLLPathName @ 0x180127FD4 (GetCodePageDLLPathName.c)
 *     NlsIsDll @ 0x18012AED0 (NlsIsDll.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __stdcall WideCharToMultiByte(
        UINT CodePage,
        DWORD dwFlags,
        LPCWCH lpWideCharStr,
        int cchWideChar,
        LPSTR lpMultiByteStr,
        int cbMultiByte,
        LPCCH lpDefaultChar,
        LPBOOL lpUsedDefaultChar)
{
  LPBOOL v8; // r11
  DWORD (__stdcall *NlsDllCodePageTranslation)(DWORD, DWORD, LPSTR, int, LPWSTR, int, LPCPINFO); // r13
  const WCHAR *v10; // r12
  unsigned __int16 *v12; // r8
  DWORD v14; // r10d
  UINT v15; // esi
  DWORD v16; // ecx
  unsigned int v17; // r8d
  LPCWCH v19; // rax
  LPCWCH i; // rcx
  UINT v21; // esi
  CHAR *v22; // rcx
  NTSTATUS v23; // ebx
  int v24; // eax
  int v25; // ecx
  const wchar_t *v26; // rcx
  WCHAR *v27; // r8
  __int64 v28; // r9
  __int64 v29; // rdx
  WCHAR *v30; // rcx
  PVOID v31; // rax
  const WCHAR *v32; // rcx
  int v33; // r11d
  LPCWCH v34; // r12
  WCHAR *v35; // rsi
  WCHAR v36; // bx
  int v37; // r8d
  WCHAR v38; // r10
  int k; // r9d
  int v40; // eax
  WCHAR v41; // r11
  int v42; // ecx
  int v43; // eax
  WCHAR *v44; // r8
  WCHAR v45; // ax
  int v46; // ecx
  __int64 v47; // rdx
  __int64 v48; // rsi
  int v49; // r9d
  __int64 v50; // rax
  __int16 v51; // dx
  LPBOOL v52; // rbx
  const WCHAR *v53; // rsi
  __int64 v54; // rax
  __int16 v55; // cx
  unsigned int v56; // r10d
  int MBCompMB; // eax
  unsigned __int64 v58; // r15
  CHAR *v59; // r9
  CHAR v60; // r8
  __int64 v61; // rax
  __int16 v62; // cx
  int v63; // eax
  __int64 v64; // rcx
  __int16 v65; // dx
  int v66; // r11d
  int v67; // r10d
  DWORD v68; // eax
  __int64 v69; // r8
  __int64 v70; // rax
  int v71; // eax
  int v72; // eax
  LPSTR v73; // rax
  __int16 v74; // dx
  const wchar_t *v75; // r8
  __int64 v76; // rdx
  WCHAR *v77; // rcx
  __int64 v78; // rax
  ULONG v79; // r15d
  char *v80; // r13
  __int64 v81; // r12
  HANDLE v82; // rbx
  NTSTATUS v83; // eax
  char *v84; // r15
  __int64 v85; // r12
  __int64 v86; // r15
  __int64 v87; // rax
  __int64 CurrentLocale; // r15
  _QWORD *v89; // rax
  __int64 LocaleHashNode; // rbx
  NTSTATUS NlsSectionPtr; // ebx
  __int64 v92; // rax
  PVOID v93; // rbx
  WCHAR *v94; // rax
  NTSTATUS v95; // ebx
  DWORD (__stdcall *v96)(DWORD, DWORD, LPSTR, int, LPWSTR, int, LPCPINFO); // rax
  DWORD (__stdcall *v97)(DWORD, DWORD, LPSTR, int, LPWSTR, int, LPCPINFO); // rdx
  __int64 v98; // rcx
  __int64 v99; // rax
  __int64 v100; // rcx
  __int64 v101; // rdx
  __int64 v102; // rcx
  _QWORD *Heap; // rax
  _QWORD *v104; // rdx
  __int64 v105; // rcx
  __int64 v106; // rax
  LPCWCH v107; // rdi
  LPCWCH v108; // rax
  bool v109; // zf
  __int64 (__fastcall *v110)(_QWORD, _QWORD, const WCHAR *); // rax
  int v111; // r15d
  DWORD v112; // ecx
  int j; // ecx
  WCHAR v114; // dx
  UINT v115; // ebx
  HMODULE v116; // rbx
  unsigned __int16 *v117; // r10
  __int64 v118; // r9
  _WORD *v119; // r8
  unsigned __int16 v120; // r9
  __int64 v121; // rax
  __int64 v122; // rcx
  _WORD *v123; // rax
  UINT v124; // ebx
  HMODULE v125; // r13
  char *v126; // r9
  __int64 v127; // r10
  _WORD *v128; // r8
  unsigned __int16 v129; // r10
  __int64 v130; // rax
  __int64 v131; // rcx
  _WORD *v132; // rax
  __int16 v133; // [rsp+50h] [rbp-B0h]
  unsigned int v135; // [rsp+54h] [rbp-ACh]
  DWORD v136; // [rsp+54h] [rbp-ACh]
  ULONG UTF8StringActualByteCount[2]; // [rsp+58h] [rbp-A8h] BYREF
  ULONG Value; // [rsp+60h] [rbp-A0h] BYREF
  int v139; // [rsp+64h] [rbp-9Ch] BYREF
  LPSTR v140; // [rsp+68h] [rbp-98h]
  HANDLE Handle; // [rsp+70h] [rbp-90h] BYREF
  LPBOOL v142; // [rsp+78h] [rbp-88h]
  PVOID SectionPointer; // [rsp+80h] [rbp-80h] BYREF
  LPCCH v144; // [rsp+88h] [rbp-78h]
  PVOID v145; // [rsp+90h] [rbp-70h] BYREF
  int v146; // [rsp+98h] [rbp-68h] BYREF
  PVOID P; // [rsp+A0h] [rbp-60h]
  ULONG SectionSize[2]; // [rsp+A8h] [rbp-58h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+B0h] [rbp-50h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+C0h] [rbp-40h] BYREF
  _UNICODE_STRING v151; // [rsp+F0h] [rbp-10h] BYREF
  _UNICODE_STRING String; // [rsp+100h] [rbp+0h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+110h] [rbp+10h] BYREF
  int v154; // [rsp+114h] [rbp+14h]
  unsigned int v155; // [rsp+118h] [rbp+18h]
  unsigned int v156; // [rsp+11Ch] [rbp+1Ch]
  WCHAR LibFileName[512]; // [rsp+330h] [rbp+230h] BYREF
  WCHAR SourceString[512]; // [rsp+730h] [rbp+630h] BYREF

  v8 = lpUsedDefaultChar;
  NlsDllCodePageTranslation = 0LL;
  v10 = (const WCHAR *)lpMultiByteStr;
  v12 = (unsigned __int16 *)lpDefaultChar;
  v144 = lpDefaultChar;
  v14 = dwFlags;
  v15 = CodePage;
  v142 = lpUsedDefaultChar;
  v140 = lpMultiByteStr;
  v146 = 0;
  if ( CodePage <= 0x4AF || CodePage - 1202 <= 0x2A2D || CodePage - 12002 <= 0xBB7D )
  {
    if ( CodePage != 3 )
    {
LABEL_167:
      if ( !v15 )
      {
        v15 = gAnsiCodePage;
        NlsDllCodePageTranslation = (DWORD (__stdcall *)(DWORD, DWORD, LPSTR, int, LPWSTR, int, LPCPINFO))gpACPHashN;
        goto LABEL_73;
      }
LABEL_168:
      if ( v15 != gAnsiCodePage )
      {
        if ( v15 == 65001 )
          goto LABEL_73;
        if ( v15 == 1 )
        {
          v15 = gOemCodePage;
          NlsDllCodePageTranslation = (DWORD (__stdcall *)(DWORD, DWORD, LPSTR, int, LPWSTR, int, LPCPINFO))gpOEMCPHashN;
          goto LABEL_73;
        }
        if ( v15 == gOemCodePage )
        {
          NlsDllCodePageTranslation = (DWORD (__stdcall *)(DWORD, DWORD, LPSTR, int, LPWSTR, int, LPCPINFO))gpOEMCPHashN;
          goto LABEL_73;
        }
        if ( v15 == 42 )
        {
LABEL_73:
          v12 = (unsigned __int16 *)v144;
          v10 = (const WCHAR *)v140;
          v14 = dwFlags;
          v8 = v142;
          goto LABEL_4;
        }
        if ( v15 == 2 )
        {
          v15 = gMacCodePage;
          Value = 0;
          String = 0LL;
          if ( gMacCodePage )
          {
LABEL_72:
            NlsDllCodePageTranslation = (DWORD (__stdcall *)(DWORD, DWORD, LPSTR, int, LPWSTR, int, LPCPINFO))gpMACCPHashN;
            goto LABEL_73;
          }
          if ( !hCodePageKey )
          {
            Handle = 0LL;
            v28 = 2147483646LL;
            v75 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control";
            v76 = 2147483646LL;
            v77 = SourceString;
            v78 = 512LL;
            memset(&ObjectAttributes, 0, 44);
            v151 = 0LL;
            while ( v76 && *v75 )
            {
              *v77++ = *v75++;
              --v76;
              if ( !--v78 )
              {
                *(v77 - 1) = 0;
LABEL_71:
                SetLastError_0(0x3F1u);
                v15 = 10000;
                goto LABEL_72;
              }
            }
            v29 = 512LL;
            *v77 = 0;
            v94 = SourceString;
            do
            {
              if ( !*v94 )
                break;
              ++v94;
              --v29;
            }
            while ( v29 );
            v25 = -2147024809;
            if ( v29 )
            {
              v26 = L"\\Nls\\Codepage";
              v27 = &SourceString[512 - v29];
              do
              {
                if ( !v28 )
                  break;
                if ( !*v26 )
                  break;
                *v27++ = *v26++;
                --v28;
                --v29;
              }
              while ( v29 );
              v30 = v27 - 1;
              if ( v29 )
                v30 = v27;
              *v30 = 0;
              v25 = -2147024774;
              if ( v29 )
                v25 = 0;
            }
            if ( v25 < 0 )
              goto LABEL_71;
            RtlInitUnicodeString(&v151, SourceString);
            ObjectAttributes.Length = 48;
            ObjectAttributes.ObjectName = &v151;
            ObjectAttributes.RootDirectory = 0LL;
            ObjectAttributes.Attributes = 64;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            if ( NtOpenKey(&Handle, 0x20019u, &ObjectAttributes) < 0 )
            {
              Handle = 0LL;
              goto LABEL_71;
            }
            if ( _InterlockedCompareExchange64((volatile signed __int64 *)&hCodePageKey, (signed __int64)Handle, 0LL) )
              NtClose(Handle);
          }
          v82 = hCodePageKey;
          Value = 0;
          UTF8StringActualByteCount[0] = 0;
          DestinationString = 0LL;
          RtlInitUnicodeString(&DestinationString, L"MACCP");
          memset_0(KeyValueInformation, 0, 0x214uLL);
          v83 = NtQueryValueKey(
                  v82,
                  &DestinationString,
                  KeyValueFullInformation,
                  KeyValueInformation,
                  0x214u,
                  UTF8StringActualByteCount);
          if ( (v154 != 1
             || v83 < 0
             || (v156 & 1) != 0
             || v156 < 2
             || *(_WORD *)&KeyValueInformation[2 * ((unsigned __int64)v156 >> 1) - 2 + v155]
             || (RtlInitUnicodeString(&String, (PCWSTR)&KeyValueInformation[v155]),
                 !RtlUnicodeStringToInteger(&String, 0xAu, &Value)))
            && (v15 = Value) != 0 )
          {
            if ( Value == 65001 )
            {
              gpMACCPHashN = 0LL;
              gMacCodePage = 65001;
              goto LABEL_72;
            }
          }
          else
          {
            v15 = 10000;
            Value = 10000;
          }
          SectionPointer = 0LL;
          *(_QWORD *)SectionSize = 0LL;
          switch ( v15 )
          {
            case 0xCAEDu:
              v15 = 20949;
              break;
            case 0x96C6u:
              v15 = 28598;
              break;
            case 3u:
              UTF8StringActualByteCount[0] = NtCurrentTeb()->CurrentLocale;
              v92 = NlsValidateLocale(UTF8StringActualByteCount, 0LL);
              if ( v92 )
                v15 = *(unsigned __int16 *)(*(_QWORD *)(v92 + 40) + 110LL);
              break;
          }
          if ( v15 == gAnsiCodePage )
            goto LABEL_233;
          if ( v15 == gOemCodePage )
          {
            v86 = gpOEMCPHashN;
            goto LABEL_234;
          }
          v84 = (char *)TblPtrs;
          if ( !TblPtrs && (!AllocCodePageHashTable() || (v84 = (char *)TblPtrs) == 0LL) )
          {
LABEL_232:
            Value = gAnsiCodePage;
LABEL_233:
            v86 = gpACPHashN;
            goto LABEL_234;
          }
          v85 = 8LL * (v15 % 0xC5);
          v86 = *(_QWORD *)&v84[v85];
          if ( v86 )
          {
            while ( *(_DWORD *)v86 != v15 )
            {
              v86 = *(_QWORD *)(v86 + 72);
              if ( !v86 )
                goto LABEL_210;
            }
            goto LABEL_234;
          }
LABEL_210:
          RtlAcquireSRWLockExclusive(&gTblPtrsLock);
          v86 = *(_QWORD *)((char *)TblPtrs + v85);
          if ( v86 )
          {
            while ( *(_DWORD *)v86 != v15 )
            {
              v86 = *(_QWORD *)(v86 + 72);
              if ( !v86 )
                goto LABEL_229;
            }
            goto LABEL_212;
          }
LABEL_229:
          if ( v15 - 50000 <= 0x270F )
          {
            LibFileName[0] = 0;
            if ( (unsigned int)GetCodePageDLLPathName(v15, LibFileName) || !(unsigned int)NlsIsDll(LibFileName) )
            {
              NlsSectionPtr = -1073741515;
              goto LABEL_231;
            }
            v124 = SetErrorMode(0x8003u);
            SetErrorMode(v124 | 0x8003);
            *(_QWORD *)UTF8StringActualByteCount = LoadLibraryExW(LibFileName, 0LL, 0);
            v125 = *(HMODULE *)UTF8StringActualByteCount;
            SetErrorMode(v124);
            if ( !v125 )
            {
              NlsSectionPtr = -1073741515;
              goto LABEL_231;
            }
            NlsDllCodePageTranslation = (DWORD (__stdcall *)(DWORD, DWORD, LPSTR, int, LPWSTR, int, LPCPINFO))GetProcAddress(v125, "NlsDllCodePageTranslation");
            if ( !NlsDllCodePageTranslation )
            {
              FreeLibrary(*(HMODULE *)UTF8StringActualByteCount);
              NlsSectionPtr = -1073741511;
              goto LABEL_231;
            }
            NlsSectionPtr = 0;
          }
          else
          {
            NlsSectionPtr = NtGetNlsSectionPtr(0xBu, v15, 0LL, &SectionPointer, SectionSize);
            if ( NlsSectionPtr < 0 )
              goto LABEL_231;
            *(_QWORD *)UTF8StringActualByteCount = 0LL;
          }
          v145 = SectionPointer;
          Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x50uLL);
          v104 = Heap;
          if ( Heap )
          {
            *(_DWORD *)Heap = v15;
            if ( NlsDllCodePageTranslation )
            {
              Heap[1] = NlsDllCodePageTranslation;
              Heap[8] = *(_QWORD *)UTF8StringActualByteCount;
            }
            else if ( v15 <= 0x4AF || v15 - 1202 <= 0x2A2D || v15 - 12002 <= 0xBB7D )
            {
              v126 = (char *)v145;
              v127 = *(unsigned __int16 *)v145;
              v128 = (char *)v145 + 2 * v127;
              v129 = *v128 + v127;
              Heap[2] = (char *)v145 + 2;
              Heap[3] = v128 + 1;
              if ( v128[257] )
              {
                v131 = 515LL;
                Heap[4] = v128 + 258;
                v130 = 514LL;
              }
              else
              {
                v130 = 258LL;
                v131 = 259LL;
              }
              v132 = &v128[v130];
              v104[5] = v132;
              if ( *v132 )
                v104[6] = &v128[v131];
              v104[7] = &v126[2 * v129 + 2];
            }
            else
            {
              Heap[2] = 0LL;
              Heap[1] = 0LL;
            }
            v86 = (__int64)v104;
            v105 = *(_QWORD *)((char *)TblPtrs + v85);
            v106 = v105;
            if ( v105 )
            {
              while ( *(_DWORD *)v106 != v15 )
              {
                v106 = *(_QWORD *)(v106 + 72);
                if ( !v106 )
                  goto LABEL_297;
              }
            }
            else
            {
LABEL_297:
              v104[9] = v105;
              *(_QWORD *)((char *)TblPtrs + v85) = v104;
            }
LABEL_212:
            RtlReleaseSRWLockExclusive(&gTblPtrsLock);
            goto LABEL_234;
          }
LABEL_231:
          RtlReleaseSRWLockExclusive(&gTblPtrsLock);
          if ( NlsSectionPtr )
            goto LABEL_232;
LABEL_234:
          RtlAcquireSRWLockExclusive(&gTblPtrsLock);
          if ( !gMacCodePage )
          {
            gMacCodePage = Value;
            gpMACCPHashN = v86;
          }
          RtlReleaseSRWLockExclusive(&gTblPtrsLock);
          v15 = gMacCodePage;
          goto LABEL_72;
        }
        v145 = 0LL;
        *(_QWORD *)&DestinationString.Length = 0LL;
        if ( v15 == 51949 )
        {
          v79 = 20949;
        }
        else if ( v15 == 38598 )
        {
          v79 = 28598;
        }
        else
        {
          v79 = v15;
          if ( v15 == 3 )
          {
            UTF8StringActualByteCount[0] = NtCurrentTeb()->CurrentLocale;
            v87 = NlsValidateLocale(UTF8StringActualByteCount, 0LL);
            if ( v87 )
              v79 = *(unsigned __int16 *)(*(_QWORD *)(v87 + 40) + 110LL);
          }
        }
        if ( v79 == gAnsiCodePage )
        {
          NlsDllCodePageTranslation = (DWORD (__stdcall *)(DWORD, DWORD, LPSTR, int, LPWSTR, int, LPCPINFO))gpACPHashN;
          goto LABEL_73;
        }
        if ( v79 == gOemCodePage )
        {
          NlsDllCodePageTranslation = (DWORD (__stdcall *)(DWORD, DWORD, LPSTR, int, LPWSTR, int, LPCPINFO))gpOEMCPHashN;
          goto LABEL_73;
        }
        v80 = (char *)TblPtrs;
        if ( !TblPtrs )
        {
          if ( BasepIsSecureProcess )
            goto LABEL_256;
          RtlAcquireSRWLockExclusive(&gTblPtrsLock);
          v93 = TblPtrs;
          if ( !TblPtrs )
          {
            v93 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x628uLL);
            TblPtrs = v93;
          }
          RtlReleaseSRWLockExclusive(&gTblPtrsLock);
          if ( !v93 || (v80 = (char *)TblPtrs) == 0LL )
          {
LABEL_256:
            NlsDllCodePageTranslation = 0LL;
            goto LABEL_73;
          }
        }
        v81 = 8LL * (v79 % 0xC5);
        NlsDllCodePageTranslation = *(DWORD (__stdcall **)(DWORD, DWORD, LPSTR, int, LPWSTR, int, LPCPINFO))&v80[v81];
        if ( NlsDllCodePageTranslation )
        {
          while ( *(_DWORD *)NlsDllCodePageTranslation != v79 )
          {
            NlsDllCodePageTranslation = (DWORD (__stdcall *)(DWORD, DWORD, LPSTR, int, LPWSTR, int, LPCPINFO))*((_QWORD *)NlsDllCodePageTranslation + 9);
            if ( !NlsDllCodePageTranslation )
              goto LABEL_190;
          }
          goto LABEL_73;
        }
LABEL_190:
        RtlAcquireSRWLockExclusive(&gTblPtrsLock);
        NlsDllCodePageTranslation = *(DWORD (__stdcall **)(DWORD, DWORD, LPSTR, int, LPWSTR, int, LPCPINFO))((char *)TblPtrs + v81);
        if ( NlsDllCodePageTranslation )
        {
          while ( *(_DWORD *)NlsDllCodePageTranslation != v79 )
          {
            NlsDllCodePageTranslation = (DWORD (__stdcall *)(DWORD, DWORD, LPSTR, int, LPWSTR, int, LPCPINFO))*((_QWORD *)NlsDllCodePageTranslation + 9);
            if ( !NlsDllCodePageTranslation )
              goto LABEL_253;
          }
          goto LABEL_192;
        }
LABEL_253:
        if ( v79 - 50000 <= 0x270F )
        {
          LibFileName[0] = 0;
          if ( (unsigned int)GetCodePageDLLPathName(v79, LibFileName) || !(unsigned int)NlsIsDll(LibFileName) )
          {
            v95 = -1073741515;
            goto LABEL_255;
          }
          v115 = SetErrorMode(0x8003u);
          SetErrorMode(v115 | 0x8003);
          Handle = LoadLibraryExW(LibFileName, 0LL, 0);
          SetErrorMode(v115);
          v116 = (HMODULE)Handle;
          if ( !Handle )
          {
            v95 = -1073741515;
            goto LABEL_255;
          }
          SectionPointer = GetProcAddress((HMODULE)Handle, "NlsDllCodePageTranslation");
          if ( !SectionPointer )
          {
            FreeLibrary(v116);
            v95 = -1073741511;
            goto LABEL_255;
          }
          v95 = 0;
        }
        else
        {
          v95 = NtGetNlsSectionPtr(0xBu, v79, 0LL, &v145, (PULONG)&DestinationString.Length);
          if ( v95 < 0 )
            goto LABEL_255;
          Handle = 0LL;
          SectionPointer = 0LL;
        }
        *(_QWORD *)SectionSize = v145;
        v96 = (DWORD (__stdcall *)(DWORD, DWORD, LPSTR, int, LPWSTR, int, LPCPINFO))RtlAllocateHeap(
                                                                                      NtCurrentPeb()->ProcessHeap,
                                                                                      8u,
                                                                                      0x50uLL);
        v97 = v96;
        if ( v96 )
        {
          *(_DWORD *)v96 = v79;
          if ( SectionPointer )
          {
            *((_QWORD *)v96 + 1) = SectionPointer;
            *((_QWORD *)v96 + 8) = Handle;
          }
          else if ( v79 <= 0x4AF || v79 - 1202 <= 0x2A2D || v79 - 12002 <= 0xBB7D )
          {
            v117 = *(unsigned __int16 **)SectionSize;
            v118 = (unsigned __int16)**(_WORD **)SectionSize;
            v119 = (_WORD *)(*(_QWORD *)SectionSize + 2 * v118);
            v120 = *v119 + v118;
            *((_QWORD *)v96 + 2) = *(_QWORD *)SectionSize + 2LL;
            *((_QWORD *)v96 + 3) = v119 + 1;
            if ( v119[257] )
            {
              v122 = 515LL;
              *((_QWORD *)v96 + 4) = v119 + 258;
              v121 = 514LL;
            }
            else
            {
              v121 = 258LL;
              v122 = 259LL;
            }
            v123 = &v119[v121];
            *((_QWORD *)v97 + 5) = v123;
            if ( *v123 )
              *((_QWORD *)v97 + 6) = &v119[v122];
            *((_QWORD *)v97 + 7) = &v117[v120 + 1];
          }
          else
          {
            *((_QWORD *)v96 + 2) = 0LL;
            *((_QWORD *)v96 + 1) = 0LL;
          }
          NlsDllCodePageTranslation = v97;
          v98 = *(_QWORD *)((char *)TblPtrs + v81);
          v99 = v98;
          if ( v98 )
          {
            while ( *(_DWORD *)v99 != v79 )
            {
              v99 = *(_QWORD *)(v99 + 72);
              if ( !v99 )
                goto LABEL_276;
            }
          }
          else
          {
LABEL_276:
            *((_QWORD *)v97 + 9) = v98;
            *(_QWORD *)((char *)TblPtrs + v81) = v97;
          }
LABEL_192:
          RtlReleaseSRWLockExclusive(&gTblPtrsLock);
          goto LABEL_73;
        }
LABEL_255:
        RtlReleaseSRWLockExclusive(&gTblPtrsLock);
        if ( !v95 )
          goto LABEL_73;
        goto LABEL_256;
      }
LABEL_182:
      NlsDllCodePageTranslation = (DWORD (__stdcall *)(DWORD, DWORD, LPSTR, int, LPWSTR, int, LPCPINFO))gpACPHashN;
      goto LABEL_73;
    }
    if ( gAnsiCodePage == 65001 )
    {
      v15 = 65001;
      goto LABEL_182;
    }
    CurrentLocale = NtCurrentTeb()->CurrentLocale;
    v89 = (_QWORD *)CheckSpecialLocales(CurrentLocale);
    if ( v89 )
    {
LABEL_224:
      if ( *(unsigned __int16 *)(v89[5] + 110LL) <= 3u )
      {
        v15 = 65001;
        goto LABEL_168;
      }
      v15 = *(unsigned __int16 *)(v89[5] + 110LL);
      goto LABEL_167;
    }
    LocaleHashNode = *((_QWORD *)::P
                     + (((unsigned __int8)CurrentLocale ^ (unsigned __int8)((CurrentLocale ^ ((unsigned __int64)(unsigned int)CurrentLocale >> 7)) >> 7)) & 0x7F));
    if ( LocaleHashNode )
    {
      while ( *(_DWORD *)LocaleHashNode != (_DWORD)CurrentLocale )
      {
        LocaleHashNode = *(_QWORD *)(LocaleHashNode + 88);
        if ( !LocaleHashNode )
          goto LABEL_279;
      }
    }
    else
    {
LABEL_279:
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      LocaleHashNode = FindLocaleHashNode(CurrentLocale);
      if ( !LocaleHashNode )
        LocaleHashNode = MakeLocHashNode(v100);
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      if ( !LocaleHashNode )
        goto LABEL_282;
    }
    v89 = *(_QWORD **)(LocaleHashNode + 104);
    if ( v89 )
      goto LABEL_224;
LABEL_282:
    if ( !IsUnspecifiedLcid(CurrentLocale) )
      goto LABEL_168;
    v89 = GetCurrentNlsCache(v102, v101)[2];
    if ( !v89 )
      goto LABEL_168;
    goto LABEL_224;
  }
LABEL_4:
  if ( v15 >= 0xEA60 )
  {
    if ( v15 - 65000 <= 1
      && cchWideChar
      && cbMultiByte >= 0
      && lpWideCharStr
      && (!cbMultiByte || v10 && lpWideCharStr != v10)
      && (v15 != 65000 || !v12 && !v8) )
    {
      v17 = 0;
      if ( cchWideChar <= -1 )
      {
        v19 = lpWideCharStr;
        for ( i = lpWideCharStr; *v19; i = v19 )
        {
          if ( !*++v19 )
            break;
          v19 = i + 2;
          if ( !i[2] )
            break;
          v19 = i + 3;
          if ( !i[3] )
            break;
          v19 = i + 4;
          if ( !i[4] )
            break;
          v19 = i + 5;
          if ( !i[5] )
            break;
          v19 = i + 6;
          if ( !i[6] )
            break;
          v19 = i + 7;
          if ( !i[7] )
            break;
          v19 = i + 8;
          if ( !i[8] )
            break;
          v19 = i + 9;
          if ( !i[9] )
            break;
          v19 = i + 10;
          if ( !i[10] )
            break;
          v19 = i + 11;
          if ( !i[11] )
            break;
          v19 = i + 12;
          if ( !i[12] )
            break;
          v19 = i + 13;
          if ( !i[13] )
            break;
          v19 = i + 14;
          if ( !i[14] )
            break;
          v19 = i + 15;
          if ( !i[15] )
            break;
          v19 = i + 16;
        }
        cchWideChar = v19 - lpWideCharStr + 1;
      }
      v21 = v15 - 65000;
      if ( v21 )
      {
        if ( v21 != 1 )
          return v17;
        if ( (v14 & 0xFFFFF90F) == 0 )
        {
          v22 = 0LL;
          UTF8StringActualByteCount[0] = 0;
          if ( cbMultiByte )
            v22 = (CHAR *)v10;
          v23 = RtlUnicodeToUTF8N(v22, cbMultiByte, UTF8StringActualByteCount, lpWideCharStr, 2 * cchWideChar);
          if ( v23 < 0 )
          {
            v24 = 122;
            if ( v23 != -1073741789 )
              v24 = 87;
            v16 = v24;
            goto LABEL_7;
          }
          v17 = UTF8StringActualByteCount[0];
          if ( !UTF8StringActualByteCount[0] )
          {
            SetLastError_0(0);
            v17 = UTF8StringActualByteCount[0];
          }
          if ( v142 )
            *v142 = v23 == 263;
          if ( v23 == 263 && (dwFlags & 0x80u) != 0 )
          {
            v16 = 1113;
            goto LABEL_7;
          }
          if ( v17 <= 0x7FFFFFFF )
            return v17;
          goto LABEL_6;
        }
      }
      else if ( !v14 )
      {
        return UnicodeToUTF7(lpWideCharStr, (unsigned int)cchWideChar, v10, (unsigned int)cbMultiByte);
      }
      v16 = 1004;
      goto LABEL_7;
    }
LABEL_6:
    v16 = 87;
LABEL_7:
    SetLastError_0(v16);
    return 0;
  }
  if ( v15 - 12000 <= 1 || v15 - 1200 <= 1 )
    goto LABEL_6;
  if ( !cchWideChar )
    goto LABEL_336;
  v49 = cbMultiByte;
  if ( cbMultiByte < 0 || !lpWideCharStr || cbMultiByte && (!v10 || lpWideCharStr == v10) )
    goto LABEL_336;
  if ( cchWideChar <= -1 )
  {
    v107 = lpWideCharStr;
    v108 = lpWideCharStr;
    if ( *lpWideCharStr )
    {
      do
      {
        if ( !*++v107 )
          break;
        v107 = v108 + 2;
        if ( !v108[2] )
          break;
        v107 = v108 + 3;
        if ( !v108[3] )
          break;
        v107 = v108 + 4;
        if ( !v108[4] )
          break;
        v107 = v108 + 5;
        if ( !v108[5] )
          break;
        v107 = v108 + 6;
        if ( !v108[6] )
          break;
        v107 = v108 + 7;
        if ( !v108[7] )
          break;
        v107 = v108 + 8;
        if ( !v108[8] )
          break;
        v107 = v108 + 9;
        if ( !v108[9] )
          break;
        v107 = v108 + 10;
        if ( !v108[10] )
          break;
        v107 = v108 + 11;
        if ( !v108[11] )
          break;
        v107 = v108 + 12;
        if ( !v108[12] )
          break;
        v107 = v108 + 13;
        if ( !v108[13] )
          break;
        v107 = v108 + 14;
        if ( !v108[14] )
          break;
        v107 = v108 + 15;
        if ( !v108[15] )
          break;
        v109 = v108[16] == 0;
        v107 = v108 + 16;
        v108 += 16;
      }
      while ( !v109 );
    }
    cchWideChar = v107 - lpWideCharStr + 1;
  }
  if ( !NlsDllCodePageTranslation )
  {
    if ( v15 == 42 )
    {
      if ( v14 )
      {
        v112 = 1004;
        goto LABEL_337;
      }
      if ( !v12 && !v8 )
      {
        if ( !cbMultiByte )
          return cchWideChar;
        if ( cbMultiByte >= cchWideChar )
        {
          for ( j = 0; j < cchWideChar; ++j )
          {
            v114 = lpWideCharStr[j];
            if ( v114 > 0x1Fu && (unsigned __int16)(v114 + 4064) > 0xDFu )
            {
              SetLastError_0(0x459u);
              return 0;
            }
            *((_BYTE *)v10 + j) = v114;
          }
          return cchWideChar;
        }
        SetLastError_0(0x7Au);
        return 0;
      }
    }
LABEL_336:
    v112 = 87;
LABEL_337:
    SetLastError_0(v112);
    return 0;
  }
  v110 = (__int64 (__fastcall *)(_QWORD, _QWORD, const WCHAR *))*((_QWORD *)NlsDllCodePageTranslation + 1);
  if ( !v110 )
  {
    v111 = v14 & 0x200;
    if ( ((v14 & 0x200) != 0 || (v14 & 0x70) == 0) && (v14 & 0xFFFFF98F) == 0 )
    {
      if ( v12 || v8 )
      {
        v139 = 0;
      }
      else
      {
        v139 = 1;
        if ( (v14 & 0x200) == 0 )
          return GetMBNoDefault(
                   (_DWORD)NlsDllCodePageTranslation,
                   (_DWORD)lpWideCharStr,
                   (int)lpWideCharStr + 2 * cchWideChar,
                   (_DWORD)v10,
                   cbMultiByte,
                   v14);
      }
      v50 = *((_QWORD *)NlsDllCodePageTranslation + 2);
      P = 0LL;
      v133 = *(_WORD *)(v50 + 4);
      if ( (v14 & 0x200) != 0 )
      {
        v31 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * cchWideChar);
        P = v31;
        v32 = (const WCHAR *)v31;
        if ( v31 )
        {
          UTF8StringActualByteCount[0] = cchWideChar;
          v33 = cchWideChar;
          v34 = lpWideCharStr;
          v35 = (WCHAR *)v31;
          if ( cchWideChar > 1 )
          {
            do
            {
              v36 = v34[1];
              v37 = 0;
              v38 = *v34;
              for ( k = 701; ; k = v43 )
              {
                while ( 1 )
                {
                  if ( v37 > k )
                  {
                    v44 = v35 + 1;
LABEL_88:
                    v45 = *v34;
                    v46 = -1;
                    v47 = 2LL;
                    goto LABEL_89;
                  }
                  v40 = (k + v37) / 2;
                  if ( v38 == LegacyCompositionTable[3 * v40 + 1] )
                    break;
                  if ( v38 >= LegacyCompositionTable[3 * v40 + 1] )
                    v37 = v40 + 1;
                  else
                    k = v40 - 1;
                }
                v41 = LegacyCompositionTable[3 * v40 + 2];
                if ( v36 == v41 )
                  break;
                v42 = v40 + 1;
                v43 = v40 - 1;
                if ( v36 >= v41 )
                {
                  v37 = v42;
                  v43 = k;
                }
              }
              v45 = LegacyCompositionTable[3 * v40];
              v44 = v35 + 1;
              if ( !v45 )
                goto LABEL_88;
              v46 = -2;
              v47 = 4LL;
LABEL_89:
              v34 = (LPCWCH)((char *)v34 + v47);
              UTF8StringActualByteCount[0] += v46;
              v33 = UTF8StringActualByteCount[0];
              *v35 = v45;
              v35 = v44;
            }
            while ( v33 > 1 );
            v32 = (const WCHAR *)P;
          }
          if ( v33 > 0 )
            *v35++ = *v34;
          v10 = (const WCHAR *)v140;
          v48 = v35 - v32;
          if ( (unsigned int)(v48 - 1) <= 0x7FFFFFFD )
          {
            cchWideChar = v48;
            lpWideCharStr = v32;
          }
        }
        else
        {
          SetLastError_0(0xEu);
        }
        v49 = cbMultiByte;
        v12 = (unsigned __int16 *)v144;
        v14 = dwFlags;
        v8 = v142;
      }
      if ( !v139 && v12 )
      {
        v54 = *((_QWORD *)NlsDllCodePageTranslation + 6);
        if ( v54 && *(_WORD *)(v54 + 2LL * *(unsigned __int8 *)v12) )
        {
          v51 = _byteswap_ushort(*v12);
          v133 = v51;
        }
        else
        {
          v51 = *(unsigned __int8 *)v12;
          v133 = v51;
        }
      }
      else
      {
        v51 = v133;
      }
      v52 = &v146;
      if ( v8 )
        v52 = v8;
      v53 = &lpWideCharStr[cchWideChar];
      *v52 = 0;
      if ( !v111 )
      {
        cchWideChar = GetMBDefault(
                        (_DWORD)NlsDllCodePageTranslation,
                        (_DWORD)lpWideCharStr,
                        (int)lpWideCharStr + 2 * cchWideChar,
                        (_DWORD)v10,
                        v49,
                        v51,
                        (__int64)v52,
                        v14);
        goto LABEL_105;
      }
      cchWideChar = 0;
      UTF8StringActualByteCount[0] = 0;
      if ( lpWideCharStr >= v53 )
        goto LABEL_105;
      v55 = *(_WORD *)(*((_QWORD *)NlsDllCodePageTranslation + 2) + 2LL);
      if ( !v49 )
      {
        if ( v55 == 1 )
        {
          v66 = v14 & 0x10;
          v67 = v14 & 0x400;
          v68 = dwFlags & 0x50;
          v136 = v68;
          do
          {
            if ( v68
              && (v74 = *(_WORD *)(qword_1803AFCA0
                                 + 6LL
                                 * *(unsigned __int8 *)((*lpWideCharStr & 0xF)
                                                      + qword_1803AFCA8
                                                      + *(unsigned __int16 *)(qword_1803AFCA8
                                                                            + 2
                                                                            * (((unsigned __int64)(unsigned __int8)*lpWideCharStr >> 4)
                                                                             + ((unsigned __int64)*(unsigned __int16 *)(qword_1803AFCA8 + 2LL * HIBYTE(*lpWideCharStr)) >> 1))))
                                 + 4),
                  (v74 & 1) != 0)
              && v74 >= 0 )
            {
              v71 = 0;
              if ( !v66 )
              {
                *v52 = 1;
                LOBYTE(v71) = cchWideChar < 1;
              }
            }
            else
            {
              v69 = *(unsigned __int8 *)(*lpWideCharStr + *((_QWORD *)NlsDllCodePageTranslation + 7));
              if ( v67 )
              {
                _mm_lfence();
                if ( *(_WORD *)(*((_QWORD *)NlsDllCodePageTranslation + 3) + 2 * v69) != *lpWideCharStr )
                  LOBYTE(v69) = *(_BYTE *)(*((_QWORD *)NlsDllCodePageTranslation + 2) + 4LL);
              }
              v70 = *((_QWORD *)NlsDllCodePageTranslation + 2);
              if ( (_BYTE)v69 == *(_BYTE *)(v70 + 4) && *lpWideCharStr != *(_WORD *)(v70 + 8) )
                *v52 = 1;
              v71 = 1;
            }
            cchWideChar += v71;
            ++lpWideCharStr;
            v68 = v136;
          }
          while ( lpWideCharStr < v53 );
        }
        else
        {
          v56 = v14 | 0x80000000;
          v135 = v56;
          do
          {
            MBCompMB = GetMBCompMB(
                         (_DWORD)NlsDllCodePageTranslation,
                         v56,
                         (_DWORD)lpWideCharStr,
                         (unsigned int)&v139,
                         (__int64)&v139 + 2,
                         cchWideChar,
                         v51,
                         (__int64)v52,
                         (__int64)UTF8StringActualByteCount);
            v51 = v133;
            cchWideChar += MBCompMB;
            v56 = v135;
            ++lpWideCharStr;
          }
          while ( lpWideCharStr < v53 );
        }
        goto LABEL_105;
      }
      v58 = (unsigned __int64)v10 + v49;
      if ( v55 == 1 )
      {
        v59 = v140;
        UTF8StringActualByteCount[0] = v14 & 0x10;
        while ( 1 )
        {
          if ( (v14 & 0x50) == 0 )
            goto LABEL_123;
          v65 = *(_WORD *)(qword_1803AFCA0
                         + 6LL
                         * *(unsigned __int8 *)((*lpWideCharStr & 0xF)
                                              + qword_1803AFCA8
                                              + *(unsigned __int16 *)(qword_1803AFCA8
                                                                    + 2
                                                                    * (((unsigned __int64)(unsigned __int8)*lpWideCharStr >> 4)
                                                                     + ((unsigned __int64)*(unsigned __int16 *)(qword_1803AFCA8 + 2LL * HIBYTE(*lpWideCharStr)) >> 1))))
                         + 4);
          if ( (v65 & 1) == 0 || v65 < 0 )
            break;
          v59 = v140;
          if ( UTF8StringActualByteCount[0] )
          {
            v63 = 0;
            v64 = 0LL;
          }
          else
          {
            v73 = v140;
            if ( cchWideChar >= 1 && (dwFlags & 0x80000000) == 0 )
              v73 = v140 - 1;
            if ( (unsigned __int64)v73 >= v58 )
            {
LABEL_145:
              if ( lpWideCharStr >= v53 )
                goto LABEL_105;
LABEL_148:
              SetLastError_0(0x7Au);
              cchWideChar = 0;
              goto LABEL_105;
            }
            *v52 = 1;
            *v73 = v133;
            if ( cchWideChar < 1 )
              goto LABEL_126;
            v63 = 0;
            v64 = 0LL;
          }
LABEL_127:
          ++lpWideCharStr;
          cchWideChar += v63;
          if ( lpWideCharStr >= v53 )
            goto LABEL_105;
          v59 += v64;
          v140 = v59;
        }
        v59 = v140;
LABEL_123:
        if ( (unsigned __int64)v59 >= v58 )
          goto LABEL_145;
        v60 = *(_BYTE *)(*lpWideCharStr + *((_QWORD *)NlsDllCodePageTranslation + 7));
        *v59 = v60;
        if ( (v14 & 0x400) != 0 )
        {
          _mm_lfence();
          if ( *(_WORD *)(*((_QWORD *)NlsDllCodePageTranslation + 3) + 2LL * (unsigned __int8)*v59) != *lpWideCharStr )
          {
            v60 = *(_BYTE *)(*((_QWORD *)NlsDllCodePageTranslation + 2) + 4LL);
            *v59 = v60;
          }
        }
        v61 = *((_QWORD *)NlsDllCodePageTranslation + 2);
        v62 = *(_WORD *)(v61 + 4);
        if ( v60 == (_BYTE)v62 && *lpWideCharStr != *(_WORD *)(v61 + 8) )
        {
          *v52 = 1;
          if ( v62 != v133 )
            *v59 = v133;
        }
LABEL_126:
        v63 = 1;
        v64 = 1LL;
        goto LABEL_127;
      }
      do
      {
        v72 = GetMBCompMB(
                (_DWORD)NlsDllCodePageTranslation,
                v14,
                (_DWORD)lpWideCharStr,
                (_DWORD)v10,
                v58,
                cchWideChar,
                v51,
                (__int64)v52,
                (__int64)UTF8StringActualByteCount);
        if ( UTF8StringActualByteCount[0] )
          goto LABEL_148;
        v51 = v133;
        cchWideChar += v72;
        v14 = dwFlags;
        ++lpWideCharStr;
        LODWORD(v10) = v72 + (_DWORD)v10;
      }
      while ( lpWideCharStr < v53 );
LABEL_105:
      if ( P )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      return cchWideChar;
    }
    goto LABEL_349;
  }
  if ( v12 || v8 )
    goto LABEL_336;
  if ( (v14 & 0xFFFFFF7F) != 0 )
  {
LABEL_349:
    SetLastError_0(0x3ECu);
    return 0;
  }
  return v110(v15, v14 | 0x80000000, v10);
}
