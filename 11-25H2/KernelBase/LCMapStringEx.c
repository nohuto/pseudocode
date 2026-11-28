/*
 * XREFs of LCMapStringEx @ 0x180012030
 * Callers:
 *     LCMapStringW @ 0x180011EB0 (LCMapStringW.c)
 *     CharLowerW @ 0x18002FA90 (CharLowerW.c)
 *     LCMapStringA @ 0x18005D1E0 (LCMapStringA.c)
 *     PathMatchSingleSpec @ 0x1800A4070 (PathMatchSingleSpec.c)
 *     CharUpperW @ 0x1800B6040 (CharUpperW.c)
 *     CharUpperA @ 0x1800BE250 (CharUpperA.c)
 *     CharUpperBuffA @ 0x1800BE3A0 (CharUpperBuffA.c)
 *     CharUpperBuffW @ 0x1800C9A20 (CharUpperBuffW.c)
 *     CharLowerA @ 0x1800CAE60 (CharLowerA.c)
 *     CharLowerBuffA @ 0x1800CAFD0 (CharLowerBuffA.c)
 *     CharLowerBuffW @ 0x1800DC620 (CharLowerBuffW.c)
 *     DnsHostnameToComputerNameExW @ 0x1801913F0 (DnsHostnameToComputerNameExW.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     GetSortNode @ 0x18000FE80 (GetSortNode.c)
 *     QueryRegDefaultSortingVersion @ 0x1800116B0 (QueryRegDefaultSortingVersion.c)
 *     QueryRegSortVersionDll @ 0x180011A10 (QueryRegSortVersionDll.c)
 *     GetNamedLocaleHashNode @ 0x180013790 (GetNamedLocaleHashNode.c)
 *     InsertFullWidthFormC @ 0x1800A1E2C (InsertFullWidthFormC.c)
 *     GetKatakana @ 0x1800A1F1C (GetKatakana.c)
 *     GetHiragana @ 0x1800A1F50 (GetHiragana.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __stdcall LCMapStringEx(
        LPCWSTR lpLocaleName,
        DWORD dwMapFlags,
        LPCWSTR lpSrcStr,
        int cchSrc,
        LPWSTR lpDestStr,
        int cchDest,
        LPNLSVERSIONINFO lpVersionInformation,
        LPVOID lpReserved,
        LPARAM sortHandle)
{
  LPWSTR v9; // r13
  __int64 v10; // rsi
  LPNLSVERSIONINFO v11; // r15
  WCHAR *v12; // rdi
  __int16 *v13; // r9
  __int64 n; // rbx
  int v15; // r12d
  DWORD v16; // r14d
  unsigned int v17; // r13d
  int v18; // ebx
  __int64 *v19; // rax
  __int64 *v20; // r8
  PVOID v21; // rax
  __int64 k; // rcx
  int v23; // eax
  DWORD v24; // ecx
  int result; // eax
  DWORD v26; // ecx
  __int64 v27; // r9
  LPARAM v28; // r10
  char *v29; // rdi
  unsigned __int64 v30; // r8
  WCHAR *i; // rax
  __int64 v32; // rdx
  signed __int64 v33; // rdi
  unsigned __int16 v34; // ax
  LPARAM v35; // rcx
  int v36; // r14d
  __int64 *v37; // r8
  PVOID SortNode; // rax
  int v39; // eax
  DWORD v40; // r10d
  LPCWSTR j; // rax
  __int64 v42; // r9
  __int64 v43; // r10
  PVOID Heap; // rax
  int v45; // ebx
  __int64 v46; // r15
  int v47; // ebx
  int v48; // eax
  DWORD v49; // r11d
  LPCWSTR ii; // rax
  __int64 v51; // r8
  LONG v52; // r9d
  __int64 v53; // r15
  __int64 v54; // r10
  __int64 v55; // r13
  int v56; // r14d
  LPARAM v57; // rcx
  __int64 *v58; // r8
  _QWORD *v59; // rax
  __int64 (__fastcall *v60)(_QWORD *, _QWORD, WCHAR *, _QWORD, LPWSTR); // r10
  WCHAR *m; // rcx
  const WCHAR *v62; // rsi
  LPWSTR v63; // rcx
  LPWSTR v64; // rbx
  WCHAR *v65; // rax
  LPWSTR *v66; // r13
  WCHAR *v67; // r12
  __int64 v68; // rdx
  __int64 v69; // r8
  signed __int64 v70; // rdi
  LPWSTR v71; // rcx
  WCHAR v72; // r8
  LPWSTR v73; // r11
  signed __int64 v74; // rdi
  unsigned int v75; // r8d
  __int16 v76; // cx
  __int16 v77; // ax
  DWORD v78; // r10d
  const WCHAR *v79; // rax
  LPWSTR v80; // rbx
  WCHAR *v81; // r13
  __int64 v82; // r9
  DWORD v83; // ecx
  __int16 v84; // r11
  __int64 v85; // r8
  WCHAR v86; // cx
  LPWSTR v87; // rsi
  int v88; // ebx
  int v89; // eax
  LPWSTR v90; // rsi
  __int64 v91; // rcx
  WCHAR Hiragana; // ax
  int v93; // eax
  unsigned int v94; // r8d
  ULONG v95; // eax
  LPWSTR v96; // r8
  WCHAR v97; // cx
  LPARAM v98; // r10
  char *v99; // rdi
  unsigned __int64 v100; // r8
  WCHAR SourceString[2]; // [rsp+50h] [rbp-B0h] BYREF
  LONG DestinationStringLength; // [rsp+54h] [rbp-ACh] BYREF
  LPARAM v103; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v104; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v105; // [rsp+68h] [rbp-98h]
  __int64 v106; // [rsp+70h] [rbp-90h]
  __int64 v107; // [rsp+78h] [rbp-88h]
  LONG v108; // [rsp+80h] [rbp-80h] BYREF
  WCHAR v109[2]; // [rsp+84h] [rbp-7Ch] BYREF
  __int16 *v110; // [rsp+88h] [rbp-78h]
  WCHAR *v111; // [rsp+90h] [rbp-70h]
  LPARAM v112; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v113[4]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v114[4]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v115[4]; // [rsp+E0h] [rbp-20h] BYREF
  LPWSTR v116; // [rsp+100h] [rbp+0h] BYREF
  PVOID P; // [rsp+108h] [rbp+8h]
  WCHAR *v118; // [rsp+110h] [rbp+10h] BYREF
  WCHAR DestinationString[8]; // [rsp+118h] [rbp+18h] BYREF
  _BYTE v120[12]; // [rsp+128h] [rbp+28h] BYREF
  char v121; // [rsp+134h] [rbp+34h] BYREF

  v9 = lpDestStr;
  LODWORD(v10) = cchSrc;
  v11 = lpVersionInformation;
  v110 = (__int16 *)lpLocaleName;
  v12 = (WCHAR *)lpSrcStr;
  v103 = (LPARAM)lpDestStr;
  v13 = (__int16 *)lpLocaleName;
  *(_QWORD *)DestinationString = lpReserved;
  n = 0LL;
  P = 0LL;
  if ( (!(_DWORD)v10 || !lpSrcStr) && (dwMapFlags & 0x20000000) == 0 )
    goto LABEL_89;
  v15 = cchDest;
  if ( cchDest < 0 || cchDest && !lpDestStr )
    goto LABEL_89;
  if ( lpSrcStr == lpDestStr && ((dwMapFlags & 0x300) == 0 || (dwMapFlags & 0xF00000) != 0) )
    goto LABEL_89;
  v16 = dwMapFlags & 0xBFFFFFFF;
  if ( (dwMapFlags & 0x26F40F06) == 0 )
    goto LABEL_76;
  if ( (dwMapFlags & 0x400) != 0 )
  {
    v35 = sortHandle;
    v36 = v16 ^ 0x8000000;
    v103 = sortHandle;
    if ( sortHandle )
    {
      if ( v13 )
        goto LABEL_89;
      if ( lpVersionInformation )
      {
        v26 = 87;
        goto LABEL_77;
      }
    }
    else if ( lpVersionInformation )
    {
      if ( lpVersionInformation->dwNLSVersionInfoSize != 32 && lpVersionInformation->dwNLSVersionInfoSize != 12 )
      {
LABEL_209:
        v26 = 122;
        goto LABEL_77;
      }
      goto LABEL_128;
    }
    if ( !g_definedDefaultSortVersion )
    {
      v104 = 32LL;
      v105 = 0LL;
      v106 = 0LL;
      v107 = 0LL;
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      if ( !g_definedDefaultSortVersion )
      {
        if ( (unsigned int)QueryRegDefaultSortingVersion((__int64)&v104)
          && QueryRegSortVersionDll((__int64)&v104, 0LL, 0) )
        {
          v47 = HIDWORD(v104);
        }
        else
        {
          v47 = 256;
          HIDWORD(v104) = 256;
        }
        dword_1803AD2FC = v47 | 0xFF;
        dword_1803AD300 = v47 | 0xFF;
        _InterlockedExchange(&g_definedDefaultSortVersion, 1);
      }
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      v35 = sortHandle;
      v13 = v110;
    }
    v11 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
LABEL_128:
    v37 = &v103;
    if ( !v35 )
      v37 = 0LL;
    SortNode = GetSortNode(v13, (__int128 *)v11, v37);
    if ( !SortNode )
      goto LABEL_89;
    result = (*((__int64 (__fastcall **)(PVOID, _QWORD, WCHAR *, _QWORD, LPWSTR, int, _QWORD, LPARAM))SortNode + 28))(
               SortNode,
               v36 & 0xFFFFF3FF,
               v12,
               (unsigned int)v10,
               lpDestStr,
               cchDest,
               *(_QWORD *)DestinationString,
               v103);
    LODWORD(n) = result;
    if ( !result )
      return 0;
    if ( !cchDest )
      return result;
    v16 = v36 & 0x800;
    if ( !v16 )
      return result;
    v12 = lpDestStr;
    LODWORD(v10) = result;
LABEL_71:
    if ( v16 == 2048 )
    {
      if ( !(_DWORD)v10 || !v12 || v15 && !v9 )
      {
        SetLastError_0(0x57u);
        LODWORD(v10) = 0;
        return v10;
      }
      if ( (int)v10 <= -1 )
      {
        for ( i = v12; *i; ++i )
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
        LODWORD(v10) = i - v12 + 1;
      }
      if ( !v15 )
        return v10;
      if ( v15 < (int)v10 )
      {
        SetLastError_0(0x7Au);
        return 0;
      }
      else
      {
        v32 = (int)v10;
        if ( (int)v10 <= 0 )
          return v10;
        v33 = (char *)v12 - (char *)v9;
        do
        {
          v34 = *(LPWSTR)((char *)v9++ + v33);
          *(v9 - 1) = HIBYTE(v34) | ((unsigned __int8)v34 << 8);
          --v32;
        }
        while ( v32 );
        return v10;
      }
    }
    if ( !v16 )
      return n;
LABEL_76:
    v26 = 1004;
LABEL_77:
    SetLastError_0(v26);
    return 0;
  }
  if ( (dwMapFlags & 0x20000000) != 0 )
  {
    if ( !lpDestStr || cchDest != 8 || (_DWORD)v10 || lpSrcStr || (dwMapFlags & 0x9FFFFFFF) != 0 )
      goto LABEL_89;
    result = sortHandle;
    if ( sortHandle )
    {
      *(_QWORD *)lpDestStr = sortHandle;
      return result;
    }
    v45 = 256;
    if ( lpVersionInformation )
    {
      if ( lpVersionInformation->dwNLSVersionInfoSize != 32 && lpVersionInformation->dwNLSVersionInfoSize != 12 )
        goto LABEL_338;
    }
    else
    {
      if ( !g_definedDefaultSortVersion )
      {
        v104 = 32LL;
        v105 = 0LL;
        v106 = 0LL;
        v107 = 0LL;
        RtlAcquireSRWLockExclusive(&gTblPtrsLock);
        if ( !g_definedDefaultSortVersion )
        {
          if ( (unsigned int)QueryRegDefaultSortingVersion((__int64)&v104)
            && QueryRegSortVersionDll((__int64)&v104, 0LL, 0) )
          {
            v89 = HIDWORD(v104);
          }
          else
          {
            v89 = 256;
            HIDWORD(v104) = 256;
          }
          dword_1803AD2FC = v89 | 0xFF;
          dword_1803AD300 = v89 | 0xFF;
          _InterlockedExchange(&g_definedDefaultSortVersion, 1);
        }
        RtlReleaseSRWLockExclusive(&gTblPtrsLock);
        v13 = v110;
      }
      v11 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
    }
    *(_QWORD *)lpDestStr = 0LL;
    if ( v13 && !*v13 )
    {
      if ( !v11 )
        goto LABEL_335;
      if ( !g_definedDefaultSortVersion )
      {
        v113[0] = 32LL;
        memset(&v113[1], 0, 24);
        RtlAcquireSRWLockExclusive(&gTblPtrsLock);
        if ( !g_definedDefaultSortVersion )
        {
          if ( (unsigned int)QueryRegDefaultSortingVersion((__int64)v113)
            && QueryRegSortVersionDll((__int64)v113, 0LL, 0) )
          {
            v45 = HIDWORD(v113[0]);
          }
          else
          {
            HIDWORD(v113[0]) = 256;
          }
          dword_1803AD2FC = v45 | 0xFF;
          dword_1803AD300 = v45 | 0xFF;
          _InterlockedExchange(&g_definedDefaultSortVersion, 1);
        }
        RtlReleaseSRWLockExclusive(&gTblPtrsLock);
        v13 = v110;
      }
      if ( ((dword_1803AD2FC ^ v11->dwNLSVersion) & 0xFFFFFF00) == 0 )
      {
LABEL_335:
        *(_QWORD *)lpDestStr = 16385LL;
        return 16385;
      }
    }
    if ( GetSortNode(v13, (__int128 *)v11, (__int64 *)lpDestStr) )
    {
      v46 = *(_QWORD *)lpDestStr;
      if ( *(_QWORD *)lpDestStr )
        return v46;
    }
    goto LABEL_205;
  }
  if ( (dwMapFlags & 0x40000) != 0 )
  {
    v56 = v16 ^ 0x8000000;
    if ( !lpDestStr || cchDest != 4 )
      goto LABEL_89;
    v57 = sortHandle;
    *(_QWORD *)DestinationString = sortHandle;
    if ( sortHandle )
    {
      if ( !v13 && !lpVersionInformation )
        goto LABEL_256;
LABEL_205:
      SetLastError_0(0x57u);
      LODWORD(v46) = 0;
      return v46;
    }
    if ( !lpVersionInformation )
    {
LABEL_256:
      if ( !g_definedDefaultSortVersion )
      {
        v104 = 32LL;
        v105 = 0LL;
        v106 = 0LL;
        v107 = 0LL;
        RtlAcquireSRWLockExclusive(&gTblPtrsLock);
        if ( !g_definedDefaultSortVersion )
        {
          if ( (unsigned int)QueryRegDefaultSortingVersion((__int64)&v104)
            && QueryRegSortVersionDll((__int64)&v104, 0LL, 0) )
          {
            v88 = HIDWORD(v104);
          }
          else
          {
            v88 = 256;
            HIDWORD(v104) = 256;
          }
          dword_1803AD2FC = v88 | 0xFF;
          dword_1803AD300 = v88 | 0xFF;
          _InterlockedExchange(&g_definedDefaultSortVersion, 1);
        }
        RtlReleaseSRWLockExclusive(&gTblPtrsLock);
        v57 = sortHandle;
        v13 = v110;
      }
      v11 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
LABEL_258:
      v58 = (__int64 *)DestinationString;
      if ( !v57 )
        v58 = 0LL;
      v59 = GetSortNode(v13, (__int128 *)v11, v58);
      if ( v59 )
      {
        v60 = (__int64 (__fastcall *)(_QWORD *, _QWORD, WCHAR *, _QWORD, LPWSTR))v59[33];
        if ( v60 )
        {
          LODWORD(v46) = v60(v59, v56 & 0xFFFBFFFF, v12, (unsigned int)v10, lpDestStr);
          return v46;
        }
      }
      goto LABEL_205;
    }
    if ( lpVersionInformation->dwNLSVersionInfoSize == 12 || lpVersionInformation->dwNLSVersionInfoSize == 32 )
      goto LABEL_258;
LABEL_338:
    SetLastError_0(0x7Au);
    LODWORD(v46) = 0;
    return v46;
  }
  if ( (dwMapFlags & 6) == 0 )
  {
    if ( (dwMapFlags & 0x6F00000) == 0 )
      goto LABEL_12;
    v40 = dwMapFlags & 0xBEFFF4FF;
    if ( !(_DWORD)v10 || !lpSrcStr || cchDest && !lpDestStr )
    {
LABEL_89:
      v26 = 87;
      goto LABEL_77;
    }
    if ( (int)v10 <= -1 )
    {
      for ( j = lpSrcStr; *j; ++j )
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
      LODWORD(v10) = j - lpSrcStr + 1;
    }
    v42 = (int)v10;
    if ( v40 == 0x4000000 )
    {
      v43 = qword_1803AED28;
      goto LABEL_173;
    }
    if ( v40 == 0x2000000 )
    {
      v43 = qword_1803AED30;
LABEL_173:
      if ( !cchDest )
        goto LABEL_177;
      if ( (int)v10 <= cchDest )
      {
        if ( (int)v10 > 0 )
        {
          v73 = lpDestStr;
          v74 = (char *)lpSrcStr - (char *)lpDestStr;
          LODWORD(n) = v10;
          do
          {
            v75 = *(LPWSTR)((char *)v73++ + v74);
            *(v73 - 1) = *(_WORD *)(v43
                                  + 2LL
                                  * ((v75 & 0xF)
                                   + *(unsigned __int16 *)(v43
                                                         + 2LL
                                                         * (((unsigned __int8)v75 >> 4)
                                                          + (unsigned int)*(unsigned __int16 *)(v43
                                                                                              + 2
                                                                                              * ((unsigned __int64)v75 >> 8))))))
                       + v75;
            --v42;
          }
          while ( v42 );
        }
        LODWORD(v10) = n;
        goto LABEL_177;
      }
LABEL_392:
      SetLastError_0(0x7Au);
      LODWORD(v10) = 0;
      goto LABEL_177;
    }
    if ( (dwMapFlags & 0xF00000) == 0 )
      goto LABEL_76;
    if ( v40 != 0x200000 )
    {
      if ( v40 == 6291456 )
      {
LABEL_317:
        v78 = dwMapFlags & 0x300000;
        v79 = &lpSrcStr[(int)v10];
        DestinationStringLength = dwMapFlags & 0x300000;
        v80 = lpDestStr;
        v112 = (LPARAM)v79;
        v81 = 0LL;
        LODWORD(v10) = 0;
        if ( cchDest )
          v81 = &lpDestStr[cchDest];
        v82 = qword_1803AED18;
        v83 = dwMapFlags & 0x100000;
        v84 = 12449;
        LODWORD(v111) = dwMapFlags & 0x100000;
        while ( 1 )
        {
          if ( v12 >= v79 )
          {
LABEL_330:
            v9 = (LPWSTR)v103;
            goto LABEL_177;
          }
          v85 = *v12;
          SourceString[0] = 0;
          if ( v78 )
          {
            if ( v83 )
              LOWORD(v85) = GetHiragana((unsigned __int16)v85, 0LL, v85, v82);
            else
              LOWORD(v85) = GetKatakana((unsigned __int16)v85, 0LL, v85, v82);
          }
          v86 = *(_WORD *)(v82
                         + 2
                         * ((v85 & 0xF)
                          + *(unsigned __int16 *)(v82
                                                + 2LL
                                                * (((unsigned __int8)v85 >> 4)
                                                 + (unsigned int)*(unsigned __int16 *)(v82
                                                                                     + 2
                                                                                     * ((unsigned __int64)(unsigned __int16)v85 >> 8))))))
              + v85;
          SourceString[0] = v86;
          if ( !(_DWORD)v111 && (_WORD)v85 == v86 && (unsigned __int16)(v85 - v84) <= 0x5Du )
            break;
LABEL_325:
          if ( cchDest )
          {
            if ( v80 >= v81 )
              goto LABEL_329;
            *v80++ = SourceString[0];
            v82 = qword_1803AED18;
          }
          v79 = (const WCHAR *)v112;
          LODWORD(v10) = v10 + 1;
          v83 = (unsigned int)v111;
          ++v12;
        }
        v108 = 2;
        v93 = RtlNormalizeString(2u, SourceString, 1, v109, &v108);
        if ( v93 < 0 )
        {
          v95 = RtlNtStatusToDosError(v93);
          SetLastError_0(v95);
          if ( NtCurrentTeb()->LastErrorValue == 2 )
            SetLastError_0(0x57u);
        }
        else if ( v108 == 2 )
        {
          if ( cchDest )
          {
            if ( v80 >= v81 )
            {
LABEL_329:
              SetLastError_0(0x7Au);
              LODWORD(v10) = 0;
              goto LABEL_330;
            }
            v94 = v109[1];
            *v80++ = *(_WORD *)(qword_1803AED18
                              + 2LL
                              * ((v109[0] & 0xF)
                               + (unsigned int)*(unsigned __int16 *)(qword_1803AED18
                                                                   + 2LL
                                                                   * ((LOBYTE(v109[0]) >> 4)
                                                                    + (unsigned int)*(unsigned __int16 *)(qword_1803AED18 + 2 * ((unsigned __int64)v109[0] >> 8))))))
                   + v109[0];
            v82 = qword_1803AED18;
            SourceString[0] = *(_WORD *)(qword_1803AED18
                                       + 2LL
                                       * ((v94 & 0xF)
                                        + *(unsigned __int16 *)(qword_1803AED18
                                                              + 2LL
                                                              * (((unsigned __int8)v94 >> 4)
                                                               + (unsigned int)*(unsigned __int16 *)(qword_1803AED18 + 2 * ((unsigned __int64)v94 >> 8))))))
                            + v94;
          }
          else
          {
            v82 = qword_1803AED18;
          }
          LODWORD(v10) = v10 + 1;
          goto LABEL_383;
        }
        v82 = qword_1803AED18;
LABEL_383:
        v78 = DestinationStringLength;
        v84 = 12449;
        goto LABEL_325;
      }
      if ( v40 > 0x800000 )
      {
        if ( v40 != 10485760 && v40 != 9437184 )
        {
LABEL_361:
          SetLastError_0(0x3ECu);
          LODWORD(v10) = 0;
          goto LABEL_177;
        }
        goto LABEL_279;
      }
      if ( v40 == 0x800000 )
      {
LABEL_279:
        v62 = &lpSrcStr[(int)v10];
        DestinationStringLength = dwMapFlags & 0x300000;
        v63 = lpDestStr;
        v116 = lpDestStr;
        if ( cchDest )
        {
          v64 = lpDestStr;
          v65 = &lpDestStr[cchDest];
          v66 = &v118;
        }
        else
        {
          v63 = (LPWSTR)v120;
          v116 = (LPWSTR)v120;
          v65 = (WCHAR *)&v121;
          v66 = &v116;
          v64 = (LPWSTR)v120;
        }
        v111 = v65;
        v118 = v64;
        if ( lpSrcStr < v62 )
        {
          v67 = v65;
          while ( v64 < v67 )
          {
            v12 += (int)InsertFullWidthFormC(v12, v62, v64, v42);
            if ( DestinationStringLength )
            {
              v91 = *v64;
              if ( (DestinationStringLength & 0x100000) != 0 )
                Hiragana = GetHiragana(v91, v68, v69, v42);
              else
                Hiragana = GetKatakana(v91, v68, v69, v42);
              *v64 = Hiragana;
            }
            ++*v66;
            if ( v12 >= v62 )
              break;
            v64 = v118;
          }
          v63 = v116;
          v15 = cchDest;
        }
        if ( v15 )
        {
          if ( v12 < v62 )
          {
            SetLastError_0(0x7Au);
            v9 = (LPWSTR)v103;
            LODWORD(v10) = 0;
          }
          else
          {
            v87 = *v66;
            v9 = (LPWSTR)v103;
            v10 = v87 - v63;
          }
        }
        else
        {
          v90 = *v66;
          v9 = (LPWSTR)v103;
          v10 = ((char *)v90 - v120) >> 1;
        }
        goto LABEL_177;
      }
      if ( v40 != 0x100000 )
      {
        if ( v40 != 0x400000 && v40 != 5242880 )
          goto LABEL_361;
        goto LABEL_317;
      }
    }
    if ( !cchDest )
      goto LABEL_177;
    if ( (int)v10 > cchDest )
      goto LABEL_392;
    if ( (int)v10 > 0 )
    {
      v70 = (char *)lpSrcStr - (char *)lpDestStr;
      if ( v40 == 0x100000 )
      {
        v71 = lpDestStr;
        do
        {
          v72 = *(LPWSTR)((char *)v71 + v70);
          if ( (unsigned __int16)(v72 - 12449) <= 0x5Du && (unsigned __int16)(v72 - 12535) > 5u )
            v72 -= 96;
          *v71++ = v72;
          --v42;
        }
        while ( v42 );
      }
      else
      {
        v96 = lpDestStr;
        do
        {
          v97 = *(LPWSTR)((char *)v96 + v70);
          if ( (unsigned __int16)(v97 - 12353) <= 0x5Du && (unsigned __int16)(v97 - 12439) > 5u )
            v97 += 96;
          *v96++ = v97;
          --v42;
        }
        while ( v42 );
      }
    }
LABEL_177:
    LODWORD(n) = v10;
    if ( !(_DWORD)v10 )
      return 0;
    if ( !v15 )
      return v10;
    v16 &= 0xF90FFFFF;
    if ( (v16 & 0x300) != 0 )
    {
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (int)v10);
      P = Heap;
      if ( !Heap )
      {
        v26 = 14;
        goto LABEL_77;
      }
      memcpy_0(Heap, v9, 2LL * (int)v10);
      v13 = v110;
      v12 = (WCHAR *)P;
    }
    else
    {
      v13 = v110;
      v12 = v9;
    }
LABEL_12:
    if ( (v16 & 0x300) != 0 )
    {
      v17 = v16 & 0xFFFFF7FF;
      v112 = sortHandle;
      v18 = 256;
      if ( sortHandle )
      {
        if ( v13 || lpVersionInformation )
          goto LABEL_148;
      }
      else if ( lpVersionInformation )
      {
        if ( lpVersionInformation->dwNLSVersionInfoSize != 32 && lpVersionInformation->dwNLSVersionInfoSize != 12 )
        {
          SetLastError_0(0x7Au);
          LODWORD(n) = 0;
          goto LABEL_66;
        }
LABEL_17:
        if ( ((v17 - 256) & 0xFFFFFEFF) != 0 )
          goto LABEL_24;
        if ( v11 )
        {
          if ( !g_definedDefaultSortVersion )
          {
            v115[0] = 32LL;
            memset(&v115[1], 0, 24);
            RtlAcquireSRWLockExclusive(&gTblPtrsLock);
            if ( !g_definedDefaultSortVersion )
            {
              if ( (unsigned int)QueryRegDefaultSortingVersion((__int64)v115)
                && QueryRegSortVersionDll((__int64)v115, 0LL, 0) )
              {
                v18 = HIDWORD(v115[0]);
              }
              else
              {
                HIDWORD(v115[0]) = 256;
              }
              dword_1803AD2FC = v18 | 0xFF;
              dword_1803AD300 = v18 | 0xFF;
              _InterlockedExchange(&g_definedDefaultSortVersion, 1);
            }
            RtlReleaseSRWLockExclusive(&gTblPtrsLock);
          }
          if ( ((dword_1803AD2FC ^ v11->dwNLSVersion) & 0xFFFFFF00) != 0 )
            goto LABEL_24;
        }
        v19 = v11->dwNLSVersionInfoSize < 0x20 ? &NLS_GUID_NULL : (__int64 *)&v11[1].dwNLSVersion;
        if ( *v19 || v19[1] )
          goto LABEL_24;
        if ( v110 && !GetNamedLocaleHashNode(v110, 0LL) )
          goto LABEL_148;
        if ( (v11->dwNLSVersion & 0xFF000000) != 0x1000000 )
        {
          if ( (int)v10 >= 0 )
          {
            for ( k = 0LL; ; ++k )
            {
              if ( k >= (int)v10 )
              {
                v23 = 1;
                goto LABEL_37;
              }
              if ( (v12[k] & 0xF800) == 0xD800 )
                break;
            }
            v23 = 0;
LABEL_37:
            if ( v23 )
              goto LABEL_38;
LABEL_24:
            v20 = &v112;
            LODWORD(n) = 0;
            if ( !sortHandle )
              v20 = 0LL;
            v21 = GetSortNode(v110, (__int128 *)v11, v20);
            if ( v21 )
              LODWORD(n) = (*((__int64 (__fastcall **)(PVOID, _QWORD, WCHAR *, _QWORD, LPARAM, int, _QWORD, LPARAM))v21
                            + 29))(
                             v21,
                             v17 ^ 0x1000000,
                             v12,
                             (unsigned int)v10,
                             v103,
                             v15,
                             *(_QWORD *)DestinationString,
                             v112);
            else
              SetLastError_0(0x57u);
            goto LABEL_66;
          }
          for ( m = v12; *m; ++m )
          {
            if ( (*m & 0xF800) == 0xD800 )
              goto LABEL_24;
          }
        }
LABEL_38:
        LODWORD(n) = v10;
        if ( (_DWORD)v10 && v12 && (!v15 || v103) )
        {
          if ( (v16 & 0x300) == 0 )
          {
            SetLastError_0(0x3ECu);
            LODWORD(n) = 0;
            goto LABEL_66;
          }
          if ( (int)v10 <= -1 )
          {
            for ( n = (__int64)v12; *(_WORD *)n; n += 2LL )
            {
              n += 2LL;
              if ( !*(_WORD *)n )
                break;
              n += 2LL;
              if ( !*(_WORD *)n )
                break;
              n += 2LL;
              if ( !*(_WORD *)n )
                break;
              n += 2LL;
              if ( !*(_WORD *)n )
                break;
              n += 2LL;
              if ( !*(_WORD *)n )
                break;
              n += 2LL;
              if ( !*(_WORD *)n )
                break;
              n += 2LL;
              if ( !*(_WORD *)n )
                break;
              n += 2LL;
              if ( !*(_WORD *)n )
                break;
              n += 2LL;
              if ( !*(_WORD *)n )
                break;
              n += 2LL;
              if ( !*(_WORD *)n )
                break;
              n += 2LL;
              if ( !*(_WORD *)n )
                break;
              n += 2LL;
              if ( !*(_WORD *)n )
                break;
              n += 2LL;
              if ( !*(_WORD *)n )
                break;
              n += 2LL;
              if ( !*(_WORD *)n )
                break;
              n += 2LL;
              if ( !*(_WORD *)n )
                break;
            }
            LODWORD(n) = ((n - (__int64)v12) >> 1) + 1;
          }
          if ( !v15 )
            goto LABEL_66;
          if ( v15 >= (int)n )
          {
            if ( (int)n > 0 )
            {
              v27 = (int)n;
              if ( (v16 & 0x200) != 0 )
              {
                v28 = v103;
                v29 = (char *)v12 - v103;
                do
                {
                  v30 = *(unsigned __int16 *)&v29[v28];
                  if ( (unsigned int)v30 >= 0x61 )
                  {
                    if ( (unsigned int)v30 > 0x7A )
                    {
                      if ( (unsigned __int16)v30 >= 0xC0u && (_QWORD)xmmword_1803AED70 )
                        LOWORD(v30) = *(_WORD *)(xmmword_1803AED70
                                               + 2
                                               * ((v30 & 0xF)
                                                + *(unsigned __int16 *)(xmmword_1803AED70
                                                                      + 2LL
                                                                      * (((unsigned __int8)v30 >> 4)
                                                                       + (unsigned int)*(unsigned __int16 *)(xmmword_1803AED70 + 2 * (v30 >> 8))))))
                                    + v30;
                    }
                    else
                    {
                      LOWORD(v30) = v30 - 32;
                    }
                  }
                  *(_WORD *)v28 = v30;
                  v28 += 2LL;
                  --v27;
                }
                while ( v27 );
              }
              else
              {
                v98 = v103;
                v99 = (char *)v12 - v103;
                do
                {
                  v100 = *(unsigned __int16 *)&v99[v98];
                  if ( (unsigned int)v100 >= 0x41 )
                  {
                    if ( (unsigned int)v100 > 0x5A )
                    {
                      if ( (unsigned __int16)v100 >= 0xC0u && *((_QWORD *)&xmmword_1803AED70 + 1) )
                        LOWORD(v100) = *(_WORD *)(*((_QWORD *)&xmmword_1803AED70 + 1)
                                                + 2
                                                * ((v100 & 0xF)
                                                 + *(unsigned __int16 *)(*((_QWORD *)&xmmword_1803AED70 + 1)
                                                                       + 2LL
                                                                       * (((unsigned __int8)v100 >> 4)
                                                                        + (unsigned int)*(unsigned __int16 *)(*((_QWORD *)&xmmword_1803AED70 + 1) + 2 * (v100 >> 8))))))
                                     + v100;
                    }
                    else
                    {
                      LOWORD(v100) = v100 + 32;
                    }
                  }
                  *(_WORD *)v98 = v100;
                  v98 += 2LL;
                  --v27;
                }
                while ( v27 );
              }
            }
            goto LABEL_66;
          }
          v24 = 122;
          goto LABEL_64;
        }
LABEL_148:
        v24 = 87;
LABEL_64:
        SetLastError_0(v24);
        LODWORD(n) = 0;
LABEL_66:
        if ( P )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        if ( !(_DWORD)n )
          return 0;
        if ( v15 )
        {
          v9 = (LPWSTR)v103;
          v16 &= 0x800u;
          v12 = (WCHAR *)v103;
          LODWORD(v10) = n;
          goto LABEL_71;
        }
        return n;
      }
      if ( !g_definedDefaultSortVersion )
      {
        v114[0] = 32LL;
        memset(&v114[1], 0, 24);
        RtlAcquireSRWLockExclusive(&gTblPtrsLock);
        if ( !g_definedDefaultSortVersion )
        {
          if ( (unsigned int)QueryRegDefaultSortingVersion((__int64)v114)
            && QueryRegSortVersionDll((__int64)v114, 0LL, 0) )
          {
            v39 = HIDWORD(v114[0]);
          }
          else
          {
            v39 = 256;
            HIDWORD(v114[0]) = 256;
          }
          dword_1803AD2FC = v39 | 0xFF;
          dword_1803AD300 = v39 | 0xFF;
          _InterlockedExchange(&g_definedDefaultSortVersion, 1);
        }
        RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      }
      v11 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
      goto LABEL_17;
    }
    goto LABEL_71;
  }
  v48 = v10;
  if ( (dwMapFlags & 0xBFFFF7F9) != 0 )
    goto LABEL_76;
  v49 = dwMapFlags & 2;
  *(_DWORD *)v109 = v49;
  LODWORD(v111) = dwMapFlags & 4;
  if ( (int)v10 <= -1 )
  {
    for ( ii = lpSrcStr; *ii; ++ii )
    {
      if ( !*++ii )
        break;
      if ( !*++ii )
        break;
      if ( !*++ii )
        break;
      if ( !*++ii )
        break;
      if ( !*++ii )
        break;
      if ( !*++ii )
        break;
      if ( !*++ii )
        break;
      if ( !*++ii )
        break;
      if ( !*++ii )
        break;
      if ( !*++ii )
        break;
      if ( !*++ii )
        break;
      if ( !*++ii )
        break;
      if ( !*++ii )
        break;
      if ( !*++ii )
        break;
      if ( !*++ii )
        break;
    }
    v48 = ii - lpSrcStr + 1;
  }
  v51 = qword_1803AED08;
  v52 = 0;
  v108 = 0;
  LODWORD(v10) = 0;
  v53 = v48;
  v54 = cchDest;
  v55 = 0LL;
  while ( n < v53 )
  {
    LOWORD(DestinationStringLength) = v12[n];
    v76 = *(_WORD *)(qword_1803AED00
                   + 6LL
                   * *(unsigned __int8 *)((DestinationStringLength & 0xF)
                                        + v51
                                        + *(unsigned __int16 *)(v51
                                                              + 2
                                                              * (((unsigned __int64)(unsigned __int8)DestinationStringLength >> 4)
                                                               + ((unsigned __int64)*(unsigned __int16 *)(v51 + 2 * ((unsigned __int64)(unsigned __int16)DestinationStringLength >> 8)) >> 1))))
                   + 4);
    v77 = *(_WORD *)(qword_1803AED00
                   + 6LL
                   * *(unsigned __int8 *)((DestinationStringLength & 0xF)
                                        + v51
                                        + *(unsigned __int16 *)(v51
                                                              + 2
                                                              * (((unsigned __int64)(unsigned __int8)DestinationStringLength >> 4)
                                                               + ((unsigned __int64)*(unsigned __int16 *)(v51 + 2 * ((unsigned __int64)(unsigned __int16)DestinationStringLength >> 8)) >> 1)))));
    SourceString[0] = v76;
    if ( !v49 || (v76 & 3) == 0 || v76 < 0 )
    {
      if ( (_DWORD)v111 )
      {
        if ( (v76 & 8) != 0 || (v77 & 0x10) != 0 )
          goto LABEL_316;
        v76 = SourceString[0];
      }
      if ( cchDest > 0 )
      {
        if ( v55 >= v54 )
          goto LABEL_209;
        *(_WORD *)(v103 + 2 * v55) = DestinationStringLength;
        if ( v49 )
        {
          if ( (v76 & 0x8002) == 0x8002 )
          {
            DestinationStringLength = 6;
            if ( RtlNormalizeString(2u, &v12[v52], 1, DestinationString, &DestinationStringLength) >= 0 )
              *(_WORD *)(v103 + 2 * v55) = DestinationString[0];
          }
        }
        v51 = qword_1803AED08;
      }
      v52 = v108;
      LODWORD(v10) = v10 + 1;
      v49 = *(_DWORD *)v109;
      ++v55;
      v54 = cchDest;
    }
LABEL_316:
    v108 = ++v52;
    ++n;
  }
  LODWORD(n) = v10;
  if ( (_DWORD)v10 )
  {
    if ( cchDest )
    {
      v16 &= 0x800u;
      if ( v16 )
      {
        v9 = (LPWSTR)v103;
        v12 = (WCHAR *)v103;
        goto LABEL_71;
      }
    }
    return v10;
  }
  return 0;
}
