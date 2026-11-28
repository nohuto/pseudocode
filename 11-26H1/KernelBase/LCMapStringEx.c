/*
 * XREFs of LCMapStringEx @ 0x18001E930
 * Callers:
 *     CharUpperA @ 0x180019260 (CharUpperA.c)
 *     CharUpperBuffA @ 0x1800193B0 (CharUpperBuffA.c)
 *     CharLowerA @ 0x18001DCF0 (CharLowerA.c)
 *     CharLowerBuffW @ 0x18001DE60 (CharLowerBuffW.c)
 *     CharUpperBuffW @ 0x18001DEF0 (CharUpperBuffW.c)
 *     CharLowerW @ 0x18001E230 (CharLowerW.c)
 *     CharUpperW @ 0x18001E420 (CharUpperW.c)
 *     PathMatchSingleSpec_0 @ 0x18001E530 (PathMatchSingleSpec_0.c)
 *     LCMapStringW @ 0x18001E7C0 (LCMapStringW.c)
 *     LCMapStringA @ 0x1800832D0 (LCMapStringA.c)
 *     CharLowerBuffA @ 0x1800EA0D0 (CharLowerBuffA.c)
 *     DnsHostnameToComputerNameExW @ 0x18018FFF0 (DnsHostnameToComputerNameExW.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     GetKatakana @ 0x18001CF00 (GetKatakana.c)
 *     GetHiragana @ 0x18001CF3C (GetHiragana.c)
 *     InsertFullWidthFormC @ 0x18001E31C (InsertFullWidthFormC.c)
 *     QueryRegDefaultSortingVersion @ 0x180020310 (QueryRegDefaultSortingVersion.c)
 *     QueryRegSortVersionDll @ 0x180020670 (QueryRegSortVersionDll.c)
 *     GetSortNode @ 0x180020C00 (GetSortNode.c)
 *     GetNamedLocaleHashNode @ 0x180022EA0 (GetNamedLocaleHashNode.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  LPNLSVERSIONINFO v9; // rsi
  __int64 v10; // r15
  _QWORD *v11; // rax
  WCHAR *v12; // rdi
  void *v13; // rbx
  DWORD v14; // r14d
  LPCWSTR v15; // r9
  int v16; // ecx
  DWORD v17; // r13d
  int v18; // r12d
  LONG v19; // r10d
  int v20; // ebx
  __int64 *p_dwNLSVersion; // rax
  __int64 *v22; // rcx
  LPCWSTR v23; // rbx
  LPARAM *v24; // r8
  __int64 SortNode; // rax
  int k; // edx
  _WORD *v27; // r10
  WCHAR *v28; // rbx
  WCHAR *v29; // rax
  bool v30; // zf
  int v31; // r8d
  int result; // eax
  DWORD v33; // ecx
  int v34; // r11d
  __int64 v35; // rsi
  unsigned int v36; // r9d
  int v37; // eax
  WCHAR *v38; // r8
  WCHAR *v39; // rax
  _WORD *v40; // r9
  __int64 v41; // rcx
  __m128 si128; // xmm3
  __int64 v43; // rax
  __m128 v44; // xmm1
  __m128i v45; // xmm2
  __m128 v46; // xmm2
  __m128 v47; // xmm1
  __m128i v48; // xmm2
  __m128 v49; // xmm2
  __m128 v50; // xmm1
  __m128i v51; // xmm2
  __m128 v52; // xmm2
  __m128 v53; // xmm1
  __m128i v54; // xmm2
  __int64 v55; // rax
  __m128 v56; // xmm2
  __int64 v57; // xmm1_8
  __m128i v58; // xmm2
  __int64 v59; // rdx
  LPARAM v60; // rax
  PVOID *v61; // r8
  __int64 v62; // rax
  int v63; // r13d
  int v64; // eax
  DWORD v65; // edx
  LPCWSTR v66; // r11
  LPCWSTR i; // rax
  int v68; // r11d
  __int64 v69; // r15
  int v70; // r13d
  PVOID Heap; // rax
  int v72; // r12d
  int v73; // ebx
  int v74; // ebx
  LPARAM v75; // rax
  PCWSTR *p_SourceString; // r8
  __int64 v77; // rax
  __int64 (__fastcall *v78)(__int64, _QWORD, WCHAR *, _QWORD, void *); // r10
  __int64 v79; // rax
  LONG v80; // r11d
  LPCWSTR v81; // rsi
  LPCWSTR v82; // rax
  int v83; // esi
  __int64 v84; // r9
  int v85; // r13d
  WCHAR *j; // rcx
  WCHAR *v87; // r13
  _BYTE *v88; // rdx
  const WCHAR *v89; // rbx
  WCHAR **v90; // r15
  char *v91; // rax
  unsigned __int64 v92; // rsi
  int v93; // r12d
  int v94; // r14d
  int v95; // edx
  _WORD *v96; // r13
  __int64 v97; // r9
  WCHAR v98; // r8
  _WORD *v99; // rbx
  __int64 v100; // r10
  unsigned __int64 v101; // rdx
  __int64 v102; // r8
  __int64 v103; // rcx
  __int64 v104; // rax
  __int16 v105; // r8
  _WORD *v106; // r13
  int v107; // r8d
  int v108; // edx
  WCHAR *v109; // r15
  WCHAR *v110; // rax
  WCHAR *v111; // r13
  __int64 v112; // r11
  int v113; // ecx
  WCHAR Hiragana; // r9
  __int16 v115; // cx
  int v116; // edx
  int v117; // ebx
  int v118; // eax
  int v119; // ecx
  WCHAR Katakana; // ax
  int v121; // eax
  unsigned __int16 v122; // r9
  ULONG v123; // eax
  __int64 v124; // rsi
  unsigned int v125; // r9d
  _WORD *v126; // r13
  __int64 v127; // r8
  WCHAR v128; // cx
  WCHAR v129; // [rsp+50h] [rbp-A1h] BYREF
  __int64 v130; // [rsp+58h] [rbp-99h] BYREF
  __int64 v131; // [rsp+60h] [rbp-91h]
  __int64 v132; // [rsp+68h] [rbp-89h]
  __int64 v133; // [rsp+70h] [rbp-81h]
  void *Src; // [rsp+78h] [rbp-79h]
  int v135; // [rsp+80h] [rbp-71h]
  LONG v136; // [rsp+84h] [rbp-6Dh] BYREF
  LONG DestinationStringLength; // [rsp+88h] [rbp-69h] BYREF
  DWORD v138; // [rsp+8Ch] [rbp-65h]
  LPARAM v139; // [rsp+90h] [rbp-61h] BYREF
  LPCWSTR v140; // [rsp+98h] [rbp-59h]
  PCWSTR SourceString; // [rsp+A0h] [rbp-51h] BYREF
  char *v142; // [rsp+A8h] [rbp-49h]
  _BYTE *v143; // [rsp+B0h] [rbp-41h] BYREF
  WCHAR *v144; // [rsp+B8h] [rbp-39h] BYREF
  PVOID P[2]; // [rsp+C0h] [rbp-31h] BYREF
  _BYTE v146[12]; // [rsp+D0h] [rbp-21h] BYREF
  char v147; // [rsp+DCh] [rbp-15h] BYREF

  v9 = lpVersionInformation;
  LODWORD(v10) = cchSrc;
  v11 = lpDestStr;
  v12 = (WCHAR *)lpSrcStr;
  v13 = lpReserved;
  v14 = dwMapFlags;
  v136 = dwMapFlags;
  v15 = lpLocaleName;
  v140 = lpLocaleName;
  v139 = (LPARAM)lpVersionInformation;
  Src = lpDestStr;
  SourceString = (PCWSTR)lpReserved;
  if ( (!(_DWORD)v10 || !lpSrcStr) && (dwMapFlags & 0x20000000) == 0 )
    goto LABEL_139;
  v16 = cchDest;
  if ( cchDest < 0 || cchDest && !lpDestStr )
    goto LABEL_139;
  if ( lpSrcStr == lpDestStr )
  {
    if ( (dwMapFlags & 0xF00000) != 0 || (dwMapFlags & 0x300) == 0 )
      goto LABEL_139;
    v16 = cchDest;
    v11 = Src;
  }
  if ( (dwMapFlags & 0x26F40F06) == 0 )
    goto LABEL_73;
  v17 = dwMapFlags & 0xBFFFFFFF;
  if ( (dwMapFlags & 0x400) == 0 )
  {
    if ( (dwMapFlags & 0x20000000) == 0 )
    {
      if ( (dwMapFlags & 0x40000) == 0 )
      {
        if ( (dwMapFlags & 6) == 0 )
        {
          v18 = 0;
          v19 = 1;
          P[0] = 0LL;
          v20 = 0;
          if ( (dwMapFlags & 0x6F00000) == 0 )
            goto LABEL_12;
          if ( !(_DWORD)v10 || !lpSrcStr || v16 && !v11 )
          {
LABEL_139:
            v33 = 87;
            goto LABEL_74;
          }
          v65 = dwMapFlags & 0xBEFFF4FF;
          if ( (int)v10 > -1 )
          {
            v68 = v10;
          }
          else
          {
            v66 = lpSrcStr;
            for ( i = lpSrcStr; *v66; i = v66 )
            {
              if ( !*++v66 )
                break;
              v66 = i + 2;
              if ( !i[2] )
                break;
              v66 = i + 3;
              if ( !i[3] )
                break;
              v66 = i + 4;
              if ( !i[4] )
                break;
              v66 = i + 5;
              if ( !i[5] )
                break;
              v66 = i + 6;
              if ( !i[6] )
                break;
              v66 = i + 7;
              if ( !i[7] )
                break;
              v66 = i + 8;
              if ( !i[8] )
                break;
              v66 = i + 9;
              if ( !i[9] )
                break;
              v66 = i + 10;
              if ( !i[10] )
                break;
              v66 = i + 11;
              if ( !i[11] )
                break;
              v66 = i + 12;
              if ( !i[12] )
                break;
              v66 = i + 13;
              if ( !i[13] )
                break;
              v66 = i + 14;
              if ( !i[14] )
                break;
              v66 = i + 15;
              if ( !i[15] )
                break;
              v66 = i + 16;
            }
            v68 = v66 - lpSrcStr + 1;
          }
          if ( v65 == 0x4000000 )
          {
            v69 = qword_1803AFCC8;
            goto LABEL_175;
          }
          if ( v65 == 0x2000000 )
          {
            v69 = qword_1803AFCD0;
LABEL_175:
            if ( v16 )
            {
              if ( v68 > v16 )
              {
                SetLastError_0(0x7Au);
                v68 = 0;
              }
              else
              {
                v70 = 0;
                if ( v68 > 0 )
                {
                  v99 = Src;
                  do
                  {
                    v100 = (unsigned int)v70++;
                    v99[v100] = *(_WORD *)(v69
                                         + 2LL
                                         * ((lpSrcStr[v100] & 0xF)
                                          + (unsigned int)*(unsigned __int16 *)(v69
                                                                              + 2LL
                                                                              * (((unsigned __int8)lpSrcStr[v100] >> 4)
                                                                               + (unsigned int)*(unsigned __int16 *)(v69 + 2LL * HIBYTE(lpSrcStr[v100]))))))
                              + lpSrcStr[v100];
                  }
                  while ( v70 < v68 );
                }
                v68 = v70;
              }
            }
            goto LABEL_179;
          }
          if ( (v14 & 0xF00000) != 0 )
          {
            if ( v65 != 0x200000 )
            {
              if ( v65 == 6291456 )
              {
LABEL_321:
                v107 = v14 & 0x300000;
                LODWORD(v142) = v14 & 0x300000;
                v108 = 0;
                v135 = 0;
                v109 = (WCHAR *)Src;
                v110 = &v12[v68];
                v139 = (LPARAM)v110;
                if ( v16 )
                {
                  v111 = (WCHAR *)((char *)Src + 2 * v16);
                  v110 = (WCHAR *)v139;
                }
                else
                {
                  v111 = 0LL;
                }
                v112 = qword_1803AFCB8;
                v113 = v14 & 0x100000;
                v138 = v14 & 0x100000;
                while ( 1 )
                {
                  if ( v12 >= v110 )
                  {
LABEL_335:
                    LODWORD(v10) = v108;
                    goto LABEL_180;
                  }
                  Hiragana = *v12;
                  v129 = 0;
                  if ( v107 )
                  {
                    if ( v113 )
                      Hiragana = GetHiragana(Hiragana);
                    else
                      Hiragana = GetKatakana(Hiragana);
                  }
                  v115 = *(_WORD *)(v112
                                  + 2LL
                                  * ((Hiragana & 0xF)
                                   + (unsigned int)*(unsigned __int16 *)(v112
                                                                       + 2LL
                                                                       * (((unsigned __int8)Hiragana >> 4)
                                                                        + (unsigned int)*(unsigned __int16 *)(v112 + 2LL * HIBYTE(Hiragana))))));
                  v129 = Hiragana + v115;
                  if ( v138 || v115 || (unsigned __int16)(Hiragana - 12449) > 0x5Du )
                    goto LABEL_329;
                  v136 = 2;
                  v121 = RtlNormalizeString(2u, &v129, v19, (PWSTR)&DestinationStringLength, &v136);
                  if ( v121 < 0 )
                    break;
                  if ( v136 != 2 )
                    goto LABEL_395;
                  if ( cchDest )
                  {
                    if ( v109 >= v111 )
                    {
LABEL_334:
                      SetLastError_0(0x7Au);
                      v108 = 0;
                      goto LABEL_335;
                    }
                    v122 = HIWORD(DestinationStringLength);
                    *v109++ = *(_WORD *)(qword_1803AFCB8
                                       + 2LL
                                       * ((DestinationStringLength & 0xF)
                                        + (unsigned int)*(unsigned __int16 *)(qword_1803AFCB8
                                                                            + 2LL
                                                                            * (((unsigned __int8)DestinationStringLength >> 4)
                                                                             + (unsigned int)*(unsigned __int16 *)(qword_1803AFCB8 + 2LL * BYTE1(DestinationStringLength))))))
                            + DestinationStringLength;
                    v112 = qword_1803AFCB8;
                    v129 = *(_WORD *)(qword_1803AFCB8
                                    + 2LL
                                    * ((v122 & 0xF)
                                     + (unsigned int)*(unsigned __int16 *)(qword_1803AFCB8
                                                                         + 2LL
                                                                         * (((unsigned __int8)v122 >> 4)
                                                                          + (unsigned int)*(unsigned __int16 *)(qword_1803AFCB8 + 2LL * HIBYTE(v122))))))
                         + v122;
                  }
                  else
                  {
                    v112 = qword_1803AFCB8;
                  }
                  v19 = 1;
                  v116 = v135 + 1;
LABEL_330:
                  if ( cchDest )
                  {
                    if ( v109 >= v111 )
                      goto LABEL_334;
                    *v109++ = v129;
                    v112 = qword_1803AFCB8;
                  }
                  v107 = (int)v142;
                  v108 = v116 + 1;
                  v110 = (WCHAR *)v139;
                  ++v12;
                  v113 = v138;
                  v135 = v108;
                }
                v123 = RtlNtStatusToDosError(v121);
                SetLastError_0(v123);
                if ( NtCurrentTeb()->LastErrorValue == 2 )
                  SetLastError_0(0x57u);
LABEL_395:
                v112 = qword_1803AFCB8;
                v19 = 1;
LABEL_329:
                v116 = v135;
                goto LABEL_330;
              }
              if ( v65 > 0x800000 )
              {
                if ( v65 == 10485760 || v65 == 9437184 )
                {
LABEL_280:
                  v87 = (WCHAR *)Src;
                  v88 = Src;
                  v143 = Src;
                  v89 = &lpSrcStr[v68];
                  if ( v16 )
                  {
                    v90 = &v144;
                    v91 = (char *)Src + 2 * v16;
                  }
                  else
                  {
                    v88 = v146;
                    v143 = v146;
                    v91 = &v147;
                    v90 = (WCHAR **)&v143;
                    v87 = (WCHAR *)v146;
                  }
                  v142 = v91;
                  v144 = v87;
                  if ( lpSrcStr < v89 )
                  {
                    v92 = (unsigned __int64)v142;
                    v138 = v14 & 0x300000;
                    v93 = v14 & 0x300000;
                    v94 = v14 & 0x100000;
                    while ( (unsigned __int64)v87 < v92 )
                    {
                      v12 += (int)InsertFullWidthFormC(v12, (unsigned __int64)v89, v87);
                      if ( v93 )
                      {
                        v119 = *v87;
                        if ( v94 )
                          Katakana = GetHiragana(v119);
                        else
                          Katakana = GetKatakana(v119);
                        *v87 = Katakana;
                      }
                      ++*v90;
                      if ( v12 >= v89 )
                        break;
                      v87 = v144;
                    }
                    v88 = v143;
                    v18 = 0;
                    v9 = (LPNLSVERSIONINFO)v139;
                    v14 = v136;
                    v16 = cchDest;
                  }
                  if ( v16 )
                  {
                    if ( v12 < v89 )
                    {
                      SetLastError_0(0x7Au);
                      LODWORD(v10) = 0;
                    }
                    else
                    {
                      v10 = ((char *)*v90 - v88) >> 1;
                    }
                  }
                  else
                  {
                    v10 = ((char *)*v90 - v146) >> 1;
                  }
LABEL_180:
                  if ( !(_DWORD)v10 )
                    return 0;
                  v16 = cchDest;
                  if ( cchDest )
                  {
                    v20 = v10;
                    v17 = v14 & 0xB90FFFFF;
                    if ( (v14 & 0x300) != 0 )
                    {
                      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (int)v10);
                      P[0] = Heap;
                      if ( !Heap )
                      {
                        v33 = 14;
                        goto LABEL_74;
                      }
                      memcpy_0(Heap, Src, 2LL * (int)v10);
                      v16 = cchDest;
                      v11 = Src;
                      v15 = v140;
                      v12 = (WCHAR *)P[0];
                    }
                    else
                    {
                      v11 = Src;
                      v15 = v140;
                      v12 = (WCHAR *)Src;
                    }
LABEL_12:
                    if ( (v17 & 0x300) == 0 )
                      goto LABEL_68;
                    v139 = sortHandle;
                    if ( sortHandle )
                    {
                      if ( v15 || v9 )
                        goto LABEL_150;
                    }
                    else if ( v9 )
                    {
                      if ( v9->dwNLSVersionInfoSize != 32 && v9->dwNLSVersionInfoSize != 12 )
                      {
LABEL_61:
                        SetLastError_0(0x7Au);
                        v20 = 0;
                        goto LABEL_62;
                      }
LABEL_17:
                      if ( (((v17 & 0xFFFFF7FF) - 256) & 0xFFFFFEFF) != 0 )
                        goto LABEL_24;
                      if ( v9 )
                      {
                        if ( !g_definedDefaultSortVersion )
                        {
                          v130 = 32LL;
                          v131 = 0LL;
                          v132 = 0LL;
                          v133 = 0LL;
                          RtlAcquireSRWLockExclusive(&gTblPtrsLock);
                          if ( !g_definedDefaultSortVersion )
                          {
                            if ( (unsigned int)QueryRegDefaultSortingVersion(&v130)
                              && (unsigned int)QueryRegSortVersionDll(&v130, 0LL, 0LL) )
                            {
                              v37 = HIDWORD(v130);
                            }
                            else
                            {
                              v37 = 256;
                            }
                            dword_1803AE2B4 = v37 | 0xFF;
                            dword_1803AE2B8 = v37 | 0xFF;
                            _InterlockedExchange(&g_definedDefaultSortVersion, 1);
                          }
                          RtlReleaseSRWLockExclusive(&gTblPtrsLock);
                        }
                        if ( (dword_1803AE2B4 & 0xFFFFFF00) != (v9->dwNLSVersion & 0xFFFFFF00) )
                          goto LABEL_24;
                      }
                      if ( v9->dwNLSVersionInfoSize < 0x20 )
                      {
                        p_dwNLSVersion = &NLS_GUID_NULL;
                        v22 = &qword_1802A4758;
                      }
                      else
                      {
                        p_dwNLSVersion = (__int64 *)&v9[1].dwNLSVersion;
                        v22 = (__int64 *)&v9[2];
                      }
                      if ( *p_dwNLSVersion || *v22 )
                      {
LABEL_24:
                        v23 = v140;
LABEL_25:
                        v24 = &v139;
                        if ( !sortHandle )
                          v24 = 0LL;
                        SortNode = GetSortNode(v23, v9, v24);
                        if ( !SortNode )
                          goto LABEL_150;
                        v20 = (*(__int64 (__fastcall **)(__int64, _QWORD, WCHAR *, _QWORD, void *, int, PCWSTR, LPARAM))(SortNode + 232))(
                                SortNode,
                                v17 & 0xFFFFF7FF ^ 0x1000000,
                                v12,
                                (unsigned int)v10,
                                Src,
                                cchDest,
                                SourceString,
                                v139);
LABEL_62:
                        if ( P[0] )
                          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P[0]);
                        if ( !v20 )
                          return 0;
                        v16 = cchDest;
                        if ( !cchDest )
                          return v20;
                        v17 &= 0x800u;
                        LODWORD(v10) = v20;
                        goto LABEL_67;
                      }
                      v23 = v140;
                      if ( v140 && !GetNamedLocaleHashNode(v140, 0LL) )
                        goto LABEL_150;
                      if ( (v9->dwNLSVersion & 0xFF000000) != 0x1000000 )
                      {
                        if ( (int)v10 < 0 )
                        {
                          for ( j = v12; *j; ++j )
                          {
                            if ( (*j & 0xF800) == 0xD800 )
                              goto LABEL_25;
                          }
LABEL_38:
                          if ( !v12 )
                            goto LABEL_150;
                          v27 = Src;
                          if ( cchDest )
                          {
                            if ( !Src )
                              goto LABEL_150;
                          }
                          if ( (int)v10 > -1 )
                          {
                            v20 = v10;
                          }
                          else
                          {
                            v28 = v12;
                            v29 = v12;
                            if ( *v12 )
                            {
                              do
                              {
                                if ( !*++v28 )
                                  break;
                                v28 = v29 + 2;
                                if ( !v29[2] )
                                  break;
                                v28 = v29 + 3;
                                if ( !v29[3] )
                                  break;
                                v28 = v29 + 4;
                                if ( !v29[4] )
                                  break;
                                v28 = v29 + 5;
                                if ( !v29[5] )
                                  break;
                                v28 = v29 + 6;
                                if ( !v29[6] )
                                  break;
                                v28 = v29 + 7;
                                if ( !v29[7] )
                                  break;
                                v28 = v29 + 8;
                                if ( !v29[8] )
                                  break;
                                v28 = v29 + 9;
                                if ( !v29[9] )
                                  break;
                                v28 = v29 + 10;
                                if ( !v29[10] )
                                  break;
                                v28 = v29 + 11;
                                if ( !v29[11] )
                                  break;
                                v28 = v29 + 12;
                                if ( !v29[12] )
                                  break;
                                v28 = v29 + 13;
                                if ( !v29[13] )
                                  break;
                                v28 = v29 + 14;
                                if ( !v29[14] )
                                  break;
                                v28 = v29 + 15;
                                if ( !v29[15] )
                                  break;
                                v30 = v29[16] == 0;
                                v28 = v29 + 16;
                                v29 += 16;
                              }
                              while ( !v30 );
                            }
                            v20 = v28 - v12 + 1;
                          }
                          if ( !cchDest )
                            goto LABEL_62;
                          if ( cchDest >= v20 )
                          {
                            if ( v20 > 0 )
                            {
                              v34 = 0;
                              if ( (v17 & 0x200) != 0 )
                              {
                                do
                                {
                                  v35 = (unsigned int)v34;
                                  v36 = v12[v34];
                                  if ( v36 >= 0x61 )
                                  {
                                    if ( v36 > 0x7A )
                                    {
                                      if ( (unsigned __int16)v36 >= 0xC0u && (_QWORD)xmmword_1803AFD10 )
                                        LOWORD(v36) = *(_WORD *)(xmmword_1803AFD10
                                                               + 2LL
                                                               * ((v36 & 0xF)
                                                                + *(unsigned __int16 *)(xmmword_1803AFD10
                                                                                      + 2LL
                                                                                      * (((unsigned __int8)v36 >> 4)
                                                                                       + (unsigned int)*(unsigned __int16 *)(xmmword_1803AFD10 + 2LL * BYTE1(v36))))))
                                                    + v36;
                                    }
                                    else
                                    {
                                      LOWORD(v36) = v36 - 32;
                                    }
                                  }
                                  ++v34;
                                  v27[v35] = v36;
                                }
                                while ( v34 < v20 );
                              }
                              else
                              {
                                do
                                {
                                  v124 = v34;
                                  v125 = v12[v34];
                                  if ( v125 >= 0x41 )
                                  {
                                    if ( v125 > 0x5A )
                                    {
                                      if ( (unsigned __int16)v125 >= 0xC0u && *((_QWORD *)&xmmword_1803AFD10 + 1) )
                                        LOWORD(v125) = *(_WORD *)(*((_QWORD *)&xmmword_1803AFD10 + 1)
                                                                + 2LL
                                                                * ((v125 & 0xF)
                                                                 + *(unsigned __int16 *)(*((_QWORD *)&xmmword_1803AFD10
                                                                                         + 1)
                                                                                       + 2LL
                                                                                       * (((unsigned __int8)v125 >> 4)
                                                                                        + (unsigned int)*(unsigned __int16 *)(*((_QWORD *)&xmmword_1803AFD10 + 1) + 2LL * BYTE1(v125))))))
                                                     + v125;
                                    }
                                    else
                                    {
                                      LOWORD(v125) = v125 + 32;
                                    }
                                  }
                                  ++v34;
                                  v27[v124] = v125;
                                }
                                while ( v34 < v20 );
                              }
                            }
                            goto LABEL_62;
                          }
                          goto LABEL_61;
                        }
                        for ( k = 0; k < (int)v10; ++k )
                        {
                          if ( (v12[k] & 0xF800) == 0xD800 )
                            goto LABEL_25;
                        }
                      }
                      if ( !(_DWORD)v10 )
                      {
LABEL_150:
                        SetLastError_0(0x57u);
                        v20 = 0;
                        goto LABEL_62;
                      }
                      goto LABEL_38;
                    }
                    if ( !g_definedDefaultSortVersion )
                    {
                      v130 = 32LL;
                      v131 = 0LL;
                      v132 = 0LL;
                      v133 = 0LL;
                      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
                      if ( !g_definedDefaultSortVersion )
                      {
                        if ( (unsigned int)QueryRegDefaultSortingVersion(&v130)
                          && (unsigned int)QueryRegSortVersionDll(&v130, 0LL, 0LL) )
                        {
                          v64 = HIDWORD(v130);
                        }
                        else
                        {
                          v64 = 256;
                        }
                        dword_1803AE2B4 = v64 | 0xFF;
                        dword_1803AE2B8 = v64 | 0xFF;
                        _InterlockedExchange(&g_definedDefaultSortVersion, 1);
                      }
                      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
                    }
                    v9 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
                    goto LABEL_17;
                  }
                  return v10;
                }
LABEL_368:
                SetLastError_0(0x3ECu);
                LODWORD(v10) = 0;
                goto LABEL_180;
              }
              if ( v65 == 0x800000 )
                goto LABEL_280;
              if ( v65 != 0x100000 )
              {
                if ( v65 != 0x400000 && v65 != 5242880 )
                  goto LABEL_368;
                goto LABEL_321;
              }
            }
            if ( !v16 )
            {
LABEL_179:
              LODWORD(v10) = v68;
              goto LABEL_180;
            }
            if ( v68 <= v16 )
            {
              v30 = v65 == 0x100000;
              v95 = 0;
              if ( v30 )
              {
                if ( v68 > 0 )
                {
                  v96 = Src;
                  do
                  {
                    v97 = (unsigned int)v95;
                    v98 = v12[v95];
                    if ( (unsigned __int16)(v98 - 12449) <= 0x5Du && (v98 <= 0x30F6u || v98 >= 0x30FDu) )
                      v98 -= 96;
                    ++v95;
                    v96[v97] = v98;
                  }
                  while ( v95 < v68 );
                }
              }
              else if ( v68 > 0 )
              {
                v126 = Src;
                do
                {
                  v127 = (unsigned int)v95;
                  v128 = v12[v95];
                  if ( (unsigned __int16)(v128 - 12353) <= 0x5Du && (v128 <= 0x3096u || v128 >= 0x309Du) )
                    v128 += 96;
                  ++v95;
                  v126[v127] = v128;
                }
                while ( v95 < v68 );
              }
              goto LABEL_179;
            }
            SetLastError_0(0x7Au);
            LODWORD(v10) = 0;
            goto LABEL_180;
          }
LABEL_73:
          v33 = 1004;
LABEL_74:
          SetLastError_0(v33);
          return 0;
        }
        if ( (dwMapFlags & 0xBFFFF7F9) != 0 )
          goto LABEL_73;
        v80 = dwMapFlags & 2;
        v136 = v80;
        v138 = dwMapFlags & 4;
        if ( (int)v10 > -1 )
        {
          v83 = v10;
        }
        else
        {
          v81 = lpSrcStr;
          v82 = lpSrcStr;
          if ( *lpSrcStr )
          {
            do
            {
              if ( !*++v81 )
                break;
              v81 = v82 + 2;
              if ( !v82[2] )
                break;
              v81 = v82 + 3;
              if ( !v82[3] )
                break;
              v81 = v82 + 4;
              if ( !v82[4] )
                break;
              v81 = v82 + 5;
              if ( !v82[5] )
                break;
              v81 = v82 + 6;
              if ( !v82[6] )
                break;
              v81 = v82 + 7;
              if ( !v82[7] )
                break;
              v81 = v82 + 8;
              if ( !v82[8] )
                break;
              v81 = v82 + 9;
              if ( !v82[9] )
                break;
              v81 = v82 + 10;
              if ( !v82[10] )
                break;
              v81 = v82 + 11;
              if ( !v82[11] )
                break;
              v81 = v82 + 12;
              if ( !v82[12] )
                break;
              v81 = v82 + 13;
              if ( !v82[13] )
                break;
              v81 = v82 + 14;
              if ( !v82[14] )
                break;
              v81 = v82 + 15;
              if ( !v82[15] )
                break;
              v30 = v82[16] == 0;
              v81 = v82 + 16;
              v82 += 16;
            }
            while ( !v30 );
          }
          v83 = v81 - lpSrcStr + 1;
        }
        v84 = qword_1803AFCA8;
        v18 = 0;
        v85 = 0;
        v135 = 0;
        LODWORD(v10) = 0;
        while ( v85 < v83 )
        {
          SourceString = &v12[v85];
          v101 = (unsigned __int8)*SourceString;
          v129 = *SourceString;
          v102 = v101 & 0xF;
          v103 = v84
               + *(unsigned __int16 *)(v84
                                     + 2
                                     * ((v101 >> 4)
                                      + ((unsigned __int64)*(unsigned __int16 *)(v84 + 2LL * HIBYTE(v129)) >> 1)));
          v104 = 3LL * *(unsigned __int8 *)(v102 + v103);
          v105 = *(_WORD *)(qword_1803AFCA0 + 6LL * *(unsigned __int8 *)(v102 + v103) + 4);
          if ( (!v80 || (v105 & 3) == 0 || v105 < 0)
            && (!v138 || (*(_WORD *)(qword_1803AFCA0 + 2 * v104) & 0x10) == 0 && (v105 & 8) == 0) )
          {
            if ( cchDest > 0 )
            {
              if ( (int)v10 >= cchDest )
                goto LABEL_210;
              v106 = Src;
              v139 = (int)v10;
              *((_WORD *)Src + (int)v10) = v129;
              if ( v80 )
              {
                if ( (v105 & 2) != 0 && v105 < 0 )
                {
                  DestinationStringLength = 6;
                  if ( RtlNormalizeString(2u, SourceString, 1, (PWSTR)P, &DestinationStringLength) >= 0 )
                    v106[v139] = P[0];
                }
              }
              v85 = v135;
              v84 = qword_1803AFCA8;
            }
            v80 = v136;
            LODWORD(v10) = v10 + 1;
          }
          v135 = ++v85;
        }
        if ( !(_DWORD)v10 )
          return 0;
        v16 = cchDest;
        if ( !cchDest )
          return v10;
        v17 = v14 & 0x800;
        if ( (v14 & 0x800) == 0 )
          return v10;
        v20 = v10;
LABEL_67:
        v11 = Src;
        v12 = (WCHAR *)Src;
LABEL_68:
        if ( v17 == 2048 )
        {
          if ( (_DWORD)v10 && v12 && (!v16 || v11) )
          {
            if ( (int)v10 > -1 )
            {
              v31 = v10;
            }
            else
            {
              v38 = v12;
              v39 = v12;
              if ( *v12 )
              {
                do
                {
                  if ( !*++v38 )
                    break;
                  v38 = v39 + 2;
                  if ( !v39[2] )
                    break;
                  v38 = v39 + 3;
                  if ( !v39[3] )
                    break;
                  v38 = v39 + 4;
                  if ( !v39[4] )
                    break;
                  v38 = v39 + 5;
                  if ( !v39[5] )
                    break;
                  v38 = v39 + 6;
                  if ( !v39[6] )
                    break;
                  v38 = v39 + 7;
                  if ( !v39[7] )
                    break;
                  v38 = v39 + 8;
                  if ( !v39[8] )
                    break;
                  v38 = v39 + 9;
                  if ( !v39[9] )
                    break;
                  v38 = v39 + 10;
                  if ( !v39[10] )
                    break;
                  v38 = v39 + 11;
                  if ( !v39[11] )
                    break;
                  v38 = v39 + 12;
                  if ( !v39[12] )
                    break;
                  v38 = v39 + 13;
                  if ( !v39[13] )
                    break;
                  v38 = v39 + 14;
                  if ( !v39[14] )
                    break;
                  v38 = v39 + 15;
                  if ( !v39[15] )
                    break;
                  v30 = v39[16] == 0;
                  v38 = v39 + 16;
                  v39 += 16;
                }
                while ( !v30 );
              }
              v31 = v38 - v12 + 1;
            }
            if ( v16 )
            {
              if ( v16 < v31 )
              {
                SetLastError_0(0x7Au);
                return 0;
              }
              if ( v31 > 0 )
              {
                v40 = Src;
                if ( (unsigned int)v31 < 4 )
                  goto LABEL_428;
                v41 = v31 - 1;
                if ( Src <= &v12[v41] && (char *)Src + 2 * v41 >= (char *)v12 )
                  goto LABEL_428;
                si128 = (__m128)_mm_load_si128((const __m128i *)&_xmm);
                if ( (unsigned int)v31 < 0x20 )
                  goto LABEL_429;
                do
                {
                  v43 = v18;
                  v18 += 32;
                  v44 = (__m128)_mm_loadu_si128((const __m128i *)&v12[v43]);
                  v45 = (__m128i)_mm_and_ps(v44, si128);
                  v46 = _mm_or_ps(
                          (__m128)_mm_slli_epi16(_mm_unpacklo_epi8(_mm_packus_epi16(v45, v45), (__m128i)0LL), 8u),
                          (__m128)_mm_srli_epi16((__m128i)v44, 8u));
                  v47 = (__m128)_mm_loadu_si128((const __m128i *)&v12[v43 + 8]);
                  *(__m128 *)&v40[v43] = v46;
                  v48 = (__m128i)_mm_and_ps(v47, si128);
                  v49 = _mm_or_ps(
                          (__m128)_mm_slli_epi16(_mm_unpacklo_epi8(_mm_packus_epi16(v48, v48), (__m128i)0LL), 8u),
                          (__m128)_mm_srli_epi16((__m128i)v47, 8u));
                  v50 = (__m128)_mm_loadu_si128((const __m128i *)&v12[v43 + 16]);
                  *(__m128 *)&v40[v43 + 8] = v49;
                  v51 = (__m128i)_mm_and_ps(v50, si128);
                  v52 = _mm_or_ps(
                          (__m128)_mm_slli_epi16(_mm_unpacklo_epi8(_mm_packus_epi16(v51, v51), (__m128i)0LL), 8u),
                          (__m128)_mm_srli_epi16((__m128i)v50, 8u));
                  v53 = (__m128)_mm_loadu_si128((const __m128i *)&v12[v43 + 24]);
                  *(__m128 *)&v40[v43 + 16] = v52;
                  v54 = (__m128i)_mm_and_ps(v53, si128);
                  *(__m128 *)&v40[v43 + 24] = _mm_or_ps(
                                                (__m128)_mm_slli_epi16(
                                                          _mm_unpacklo_epi8(_mm_packus_epi16(v54, v54), (__m128i)0LL),
                                                          8u),
                                                (__m128)_mm_srli_epi16((__m128i)v53, 8u));
                }
                while ( v18 < v31 - (v31 & 0x1F) );
                if ( (v31 & 0x1C) != 0 )
                {
LABEL_429:
                  do
                  {
                    v55 = v18;
                    v18 += 4;
                    v56 = (__m128)_mm_loadl_epi64((const __m128i *)&v12[v55]);
                    COERCE_DOUBLE(v57 = _mm_srli_epi16((__m128i)v56, 8u).m128i_i64[0]);
                    v58 = (__m128i)_mm_and_ps(v56, si128);
                    *(_QWORD *)&v40[v55] = _mm_slli_epi16(
                                             _mm_unpacklo_epi8(_mm_packus_epi16(v58, v58), (__m128i)0LL),
                                             8u).m128i_u64[0] | v57;
                  }
                  while ( v18 < v31 - (v31 & 3) );
                }
                if ( v18 < v31 )
                {
LABEL_428:
                  do
                  {
                    v59 = v18++;
                    v40[v59] = HIBYTE(v12[v59]) | (LOBYTE(v12[v59]) << 8);
                  }
                  while ( v18 < v31 );
                }
              }
            }
          }
          else
          {
            SetLastError_0(0x57u);
            return 0;
          }
          return v31;
        }
        if ( v17 )
          goto LABEL_73;
        return v20;
      }
      if ( !v11 || v16 != 4 )
        goto LABEL_139;
      v75 = sortHandle;
      SourceString = (PCWSTR)sortHandle;
      if ( sortHandle && (v15 || lpVersionInformation) )
      {
        SetLastError_0(0x57u);
        return 0;
      }
      v72 = 0;
      if ( !lpVersionInformation )
      {
        if ( !g_definedDefaultSortVersion )
        {
          v130 = 32LL;
          v131 = 0LL;
          v132 = 0LL;
          v133 = 0LL;
          RtlAcquireSRWLockExclusive(&gTblPtrsLock);
          if ( !g_definedDefaultSortVersion )
          {
            if ( (unsigned int)QueryRegDefaultSortingVersion(&v130)
              && (unsigned int)QueryRegSortVersionDll(&v130, 0LL, 0LL) )
            {
              v117 = HIDWORD(v130);
            }
            else
            {
              v117 = 256;
            }
            dword_1803AE2B4 = v117 | 0xFF;
            dword_1803AE2B8 = v117 | 0xFF;
            _InterlockedExchange(&g_definedDefaultSortVersion, 1);
          }
          RtlReleaseSRWLockExclusive(&gTblPtrsLock);
          v15 = v140;
          v75 = sortHandle;
        }
        v9 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
LABEL_226:
        p_SourceString = &SourceString;
        if ( !v75 )
          p_SourceString = 0LL;
        v77 = GetSortNode(v15, v9, p_SourceString);
        if ( v77 )
        {
          v78 = *(__int64 (__fastcall **)(__int64, _QWORD, WCHAR *, _QWORD, void *))(v77 + 264);
          if ( v78 )
          {
            LODWORD(v79) = v78(v77, (v17 ^ 0x8000000) & 0xFFFBFFFF, v12, (unsigned int)v10, Src);
            return v79;
          }
        }
LABEL_302:
        SetLastError_0(0x57u);
        return v72;
      }
      if ( lpVersionInformation->dwNLSVersionInfoSize == 12 || lpVersionInformation->dwNLSVersionInfoSize == 32 )
        goto LABEL_226;
LABEL_342:
      SetLastError_0(0x7Au);
      return v72;
    }
    if ( !v11 || v16 != 8 || (_DWORD)v10 || lpSrcStr || (dwMapFlags & 0x9FFFFFFF) != 0 )
      goto LABEL_139;
    if ( sortHandle )
    {
      *v11 = sortHandle;
      return sortHandle;
    }
    v72 = 0;
    v73 = 256;
    if ( lpVersionInformation )
    {
      if ( lpVersionInformation->dwNLSVersionInfoSize != 32 && lpVersionInformation->dwNLSVersionInfoSize != 12 )
        goto LABEL_342;
    }
    else
    {
      if ( !g_definedDefaultSortVersion )
      {
        v130 = 32LL;
        v131 = 0LL;
        v132 = 0LL;
        v133 = 0LL;
        RtlAcquireSRWLockExclusive(&gTblPtrsLock);
        if ( !g_definedDefaultSortVersion )
        {
          if ( (unsigned int)QueryRegDefaultSortingVersion(&v130)
            && (unsigned int)QueryRegSortVersionDll(&v130, 0LL, 0LL) )
          {
            v118 = HIDWORD(v130);
          }
          else
          {
            v118 = 256;
          }
          dword_1803AE2B4 = v118 | 0xFF;
          dword_1803AE2B8 = v118 | 0xFF;
          _InterlockedExchange(&g_definedDefaultSortVersion, 1);
        }
        RtlReleaseSRWLockExclusive(&gTblPtrsLock);
        v11 = Src;
        v15 = v140;
      }
      v9 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
    }
    *v11 = 0LL;
    if ( v15 && !*v15 )
    {
      if ( !v9 )
        goto LABEL_206;
      if ( !g_definedDefaultSortVersion )
      {
        v130 = 32LL;
        v131 = 0LL;
        v132 = 0LL;
        v133 = 0LL;
        RtlAcquireSRWLockExclusive(&gTblPtrsLock);
        if ( !g_definedDefaultSortVersion )
        {
          if ( (unsigned int)QueryRegDefaultSortingVersion(&v130)
            && (unsigned int)QueryRegSortVersionDll(&v130, 0LL, 0LL) )
          {
            v73 = HIDWORD(v130);
          }
          dword_1803AE2B4 = v73 | 0xFF;
          dword_1803AE2B8 = v73 | 0xFF;
          _InterlockedExchange(&g_definedDefaultSortVersion, 1);
        }
        RtlReleaseSRWLockExclusive(&gTblPtrsLock);
        v15 = v140;
      }
      v11 = Src;
      if ( (dword_1803AE2B4 & 0xFFFFFF00) == (v9->dwNLSVersion & 0xFFFFFF00) )
      {
LABEL_206:
        *v11 = 16385LL;
        return 16385;
      }
    }
    if ( GetSortNode(v15, v9, v11) )
    {
      v79 = *(_QWORD *)Src;
      if ( *(_QWORD *)Src )
        return v79;
    }
    goto LABEL_302;
  }
  v60 = sortHandle;
  v18 = 0;
  P[0] = (PVOID)sortHandle;
  if ( sortHandle )
  {
    if ( v15 )
      goto LABEL_139;
    if ( lpVersionInformation )
    {
      v33 = 87;
      goto LABEL_74;
    }
    goto LABEL_129;
  }
  if ( !lpVersionInformation )
  {
LABEL_129:
    if ( !g_definedDefaultSortVersion )
    {
      v130 = 32LL;
      v131 = 0LL;
      v132 = 0LL;
      v133 = 0LL;
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      if ( !g_definedDefaultSortVersion )
      {
        if ( (unsigned int)QueryRegDefaultSortingVersion(&v130) && (unsigned int)QueryRegSortVersionDll(&v130, 0LL, 0LL) )
          v74 = HIDWORD(v130);
        else
          v74 = 256;
        dword_1803AE2B4 = v74 | 0xFF;
        dword_1803AE2B8 = v74 | 0xFF;
        _InterlockedExchange(&g_definedDefaultSortVersion, 1);
        v13 = (void *)SourceString;
      }
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      v15 = v140;
      v60 = sortHandle;
    }
    v9 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
    goto LABEL_131;
  }
  if ( lpVersionInformation->dwNLSVersionInfoSize != 32 && lpVersionInformation->dwNLSVersionInfoSize != 12 )
  {
LABEL_210:
    v33 = 122;
    goto LABEL_74;
  }
LABEL_131:
  v61 = P;
  if ( !v60 )
    v61 = 0LL;
  v62 = GetSortNode(v15, v9, v61);
  if ( !v62 )
    goto LABEL_139;
  v63 = v17 ^ 0x8000000;
  result = (*(__int64 (__fastcall **)(__int64, _QWORD, WCHAR *, _QWORD, void *, int, void *, PVOID))(v62 + 224))(
             v62,
             v63 & 0xFFFFF3FF,
             v12,
             (unsigned int)v10,
             Src,
             cchDest,
             v13,
             P[0]);
  LODWORD(v10) = result;
  if ( !result )
    return 0;
  v16 = cchDest;
  if ( cchDest )
  {
    v17 = v63 & 0x800;
    if ( v17 )
    {
      v20 = result;
      goto LABEL_67;
    }
  }
  return result;
}
