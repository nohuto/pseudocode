/*
 * XREFs of WideCharToMultiByte @ 0x1800413A0
 * Callers:
 *     ?GetEscapeStringSize@@YAHPEBGKPEAK@Z @ 0x18002CE50 (-GetEscapeStringSize@@YAHPEBGKPEAK@Z.c)
 *     ?EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z @ 0x1800314C0 (-EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z.c)
 *     ?EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z @ 0x180031740 (-EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z.c)
 *     ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x180037838 (-_SetStr@ShStrA@@AEAAJPEBGK@Z.c)
 *     NlsEnumUnicodeToAnsi @ 0x1800566F8 (NlsEnumUnicodeToAnsi.c)
 *     LCMapStringA @ 0x18005D1E0 (LCMapStringA.c)
 *     GetLocaleInfoA @ 0x18005EB50 (GetLocaleInfoA.c)
 *     ??$parse_string@G@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x180080C44 (--$parse_string@G@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 *     GetAcceptLanguagesA @ 0x180087BC0 (GetAcceptLanguagesA.c)
 *     K32GetModuleBaseNameA @ 0x1800B8D70 (K32GetModuleBaseNameA.c)
 *     K32GetModuleFileNameExA @ 0x1800B90C0 (K32GetModuleFileNameExA.c)
 *     QueryFullProcessImageNameA @ 0x1800E6A60 (QueryFullProcessImageNameA.c)
 *     K32GetProcessImageFileNameA @ 0x1800F6E20 (K32GetProcessImageFileNameA.c)
 *     FastWideCharStringToMultiByteString @ 0x180132190 (FastWideCharStringToMultiByteString.c)
 *     vhwprintf_s @ 0x180138D98 (vhwprintf_s.c)
 *     CallBackConvertToAscii @ 0x18013BEB0 (CallBackConvertToAscii.c)
 *     K32GetMappedFileNameA @ 0x18013C250 (K32GetMappedFileNameA.c)
 *     ?save_string@callback_parser@fc_tson@@AEAAJPEBDIPEAGG@Z @ 0x18017F5F0 (-save_string@callback_parser@fc_tson@@AEAAJPEBDIPEAGG@Z.c)
 * Callees:
 *     GetProcAddress @ 0x180009F50 (GetProcAddress.c)
 *     CheckSpecialLocales @ 0x18000CB10 (CheckSpecialLocales.c)
 *     MakeLocHashNode @ 0x18000E084 (MakeLocHashNode.c)
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     AllocCodePageHashTable @ 0x180017B4C (AllocCodePageHashTable.c)
 *     SetErrorMode @ 0x180018990 (SetErrorMode.c)
 *     LoadLibraryExW @ 0x180019530 (LoadLibraryExW.c)
 *     FreeLibrary @ 0x180019720 (FreeLibrary.c)
 *     IsUnspecifiedLcid @ 0x18003B9F0 (IsUnspecifiedLcid.c)
 *     FindLocaleHashNode @ 0x18003C620 (FindLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x18003EC70 (GetCurrentNlsCache.c)
 *     NlsValidateLocale @ 0x180040690 (NlsValidateLocale.c)
 *     GetMBNoDefault @ 0x180042CB0 (GetMBNoDefault.c)
 *     GetMBDefault @ 0x180043080 (GetMBDefault.c)
 *     GetMBCompMB @ 0x180043720 (GetMBCompMB.c)
 *     UnicodeToUTF7 @ 0x18008F11C (UnicodeToUTF7.c)
 *     GetCodePageDLLPathName @ 0x180123D6C (GetCodePageDLLPathName.c)
 *     NlsIsDll @ 0x180125A70 (NlsIsDll.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  LPBOOL v8; // r13
  __int64 v9; // r15
  LPSTR v10; // r10
  const WCHAR *v11; // r14
  unsigned __int16 *v13; // r8
  DWORD v14; // r11d
  UINT v15; // esi
  __int64 v16; // r12
  const WCHAR *i; // rax
  UINT v18; // esi
  CHAR *v20; // rcx
  NTSTATUS v21; // ebx
  ULONG v22; // ecx
  DWORD v23; // ecx
  DWORD v24; // eax
  __int64 v25; // rax
  WCHAR *v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rdx
  char *v29; // r9
  WCHAR v30; // ax
  WCHAR *v31; // rax
  HANDLE v32; // rbx
  NTSTATUS v33; // r8d
  bool v34; // sf
  _QWORD *v35; // r13
  __int64 v36; // r12
  __int64 v37; // r13
  LCID *v38; // rax
  NTSTATUS NlsSectionPtr; // ebx
  UINT v40; // ebx
  _QWORD *Heap; // rax
  _QWORD *v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rax
  int v45; // esi
  const WCHAR *v46; // rbx
  PVOID v47; // rax
  const WCHAR *v48; // rcx
  char *v49; // rdx
  WCHAR *v50; // r13
  WCHAR v51; // r11
  int v52; // r8d
  WCHAR v53; // r10
  int v54; // r9d
  int v55; // eax
  __int64 v56; // rdx
  bool v57; // cf
  WCHAR v58; // ax
  WCHAR *v59; // rcx
  int v60; // r13d
  __int64 v61; // rdx
  int v62; // r9d
  __int16 v63; // dx
  LPBOOL v64; // rbx
  const WCHAR *v65; // rdi
  __int64 v66; // rcx
  __int64 v67; // rax
  int v68; // esi
  __int16 v69; // cx
  unsigned int v70; // r11d
  int MBCompMB; // eax
  CHAR *v72; // r8
  unsigned __int64 v73; // r13
  __int64 v74; // r9
  LPSTR v75; // r8
  bool v76; // zf
  __int64 v77; // rdx
  __int64 v78; // rax
  __int16 v79; // cx
  __int64 v80; // rax
  CHAR v81; // cl
  unsigned __int8 v82; // r13
  __int64 v83; // r8
  unsigned __int8 v84; // dl
  __int64 v85; // rax
  __int16 v86; // cx
  int v87; // eax
  int v88; // eax
  WCHAR *v89; // rax
  __int64 v90; // rcx
  WCHAR *v91; // rax
  WCHAR *v92; // rcx
  __int64 v93; // rdx
  WCHAR v94; // ax
  ULONG v95; // r13d
  _QWORD *v96; // r8
  LCID *v97; // rax
  struct _TEB *v98; // rax
  __int64 CurrentLocale; // r12
  _DWORD *v100; // rax
  __int64 LocaleHashNode; // rbx
  NTSTATUS v102; // ebx
  PVOID v103; // rbx
  UINT v104; // ebx
  _QWORD *v105; // rax
  _QWORD *v106; // rdx
  unsigned __int64 v107; // rcx
  __int64 v108; // r8
  __int64 v109; // rax
  __int64 v110; // rcx
  const WCHAR *j; // rdi
  __int64 (__fastcall *v112)(_QWORD, _QWORD, LPSTR); // rax
  DWORD v113; // ecx
  WCHAR v114; // ax
  unsigned __int16 *v115; // r9
  __int64 v116; // r8
  _WORD *v117; // rcx
  unsigned __int16 v118; // r8
  _WORD *v119; // rax
  _WORD *v120; // rcx
  unsigned __int16 *v121; // r8
  __int64 v122; // r9
  _WORD *v123; // rcx
  unsigned __int16 v124; // r9
  _WORD *v125; // rax
  _WORD *v126; // rcx
  __int16 v127; // [rsp+50h] [rbp-B0h]
  unsigned __int8 v128; // [rsp+54h] [rbp-ACh] BYREF
  char v129[2]; // [rsp+56h] [rbp-AAh] BYREF
  signed int v130; // [rsp+58h] [rbp-A8h]
  ULONG UTF8StringActualByteCount[2]; // [rsp+60h] [rbp-A0h] BYREF
  ULONG Value; // [rsp+68h] [rbp-98h] BYREF
  HMODULE hModule; // [rsp+70h] [rbp-90h]
  LPSTR v134; // [rsp+78h] [rbp-88h]
  DWORD (__stdcall *NlsDllCodePageTranslation)(DWORD, DWORD, LPSTR, int, LPWSTR, int, LPCPINFO); // [rsp+80h] [rbp-80h]
  HANDLE KeyHandle; // [rsp+88h] [rbp-78h] BYREF
  LPCCH v137; // [rsp+90h] [rbp-70h]
  ULONG ResultLength; // [rsp+98h] [rbp-68h] BYREF
  int v139; // [rsp+9Ch] [rbp-64h] BYREF
  LPBOOL v140; // [rsp+A0h] [rbp-60h]
  PVOID P; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v142; // [rsp+B0h] [rbp-50h]
  PVOID SectionPointer; // [rsp+B8h] [rbp-48h] BYREF
  PVOID v144; // [rsp+C0h] [rbp-40h] BYREF
  ULONG SectionSize[2]; // [rsp+C8h] [rbp-38h] BYREF
  ULONG v146[2]; // [rsp+D0h] [rbp-30h] BYREF
  LPCWCH v147; // [rsp+D8h] [rbp-28h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+E0h] [rbp-20h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+110h] [rbp+10h] BYREF
  _UNICODE_STRING ValueName; // [rsp+120h] [rbp+20h] BYREF
  _UNICODE_STRING String; // [rsp+130h] [rbp+30h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+140h] [rbp+40h] BYREF
  int v153; // [rsp+144h] [rbp+44h]
  unsigned int v154; // [rsp+148h] [rbp+48h]
  __int64 v155; // [rsp+14Ch] [rbp+4Ch]
  WCHAR SourceString[512]; // [rsp+360h] [rbp+260h] BYREF
  WCHAR LibFileName[512]; // [rsp+760h] [rbp+660h] BYREF
  WCHAR v158[512]; // [rsp+B60h] [rbp+A60h] BYREF

  v8 = lpUsedDefaultChar;
  v9 = 0LL;
  v10 = lpMultiByteStr;
  v11 = lpWideCharStr;
  v147 = lpWideCharStr;
  v13 = (unsigned __int16 *)lpDefaultChar;
  v14 = dwFlags;
  v137 = lpDefaultChar;
  v15 = CodePage;
  v130 = dwFlags;
  v16 = 0LL;
  v140 = lpUsedDefaultChar;
  v134 = lpMultiByteStr;
  v139 = 0;
  P = 0LL;
  if ( CodePage >= 0xEA60 )
  {
LABEL_35:
    if ( v15 >= 0xEA60 )
      goto LABEL_4;
LABEL_36:
    if ( v15 == 1200 )
      goto LABEL_4;
LABEL_37:
    if ( v15 == 1201 )
      goto LABEL_4;
    goto LABEL_38;
  }
  if ( CodePage != 12001 )
  {
    switch ( CodePage )
    {
      case 0x4B0u:
        goto LABEL_36;
      case 0x4B1u:
        goto LABEL_37;
      case 0x2EE0u:
LABEL_38:
        if ( v15 != 12000 )
          goto LABEL_3;
LABEL_4:
        if ( v15 - 65000 > 1
          || !cchWideChar
          || cbMultiByte < 0
          || !v11
          || cbMultiByte && (!v10 || v11 == (const WCHAR *)v10)
          || v15 == 65000 && (v13 || v8) )
        {
LABEL_53:
          v23 = 87;
LABEL_55:
          SetLastError_0(v23);
          return v9;
        }
        if ( cchWideChar <= -1 )
        {
          for ( i = v11; *i; ++i )
          {
            if ( !*++i )
              break;
            if ( !*++i )
              break;
            if ( !*++i )
              break;
            if ( !*++i )
              break;
            if ( !*++i )
              break;
            if ( !*++i )
              break;
            if ( !*++i )
              break;
            if ( !*++i )
              break;
            if ( !*++i )
              break;
            if ( !*++i )
              break;
            if ( !*++i )
              break;
            if ( !*++i )
              break;
            if ( !*++i )
              break;
            if ( !*++i )
              break;
            if ( !*++i )
              break;
          }
          cchWideChar = i - v11 + 1;
        }
        v18 = v15 - 65000;
        if ( v18 )
        {
          if ( v18 != 1 )
            return v9;
          if ( (v14 & 0xFFFFF90F) == 0 )
          {
            UTF8StringActualByteCount[0] = 0;
            v20 = 0LL;
            if ( cbMultiByte )
              v20 = v10;
            v21 = RtlUnicodeToUTF8N(v20, cbMultiByte, UTF8StringActualByteCount, v11, 2 * cchWideChar);
            if ( v21 < 0 )
            {
              v24 = 122;
              if ( v21 != -1073741789 )
                v24 = 87;
              SetLastError_0(v24);
              return v9;
            }
            v22 = UTF8StringActualByteCount[0];
            if ( !UTF8StringActualByteCount[0] )
            {
              SetLastError_0(0);
              v22 = UTF8StringActualByteCount[0];
            }
            if ( v8 )
              *v8 = v21 == 263;
            if ( v21 == 263 && (v130 & 0x80u) != 0 )
            {
              SetLastError_0(0x459u);
              return v9;
            }
            if ( v22 > 0x7FFFFFFF )
              goto LABEL_53;
            LODWORD(v9) = v22;
            return v9;
          }
        }
        else if ( !v14 )
        {
          LODWORD(v9) = UnicodeToUTF7(v11, (unsigned int)cchWideChar, v10, (unsigned int)cbMultiByte);
          return v9;
        }
        v23 = 1004;
        goto LABEL_55;
      case 3u:
        if ( gAnsiCodePage == 65001 )
        {
          v15 = 65001;
          goto LABEL_33;
        }
        v98 = NtCurrentTeb();
        CurrentLocale = v98->CurrentLocale;
        v100 = CheckSpecialLocales(v98->CurrentLocale);
        if ( !v100 )
        {
          LocaleHashNode = *((_QWORD *)::P
                           + (((unsigned __int8)CurrentLocale ^ (unsigned __int8)((CurrentLocale ^ ((unsigned __int64)(unsigned int)CurrentLocale >> 7)) >> 7)) & 0x7F));
          if ( !LocaleHashNode )
            goto LABEL_398;
          do
          {
            if ( *(_DWORD *)LocaleHashNode == (_DWORD)CurrentLocale )
              break;
            LocaleHashNode = *(_QWORD *)(LocaleHashNode + 88);
          }
          while ( LocaleHashNode );
          if ( !LocaleHashNode )
          {
LABEL_398:
            RtlAcquireSRWLockExclusive(&gTblPtrsLock);
            LocaleHashNode = FindLocaleHashNode(CurrentLocale);
            if ( !LocaleHashNode )
              LocaleHashNode = MakeLocHashNode(v110);
            RtlReleaseSRWLockExclusive(&gTblPtrsLock);
            if ( !LocaleHashNode )
              goto LABEL_397;
          }
          v100 = *(_DWORD **)(LocaleHashNode + 104);
          if ( !v100 )
          {
LABEL_397:
            if ( !IsUnspecifiedLcid(CurrentLocale) || (v100 = GetCurrentNlsCache()[2]) == 0LL )
            {
LABEL_236:
              if ( v15 != gAnsiCodePage )
              {
                if ( v15 == 65001 )
                  goto LABEL_277;
                if ( v15 == 1 )
                {
                  v15 = gOemCodePage;
                  v16 = gpOEMCPHashN;
                  goto LABEL_34;
                }
                if ( v15 == gOemCodePage )
                {
                  v16 = gpOEMCPHashN;
                  goto LABEL_34;
                }
                if ( v15 == 42 )
                  goto LABEL_277;
                if ( v15 == 2 )
                {
                  v15 = gMacCodePage;
                  Value = 0;
                  String = 0LL;
                  if ( gMacCodePage )
                    goto LABEL_78;
                  if ( !hCodePageKey )
                  {
                    KeyHandle = 0LL;
                    v92 = SourceString;
                    v93 = 512LL;
                    memset(&ObjectAttributes, 0, 44);
                    DestinationString = 0LL;
                    do
                    {
                      if ( v93 == -2147483134 )
                        break;
                      v94 = *(WCHAR *)((char *)v92
                                     + (char *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control"
                                     - (char *)SourceString);
                      if ( !v94 )
                        break;
                      *v92++ = v94;
                      --v93;
                    }
                    while ( v93 );
                    v89 = v92 - 1;
                    if ( v93 )
                      v89 = v92;
                    *v89 = 0;
                    if ( !v93 )
                      goto LABEL_77;
                    v90 = 512LL;
                    v91 = SourceString;
                    do
                    {
                      if ( !*v91 )
                        break;
                      ++v91;
                      --v90;
                    }
                    while ( v90 );
                    v25 = 512 - v90;
                    if ( !v90 )
                      goto LABEL_77;
                    v26 = &SourceString[v25];
                    v27 = 512 - v25;
                    if ( v25 != 512 )
                    {
                      v28 = 2147483646LL;
                      v29 = (char *)((char *)L"\\Nls\\Codepage" - (char *)v26);
                      do
                      {
                        if ( !v28 )
                          break;
                        v30 = *(WCHAR *)((char *)v26 + (_QWORD)v29);
                        if ( !v30 )
                          break;
                        *v26 = v30;
                        --v28;
                        ++v26;
                        --v27;
                      }
                      while ( v27 );
                    }
                    v31 = v26 - 1;
                    if ( v27 )
                      v31 = v26;
                    *v31 = 0;
                    if ( !v27 )
                      goto LABEL_77;
                    RtlInitUnicodeString(&DestinationString, SourceString);
                    ObjectAttributes.Length = 48;
                    ObjectAttributes.ObjectName = &DestinationString;
                    ObjectAttributes.RootDirectory = 0LL;
                    ObjectAttributes.Attributes = 64;
                    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
                    if ( NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes) < 0 )
                    {
                      KeyHandle = 0LL;
LABEL_77:
                      SetLastError_0(0x3F1u);
                      v15 = 10000;
LABEL_78:
                      v16 = gpMACCPHashN;
                      goto LABEL_34;
                    }
                    if ( _InterlockedCompareExchange64(
                           (volatile signed __int64 *)&hCodePageKey,
                           (signed __int64)KeyHandle,
                           0LL) )
                    {
                      NtClose(KeyHandle);
                    }
                  }
                  v32 = hCodePageKey;
                  Value = 0;
                  ResultLength = 0;
                  ValueName = 0LL;
                  RtlInitUnicodeString(&ValueName, L"MACCP");
                  memset_0(KeyValueInformation, 0, 0x214uLL);
                  v33 = NtQueryValueKey(
                          v32,
                          &ValueName,
                          KeyValueFullInformation,
                          KeyValueInformation,
                          0x214u,
                          &ResultLength);
                  if ( v153 == 1 )
                  {
                    v34 = v33 < 0;
                    if ( v33 < 0 )
                      goto LABEL_87;
                    if ( (v155 & 1) == 0
                      && (unsigned int)v155 >= 2
                      && !*(_WORD *)&KeyValueInformation[2 * ((unsigned __int64)(unsigned int)v155 >> 1) - 2 + v154] )
                    {
                      v34 = v33 < 0;
LABEL_87:
                      if ( !v34 )
                        v33 = 0;
                      if ( v33 >= 0 )
                      {
                        RtlInitUnicodeString(&String, (PCWSTR)&KeyValueInformation[v154]);
                        if ( RtlUnicodeStringToInteger(&String, 0xAu, &Value) )
                          goto LABEL_94;
                      }
                    }
                  }
                  v15 = Value;
                  if ( Value )
                  {
                    if ( Value == 65001 )
                    {
                      gpMACCPHashN = 0LL;
                      v16 = 0LL;
                      gMacCodePage = 65001;
                      goto LABEL_34;
                    }
LABEL_95:
                    SectionPointer = 0LL;
                    hModule = 0LL;
                    NlsDllCodePageTranslation = 0LL;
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
                        v38 = NlsValidateLocale(UTF8StringActualByteCount, 0);
                        if ( v38 )
                          v15 = *(unsigned __int16 *)(*((_QWORD *)v38 + 5) + 110LL);
                        break;
                    }
                    if ( v15 == gAnsiCodePage )
                      goto LABEL_115;
                    if ( v15 == gOemCodePage )
                    {
                      v37 = gpOEMCPHashN;
                      goto LABEL_116;
                    }
                    v35 = TblPtrs;
                    if ( !TblPtrs && (!AllocCodePageHashTable() || (v35 = TblPtrs) == 0LL) )
                    {
LABEL_114:
                      Value = gAnsiCodePage;
LABEL_115:
                      v37 = gpACPHashN;
                      goto LABEL_116;
                    }
                    v36 = v15 % 0xC5;
                    v37 = v35[v36];
                    if ( v37 )
                    {
                      while ( *(_DWORD *)v37 != v15 )
                      {
                        v37 = *(_QWORD *)(v37 + 72);
                        if ( !v37 )
                          goto LABEL_102;
                      }
                      goto LABEL_116;
                    }
LABEL_102:
                    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
                    v37 = *((_QWORD *)TblPtrs + v36);
                    if ( v37 )
                    {
                      while ( *(_DWORD *)v37 != v15 )
                      {
                        v37 = *(_QWORD *)(v37 + 72);
                        if ( !v37 )
                          goto LABEL_111;
                      }
                      goto LABEL_104;
                    }
LABEL_111:
                    if ( v15 - 50000 <= 0x270F )
                    {
                      LibFileName[0] = 0;
                      NlsDllCodePageTranslation = 0LL;
                      if ( (unsigned int)GetCodePageDLLPathName(v15, LibFileName)
                        || !(unsigned int)NlsIsDll(LibFileName) )
                      {
                        NlsSectionPtr = -1073741515;
                        goto LABEL_113;
                      }
                      v40 = SetErrorMode(0x8003u);
                      SetErrorMode(v40 | 0x8003);
                      hModule = LoadLibraryExW(LibFileName, 0LL, 0);
                      SetErrorMode(v40);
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
LABEL_113:
                        RtlReleaseSRWLockExclusive(&gTblPtrsLock);
                        if ( NlsSectionPtr )
                          goto LABEL_114;
LABEL_116:
                        RtlAcquireSRWLockExclusive(&gTblPtrsLock);
                        if ( !gMacCodePage )
                        {
                          gMacCodePage = Value;
                          gpMACCPHashN = v37;
                        }
                        RtlReleaseSRWLockExclusive(&gTblPtrsLock);
                        v15 = gMacCodePage;
                        goto LABEL_78;
                      }
                    }
                    else
                    {
                      NlsSectionPtr = NtGetNlsSectionPtr(0xBu, v15, 0LL, &SectionPointer, SectionSize);
                      if ( NlsSectionPtr < 0 )
                        goto LABEL_113;
                    }
                    *(_QWORD *)UTF8StringActualByteCount = SectionPointer;
                    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x50uLL);
                    v42 = Heap;
                    if ( Heap )
                    {
                      *(_DWORD *)Heap = v15;
                      if ( NlsDllCodePageTranslation )
                      {
                        Heap[1] = NlsDllCodePageTranslation;
                        Heap[8] = hModule;
                      }
                      else if ( v15 <= 0x4AF || v15 - 1202 <= 0x2A2D || v15 - 12002 <= 0xBB7D )
                      {
                        v121 = *(unsigned __int16 **)UTF8StringActualByteCount;
                        v122 = (unsigned __int16)**(_WORD **)UTF8StringActualByteCount;
                        v123 = (_WORD *)(*(_QWORD *)UTF8StringActualByteCount + 2 * v122);
                        v124 = *v123 + v122;
                        Heap[2] = *(_QWORD *)UTF8StringActualByteCount + 2LL;
                        v125 = v123 + 1;
                        v42[3] = v123 + 1;
                        v126 = v123 + 258;
                        if ( v125[256] )
                        {
                          v42[4] = v126;
                          v126 += 256;
                        }
                        v42[5] = v126;
                        if ( *v126 )
                          v42[6] = v126 + 1;
                        v42[7] = &v121[v124 + 1];
                      }
                      else
                      {
                        Heap[2] = 0LL;
                        Heap[1] = 0LL;
                      }
                      v37 = (__int64)v42;
                      v43 = *((_QWORD *)TblPtrs + v36);
                      v44 = v43;
                      if ( v43 )
                      {
                        while ( *(_DWORD *)v44 != v15 )
                        {
                          v44 = *(_QWORD *)(v44 + 72);
                          if ( !v44 )
                            goto LABEL_139;
                        }
                      }
                      else
                      {
LABEL_139:
                        v42[9] = v43;
                        *((_QWORD *)TblPtrs + v36) = v42;
                      }
LABEL_104:
                      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
                      goto LABEL_116;
                    }
                    goto LABEL_113;
                  }
LABEL_94:
                  v15 = 10000;
                  Value = 10000;
                  goto LABEL_95;
                }
                v144 = 0LL;
                v95 = v15;
                hModule = 0LL;
                NlsDllCodePageTranslation = 0LL;
                *(_QWORD *)v146 = 0LL;
                switch ( v15 )
                {
                  case 0xCAEDu:
                    v95 = 20949;
                    break;
                  case 0x96C6u:
                    v95 = 28598;
                    break;
                  case 3u:
                    UTF8StringActualByteCount[0] = NtCurrentTeb()->CurrentLocale;
                    v97 = NlsValidateLocale(UTF8StringActualByteCount, 0);
                    if ( v97 )
                      v95 = *(unsigned __int16 *)(*((_QWORD *)v97 + 5) + 110LL);
                    break;
                }
                if ( v95 == gAnsiCodePage )
                {
                  v16 = gpACPHashN;
                  goto LABEL_34;
                }
                if ( v95 == gOemCodePage )
                {
                  v16 = gpOEMCPHashN;
                  goto LABEL_34;
                }
                v96 = TblPtrs;
                if ( !TblPtrs )
                {
                  if ( BasepIsSecureProcess )
                    goto LABEL_277;
                  RtlAcquireSRWLockExclusive(&gTblPtrsLock);
                  v103 = TblPtrs;
                  if ( !TblPtrs )
                  {
                    v103 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x628uLL);
                    TblPtrs = v103;
                  }
                  RtlReleaseSRWLockExclusive(&gTblPtrsLock);
                  if ( !v103 || (v96 = TblPtrs) == 0LL )
                  {
LABEL_277:
                    v16 = 0LL;
                    goto LABEL_34;
                  }
                }
                v142 = v95 % 0xC5;
                v16 = v96[v142];
                if ( v16 )
                {
                  while ( *(_DWORD *)v16 != v95 )
                  {
                    v16 = *(_QWORD *)(v16 + 72);
                    if ( !v16 )
                      goto LABEL_256;
                  }
                  goto LABEL_34;
                }
LABEL_256:
                RtlAcquireSRWLockExclusive(&gTblPtrsLock);
                v16 = *((_QWORD *)TblPtrs + v95 % 0xC5);
                if ( v16 )
                {
                  while ( *(_DWORD *)v16 != v95 )
                  {
                    v16 = *(_QWORD *)(v16 + 72);
                    if ( !v16 )
                      goto LABEL_274;
                  }
                  goto LABEL_258;
                }
LABEL_274:
                if ( v95 - 50000 <= 0x270F )
                {
                  v158[0] = 0;
                  NlsDllCodePageTranslation = 0LL;
                  if ( (unsigned int)GetCodePageDLLPathName(v95, v158) || !(unsigned int)NlsIsDll(v158) )
                  {
                    v102 = -1073741515;
                    goto LABEL_276;
                  }
                  v104 = SetErrorMode(0x8003u);
                  SetErrorMode(v104 | 0x8003);
                  hModule = LoadLibraryExW(v158, 0LL, 0);
                  SetErrorMode(v104);
                  if ( hModule )
                  {
                    NlsDllCodePageTranslation = (DWORD (__stdcall *)(DWORD, DWORD, LPSTR, int, LPWSTR, int, LPCPINFO))GetProcAddress(hModule, "NlsDllCodePageTranslation");
                    if ( NlsDllCodePageTranslation )
                    {
                      v102 = 0;
                    }
                    else
                    {
                      v102 = -1073741511;
                      FreeLibrary(hModule);
                    }
                  }
                  else
                  {
                    v102 = -1073741515;
                  }
                  if ( v102 < 0 )
                  {
LABEL_276:
                    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
                    if ( !v102 )
                      goto LABEL_34;
                    goto LABEL_277;
                  }
                }
                else
                {
                  v102 = NtGetNlsSectionPtr(0xBu, v95, 0LL, &v144, v146);
                  if ( v102 < 0 )
                    goto LABEL_276;
                }
                *(_QWORD *)UTF8StringActualByteCount = v144;
                v105 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x50uLL);
                v106 = v105;
                if ( v105 )
                {
                  *(_DWORD *)v105 = v95;
                  if ( NlsDllCodePageTranslation )
                  {
                    v105[1] = NlsDllCodePageTranslation;
                    v105[8] = hModule;
                  }
                  else if ( v95 <= 0x4AF || v95 - 1202 <= 0x2A2D || v95 - 12002 <= 0xBB7D )
                  {
                    v115 = *(unsigned __int16 **)UTF8StringActualByteCount;
                    v116 = (unsigned __int16)**(_WORD **)UTF8StringActualByteCount;
                    v117 = (_WORD *)(*(_QWORD *)UTF8StringActualByteCount + 2 * v116);
                    v118 = *v117 + v116;
                    v105[2] = *(_QWORD *)UTF8StringActualByteCount + 2LL;
                    v119 = v117 + 1;
                    v106[3] = v117 + 1;
                    v120 = v117 + 258;
                    if ( v119[256] )
                    {
                      v106[4] = v120;
                      v120 += 256;
                    }
                    v106[5] = v120;
                    if ( *v120 )
                      v106[6] = v120 + 1;
                    v106[7] = &v115[v118 + 1];
                  }
                  else
                  {
                    v105[2] = 0LL;
                    v105[1] = 0LL;
                  }
                  v16 = (__int64)v106;
                  v107 = v142;
                  v108 = *((_QWORD *)TblPtrs + v142);
                  v109 = v108;
                  if ( v108 )
                  {
                    while ( *(_DWORD *)v109 != v95 )
                    {
                      v109 = *(_QWORD *)(v109 + 72);
                      if ( !v109 )
                        goto LABEL_303;
                    }
                  }
                  else
                  {
LABEL_303:
                    v106[9] = v108;
                    *((_QWORD *)TblPtrs + v107) = v106;
                  }
LABEL_258:
                  RtlReleaseSRWLockExclusive(&gTblPtrsLock);
                  goto LABEL_34;
                }
                goto LABEL_276;
              }
LABEL_33:
              v16 = gpACPHashN;
LABEL_34:
              v13 = (unsigned __int16 *)v137;
              v10 = v134;
              v14 = v130;
              v8 = v140;
              goto LABEL_35;
            }
          }
        }
        v15 = *(unsigned __int16 *)(*((_QWORD *)v100 + 5) + 110LL);
        if ( v15 <= 3 )
        {
          v15 = 65001;
          goto LABEL_236;
        }
        break;
    }
    if ( !v15 )
    {
      v15 = gAnsiCodePage;
      v16 = gpACPHashN;
      goto LABEL_34;
    }
    goto LABEL_236;
  }
LABEL_3:
  if ( v15 == 12001 )
    goto LABEL_4;
  if ( !cchWideChar )
    goto LABEL_350;
  v62 = cbMultiByte;
  if ( cbMultiByte < 0 || !v11 || cbMultiByte && (!v10 || v11 == (const WCHAR *)v10) )
    goto LABEL_350;
  if ( cchWideChar <= -1 )
  {
    for ( j = v11; *j; ++j )
    {
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
    }
    cchWideChar = j - v11 + 1;
  }
  if ( v16 )
  {
    v112 = *(__int64 (__fastcall **)(_QWORD, _QWORD, LPSTR))(v16 + 8);
    if ( !v112 )
    {
      v60 = v14 & 0x200;
      LODWORD(hModule) = v60;
      if ( ((v14 & 0x200) != 0 || (v14 & 0x70) == 0) && (v14 & 0xFFFFF98F) == 0 )
      {
        if ( v13 || v140 )
        {
          UTF8StringActualByteCount[0] = 0;
        }
        else
        {
          UTF8StringActualByteCount[0] = 1;
          if ( (v14 & 0x200) == 0 )
            return GetMBNoDefault(v16, (_DWORD)v11, (int)v11 + 2 * cchWideChar, (_DWORD)v10, cbMultiByte, v14);
        }
        v127 = *(_WORD *)(*(_QWORD *)(v16 + 16) + 4LL);
        if ( (v14 & 0x200) != 0 )
        {
          v45 = cchWideChar;
          v46 = v11;
          v47 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * cchWideChar);
          P = v47;
          v48 = (const WCHAR *)v47;
          if ( v47 )
          {
            v142 = (unsigned __int64)v47;
            v49 = (char *)v47;
            if ( cchWideChar > 1 )
            {
              v50 = (WCHAR *)v47;
              do
              {
                v51 = v46[1];
                v52 = 0;
                v53 = *v46;
                v54 = 701;
                while ( 1 )
                {
                  if ( v52 > v54 )
                  {
                    v59 = v50 + 1;
                    v49 = (char *)(v50 + 1);
                    goto LABEL_153;
                  }
                  v55 = (v54 + v52) / 2;
                  v56 = 6LL * v55;
                  v57 = v53 < *(_WORD *)((char *)&LegacyCompositionTable + v56 + 2);
                  if ( v53 == *(_WORD *)((char *)&LegacyCompositionTable + v56 + 2) )
                  {
                    v57 = v51 < *(_WORD *)((char *)&LegacyCompositionTable + v56 + 4);
                    if ( v51 == *(_WORD *)((char *)&LegacyCompositionTable + v56 + 4) )
                      break;
                  }
                  if ( v57 )
                    v54 = v55 - 1;
                  else
                    v52 = v55 + 1;
                }
                v58 = *(_WORD *)((char *)&LegacyCompositionTable + v56);
                v59 = v50 + 1;
                v49 = (char *)(v50 + 1);
                if ( !v58 )
                {
LABEL_153:
                  ++v46;
                  v58 = v53;
                  --v45;
                  goto LABEL_154;
                }
                v46 += 2;
                v45 -= 2;
LABEL_154:
                *v50 = v58;
                v50 = v59;
              }
              while ( v45 > 1 );
              v11 = v147;
              v60 = (int)hModule;
              v48 = (const WCHAR *)P;
            }
            if ( v45 > 0 )
            {
              *(_WORD *)v49 = *v46;
              v49 += 2;
            }
            v61 = (v49 - (char *)v48) >> 1;
            if ( (unsigned int)(v61 - 1) <= 0x7FFFFFFD )
            {
              cchWideChar = v61;
              v11 = v48;
            }
            v62 = cbMultiByte;
            v13 = (unsigned __int16 *)v137;
            v14 = v130;
          }
          else
          {
            SetLastError_0(0xEu);
            v62 = cbMultiByte;
            v13 = (unsigned __int16 *)v137;
            v14 = v130;
          }
        }
        if ( !UTF8StringActualByteCount[0] && v13 )
        {
          v66 = *(_QWORD *)(v16 + 48);
          if ( v66 && *(_WORD *)(v66 + 2LL * *(unsigned __int8 *)v13) )
          {
            v63 = _byteswap_ushort(*v13);
            v127 = v63;
          }
          else
          {
            v63 = *(unsigned __int8 *)v13;
            v127 = v63;
          }
        }
        else
        {
          v63 = v127;
        }
        v64 = &v139;
        if ( v140 )
          v64 = v140;
        *v64 = 0;
        v65 = &v11[cchWideChar];
        if ( !v60 )
        {
          LODWORD(v9) = GetMBDefault(v16, (_DWORD)v11, (_DWORD)v65, (_DWORD)v134, v62, v63, (__int64)v64, v14);
          goto LABEL_171;
        }
        v67 = *(_QWORD *)(v16 + 16);
        v68 = 0;
        UTF8StringActualByteCount[0] = 0;
        v69 = *(_WORD *)(v67 + 2);
        if ( !v62 )
        {
          v70 = v14 | 0x80000000;
          v130 = v70;
          if ( v11 >= v65 )
            goto LABEL_197;
          if ( v69 == 1 )
          {
            v82 = v127;
            do
            {
              if ( (v70 & 0x50) != 0
                && (*(_WORD *)(qword_1803AED00
                             + 6LL
                             * *(unsigned __int8 *)((*v11 & 0xF)
                                                  + qword_1803AED08
                                                  + *(unsigned __int16 *)(qword_1803AED08
                                                                        + 2
                                                                        * (((unsigned __int64)(unsigned __int8)*v11 >> 4)
                                                                         + ((unsigned __int64)*(unsigned __int16 *)(qword_1803AED08 + 2 * ((unsigned __int64)*v11 >> 8)) >> 1))))
                             + 4) & 0x8001) == 1 )
              {
                v87 = 0;
                if ( (v130 & 0x10) == 0 )
                {
                  *v64 = 1;
                  v128 = v82;
                  LOBYTE(v87) = v68 < 1;
                }
              }
              else
              {
                v83 = *v11;
                v84 = *(_BYTE *)(v83 + *(_QWORD *)(v16 + 56));
                v128 = v84;
                if ( (v130 & 0x400) != 0 )
                {
                  _mm_lfence();
                  v84 = v128;
                  LOWORD(v83) = *v11;
                  if ( *(_WORD *)(*(_QWORD *)(v16 + 24) + 2LL * v128) != *v11 )
                  {
                    v84 = *(_BYTE *)(*(_QWORD *)(v16 + 16) + 4LL);
                    v128 = v84;
                  }
                }
                v85 = *(_QWORD *)(v16 + 16);
                v86 = *(_WORD *)(v85 + 4);
                if ( v84 == (_BYTE)v86 && (_WORD)v83 != *(_WORD *)(v85 + 8) )
                {
                  *v64 = 1;
                  v82 = v127;
                  if ( v86 != v127 )
                    v128 = v127;
                }
                v87 = 1;
              }
              v68 += v87;
              ++v11;
            }
            while ( v11 < v65 );
            LODWORD(v9) = v68;
          }
          else
          {
            do
            {
              MBCompMB = GetMBCompMB(
                           v16,
                           v70,
                           (_DWORD)v11,
                           (unsigned int)&v128,
                           (__int64)v129,
                           v68,
                           v63,
                           (__int64)v64,
                           (__int64)UTF8StringActualByteCount);
              v63 = v127;
              v68 += MBCompMB;
              v70 = v130;
              ++v11;
            }
            while ( v11 < v65 );
            LODWORD(v9) = v68;
          }
          goto LABEL_171;
        }
        v72 = v134;
        v73 = (unsigned __int64)&v134[v62];
        if ( v11 >= v65 )
          goto LABEL_197;
        if ( v69 != 1 )
        {
          while ( 1 )
          {
            v88 = GetMBCompMB(
                    v16,
                    v14,
                    (_DWORD)v11,
                    (_DWORD)v72,
                    v73,
                    v68,
                    v63,
                    (__int64)v64,
                    (__int64)UTF8StringActualByteCount);
            if ( UTF8StringActualByteCount[0] )
              break;
            v68 += v88;
            v63 = v127;
            ++v11;
            v14 = v130;
            LODWORD(v72) = v88 + (_DWORD)v134;
            v134 += v88;
            if ( v11 >= v65 )
              goto LABEL_197;
          }
LABEL_211:
          SetLastError_0(0x7Au);
LABEL_171:
          if ( P )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
          return v9;
        }
        v74 = qword_1803AED08;
        while ( 1 )
        {
          if ( (v14 & 0x50) != 0
            && (*(_WORD *)(qword_1803AED00
                         + 6LL
                         * *(unsigned __int8 *)((*v11 & 0xF)
                                              + v74
                                              + *(unsigned __int16 *)(v74
                                                                    + 2
                                                                    * (((unsigned __int64)(unsigned __int8)*v11 >> 4)
                                                                     + ((unsigned __int64)*(unsigned __int16 *)(v74 + 2 * ((unsigned __int64)*v11 >> 8)) >> 1))))
                         + 4) & 0x8001) == 1 )
          {
            if ( (v130 & 0x10) != 0 )
            {
              v75 = v134;
              LODWORD(v80) = 0;
              goto LABEL_196;
            }
            if ( v68 >= 1 && v130 >= 0 )
              v72 = v134 - 1;
            if ( (unsigned __int64)v72 >= v73 )
            {
LABEL_210:
              if ( v11 < v65 )
                goto LABEL_211;
LABEL_197:
              LODWORD(v9) = v68;
              goto LABEL_171;
            }
            *v64 = 1;
            *v72 = v127;
            v75 = v134;
            v80 = v68 < 1;
          }
          else
          {
            v75 = v134;
            if ( (unsigned __int64)v134 >= v73 )
              goto LABEL_210;
            v76 = (v130 & 0x400) == 0;
            LOBYTE(v77) = *(_BYTE *)(*v11 + *(_QWORD *)(v16 + 56));
            *v134 = v77;
            if ( !v76 )
            {
              _mm_lfence();
              v77 = (unsigned __int8)*v75;
              if ( *(_WORD *)(*(_QWORD *)(v16 + 24) + 2 * v77) != *v11 )
              {
                v81 = *(_BYTE *)(*(_QWORD *)(v16 + 16) + 4LL);
                *v75 = v81;
                LOBYTE(v77) = v81;
              }
            }
            v78 = *(_QWORD *)(v16 + 16);
            v79 = *(_WORD *)(v78 + 4);
            if ( (_BYTE)v77 == (_BYTE)v79 && *v11 != *(_WORD *)(v78 + 8) )
            {
              *v64 = 1;
              if ( v79 != v127 )
                *v75 = v127;
            }
            LODWORD(v80) = 1;
          }
          v74 = qword_1803AED08;
LABEL_196:
          v68 += v80;
          ++v11;
          v72 = &v75[(unsigned int)v80];
          v134 = v72;
          if ( v11 >= v65 )
            goto LABEL_197;
        }
      }
      goto LABEL_362;
    }
    if ( !v13 && !v8 )
    {
      if ( (v14 & 0xFFFFFF7F) != 0 )
      {
LABEL_362:
        SetLastError_0(0x3ECu);
        return 0;
      }
      return v112(v15, v14 | 0x80000000, v10);
    }
    goto LABEL_350;
  }
  if ( v15 != 42 )
    goto LABEL_350;
  if ( v14 )
  {
    v113 = 1004;
    goto LABEL_351;
  }
  if ( v13 || v8 )
  {
LABEL_350:
    v113 = 87;
LABEL_351:
    SetLastError_0(v113);
    return 0;
  }
  if ( cbMultiByte )
  {
    if ( cbMultiByte < cchWideChar )
    {
      SetLastError_0(0x7Au);
      return 0;
    }
    while ( v9 < cchWideChar )
    {
      v114 = v11[v9];
      if ( v114 >= 0x20u && (v114 > 0xF0FFu || v114 < 0xF020u) )
      {
        SetLastError_0(0x459u);
        return 0;
      }
      v10[v9] = v11[v9];
      ++v9;
    }
  }
  return cchWideChar;
}
