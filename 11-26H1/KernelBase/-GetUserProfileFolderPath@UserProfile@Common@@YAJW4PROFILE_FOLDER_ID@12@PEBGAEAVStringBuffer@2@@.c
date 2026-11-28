/*
 * XREFs of ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x180055650
 * Callers:
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z @ 0x1800548A0 (-GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z.c)
 *     ?GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x180071128 (-GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 *     ?GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x180072278 (-GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 *     ?GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x18009EC78 (-GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 * Callees:
 *     PathCchCombineEx @ 0x18002FA60 (PathCchCombineEx.c)
 *     ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z @ 0x1800433F0 (-SetValue@StringBuffer@Common@@QEAAJPEBGK@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z @ 0x1800548A0 (-GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x180056E10 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x180058700 (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?CommonHeapReAllocDefault@@YAJPEAX_K1PEAPEAX@Z @ 0x180058810 (-CommonHeapReAllocDefault@@YAJPEAX_K1PEAPEAX@Z.c)
 *     RegQueryValueExW @ 0x180059E20 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 *     RegOpenKeyExInternalW @ 0x18005B770 (RegOpenKeyExInternalW.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x18006DB40 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800A1388 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800EA070 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x1800F3D50 (--1RegistryKey@Common@@QEAA@XZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180122AE0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall Common::UserProfile::GetUserProfileFolderPath(
        int a1,
        const WCHAR *a2,
        Common::StringBuffer *a3,
        const char *a4)
{
  __int64 v5; // r15
  _WORD *v6; // rdx
  int v8; // ecx
  __int64 v9; // rax
  __int64 v11; // rdi
  WCHAR *v12; // rsi
  int v13; // eax
  HRESULT v14; // eax
  unsigned int v15; // ebx
  int v16; // eax
  BYTE *v17; // rdi
  unsigned int v18; // r13d
  unsigned int v19; // eax
  unsigned int v20; // r12d
  LSTATUS v21; // eax
  DWORD v22; // edx
  int v23; // eax
  bool v24; // cf
  SIZE_T v25; // r15
  NTSTATUS v26; // eax
  int v27; // ecx
  unsigned int v28; // ebx
  WCHAR *v29; // rbx
  int v30; // eax
  NTSTATUS v31; // eax
  int v32; // eax
  unsigned int v33; // r14d
  WCHAR *v34; // rcx
  int v36; // eax
  unsigned int v37; // esi
  int UserProfileFolderPathFromSid; // eax
  unsigned int v39; // ebx
  HKEY v40; // rcx
  __int64 v41; // r9
  __int64 v42; // rdx
  PWSTR v43; // rcx
  int v44; // eax
  unsigned int v45; // r12d
  int v46; // eax
  int v47; // eax
  __int64 v48; // rcx
  __int64 v49; // rcx
  SIZE_T v50; // rsi
  WCHAR *v51; // rbx
  NTSTATUS v52; // eax
  int v53; // eax
  unsigned int v54; // edi
  int v55; // eax
  unsigned __int16 *v56; // rdi
  NTSTATUS v57; // eax
  int v58; // eax
  unsigned int v59; // edi
  int dwFlags; // [rsp+20h] [rbp-29h]
  int dwFlagsa; // [rsp+20h] [rbp-29h]
  int dwFlagsb; // [rsp+20h] [rbp-29h]
  int dwFlagsc; // [rsp+20h] [rbp-29h]
  int dwFlagsd; // [rsp+20h] [rbp-29h]
  int dwFlagse; // [rsp+20h] [rbp-29h]
  int dwFlagsh; // [rsp+20h] [rbp-29h]
  int dwFlagsi; // [rsp+20h] [rbp-29h]
  int dwFlagsj; // [rsp+20h] [rbp-29h]
  int dwFlagsk; // [rsp+20h] [rbp-29h]
  int dwFlagsf; // [rsp+20h] [rbp-29h]
  int dwFlagsg; // [rsp+20h] [rbp-29h]
  ULONG_PTR ReturnLength; // [rsp+30h] [rbp-19h] BYREF
  ULONG_PTR v73; // [rsp+38h] [rbp-11h] BYREF
  LPBYTE lpData[2]; // [rsp+40h] [rbp-9h] BYREF
  int v75; // [rsp+50h] [rbp+7h]
  PWSTR pszPathOut[2]; // [rsp+58h] [rbp+Fh] BYREF
  int v77; // [rsp+68h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]
  DWORD cbData; // [rsp+B0h] [rbp+67h] BYREF
  HKEY hKey; // [rsp+C0h] [rbp+77h] BYREF
  ULONG_PTR v81; // [rsp+C8h] [rbp+7Fh] BYREF

  LODWORD(v5) = 0;
  v6 = (_WORD *)*((_QWORD *)a3 + 1);
  if ( v6 )
    *v6 = 0;
  *(_DWORD *)a3 = 0;
  if ( a1 == 5 )
  {
    v8 = 0;
    *(_OWORD *)pszPathOut = 0LL;
    v77 = 0;
    v9 = -1LL;
    while ( a2[++v9] != 0 )
      ;
    v11 = (unsigned int)(v9 + 57);
    if ( (_DWORD)v9 == -57 )
    {
      v12 = pszPathOut[1];
LABEL_8:
      LODWORD(pszPathOut[0]) = v11;
      v13 = 0;
      if ( v8 )
        v13 = v8 - 1;
      v14 = PathCchCombineEx(
              v12,
              (unsigned int)(v13 + 1),
              L"Software\\Microsoft\\Windows NT\\CurrentVersion\\ProfileList",
              a2,
              0);
      v15 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7D,
          (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
          (const char *)(unsigned int)v14,
          dwFlagsa);
      }
      else
      {
        hKey = 0LL;
        v16 = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, v12, (PHANDLE)&hKey, 0LL);
        v15 = v16;
        if ( v16 > 0 )
          v15 = (unsigned __int16)v16 | 0x80070000;
        if ( (v15 & 0x80000000) == 0 )
        {
          v75 = 0;
          *(_OWORD *)lpData = 0LL;
          v17 = 0LL;
          v18 = 0;
          while ( 1 )
          {
            if ( v17 )
            {
              v19 = 0;
              if ( v18 )
                v19 = v18 - 1;
              v20 = v19 + 1;
            }
            else
            {
              v20 = 0;
            }
            cbData = 2 * v20;
            v21 = RegQueryValueExW(hKey, L"ProfileImagePath", 0LL, 0LL, v17, &cbData);
            v15 = v21;
            if ( !v21 || v21 == 234 )
            {
              if ( (cbData & 1) != 0 )
              {
                v15 = -2147024883;
                goto LABEL_50;
              }
              v22 = cbData >> 1;
              if ( !(cbData >> 1) )
              {
                LODWORD(v5) = 0;
                goto LABEL_25;
              }
              if ( v21 || !v17 )
              {
                LODWORD(v5) = v22 - 1;
LABEL_25:
                if ( v21 <= 0 )
                  goto LABEL_28;
LABEL_26:
                v15 = (unsigned __int16)v15;
LABEL_27:
                v15 |= 0x80070000;
                goto LABEL_28;
              }
              v5 = v22 - 1;
              if ( *(_WORD *)&v17[2 * v5] )
              {
                LODWORD(v5) = v22 + 1;
                if ( v22 + 1 > v20 )
                {
                  LOWORD(v15) = 234;
                  goto LABEL_26;
                }
                LODWORD(v5) = cbData >> 1;
                *(_WORD *)&v17[2 * v22] = 0;
              }
            }
            else if ( v21 > 0 )
            {
              v15 = (unsigned __int16)v21;
              goto LABEL_27;
            }
LABEL_28:
            if ( v15 )
            {
              if ( v15 != -2147024662 )
                goto LABEL_50;
            }
            else if ( (unsigned int)v5 <= v20 )
            {
              if ( v18 )
                --v18;
              if ( (unsigned int)v5 > v18 )
              {
                v46 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)lpData, v5);
                v15 = v46;
                if ( v46 < 0 )
                {
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x235,
                    (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
                    (const char *)(unsigned int)v46,
                    dwFlagsc);
                  v17 = lpData[1];
                  goto LABEL_50;
                }
                v17 = lpData[1];
              }
              LODWORD(lpData[0]) = v5;
              if ( (_DWORD)v5 )
                *(_WORD *)&v17[2 * (unsigned int)v5] = 0;
              v15 = 0;
LABEL_50:
              if ( (v15 & 0x80000000) != 0 )
                goto LABEL_85;
              v25 = LODWORD(lpData[0]);
              ReturnLength = 0LL;
              v26 = RtlExpandEnvironmentStrings(0LL, (PCWSTR)v17, LODWORD(lpData[0]), 0LL, 0LL, &ReturnLength);
              if ( v26 != -1073741789 && v26 < 0 )
              {
                v15 = wil::details::in1diag3::Return_NtStatus(
                        retaddr,
                        (void *)0x8E,
                        (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
                        (const char *)(unsigned int)v26,
                        dwFlagsd);
                Common::StringBuffer::~StringBuffer((Common::StringBuffer *)lpData);
                Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&hKey);
                Common::StringBuffer::~StringBuffer((Common::StringBuffer *)pszPathOut);
                return v15;
              }
              v27 = 0;
              v77 = 0;
              *(_OWORD *)pszPathOut = 0LL;
              v28 = ReturnLength - 1;
              if ( (_DWORD)ReturnLength == 1 )
              {
                v29 = pszPathOut[1];
                goto LABEL_54;
              }
              v44 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)pszPathOut, v28);
              v45 = v44;
              if ( v44 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x235,
                  (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
                  (const char *)(unsigned int)v44,
                  dwFlagsd);
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x92,
                  (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
                  (const char *)v45,
                  dwFlagsj);
                if ( pszPathOut[1] )
                  Common::GlobalHeap::Free(pszPathOut[1]);
                if ( v17 )
                  Common::GlobalHeap::Free(v17);
                if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                  RegCloseKey(hKey);
                if ( v12 )
                  Common::GlobalHeap::Free(v12);
                return v45;
              }
              v49 = v28;
              v29 = pszPathOut[1];
              pszPathOut[1][v49] = 0;
              v27 = v77;
LABEL_54:
              v73 = 0LL;
              v30 = 0;
              if ( v27 )
                v30 = v27 - 1;
              v31 = RtlExpandEnvironmentStrings(0LL, (PCWSTR)v17, v25, v29, (unsigned int)(v30 + 1), &v73);
              if ( v31 < 0 )
              {
                v33 = wil::details::in1diag3::Return_NtStatus(
                        retaddr,
                        (void *)0x9B,
                        (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
                        (const char *)(unsigned int)v31,
                        dwFlagse);
                if ( v29 )
                  Common::GlobalHeap::Free(v29);
                if ( v17 )
                  Common::GlobalHeap::Free(v17);
                v40 = hKey;
                if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                  goto LABEL_98;
              }
              else
              {
                v32 = Common::StringBuffer::SetValueFromString(a3, v29);
                v33 = v32;
                if ( v32 >= 0 )
                {
                  if ( v29 )
                    Common::GlobalHeap::Free(v29);
                  if ( v17 )
                    Common::GlobalHeap::Free(v17);
                  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                    RegCloseKey(hKey);
                  if ( v12 )
                  {
                    v34 = v12;
                    goto LABEL_66;
                  }
                  return 0LL;
                }
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x9D,
                  (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
                  (const char *)(unsigned int)v32,
                  dwFlagse);
                if ( v29 )
                  Common::GlobalHeap::Free(v29);
                if ( v17 )
                  Common::GlobalHeap::Free(v17);
                v40 = hKey;
                if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
LABEL_98:
                  RegCloseKey(v40);
              }
              if ( v12 )
                Common::GlobalHeap::Free(v12);
              return v33;
            }
            if ( (unsigned int)v5 > 0x3FFFFFFF )
            {
              v15 = -2147023613;
              v42 = 466LL;
              v41 = 2147943683LL;
LABEL_84:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v42,
                (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
                (const char *)v41,
                dwFlagsc);
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x2D8,
                (unsigned int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
                (const char *)v15,
                dwFlagsi);
LABEL_85:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x82,
                (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
                (const char *)v15,
                dwFlagsc);
              if ( v17 )
                Common::GlobalHeap::Free(v17);
              goto LABEL_87;
            }
            if ( (_DWORD)v5 )
            {
              if ( (_DWORD)v5 + 1 == v18 )
              {
                LODWORD(v5) = 0;
              }
              else
              {
                v81 = 0LL;
                v23 = CommonHeapReAllocDefault(v17, 2LL * v18, 2LL * (unsigned int)(v5 + 1), (void **)&v81);
                v15 = v23;
                if ( v23 < 0 )
                {
                  v41 = (unsigned int)v23;
                  v42 = 499LL;
                  goto LABEL_84;
                }
                v17 = (BYTE *)v81;
                v18 = v5 + 1;
                lpData[1] = (LPBYTE)v81;
                v75 = v5 + 1;
                v24 = LODWORD(lpData[0]) < (unsigned int)v5;
                if ( LODWORD(lpData[0]) > (unsigned int)v5 )
                {
                  v48 = (unsigned int)v5;
                  LODWORD(lpData[0]) = v5;
                  LODWORD(v5) = 0;
                  *(_WORD *)(v81 + 2 * v48) = 0;
                }
                else
                {
                  LODWORD(v5) = 0;
                  if ( v24 && !LODWORD(lpData[0]) )
                    *(_WORD *)v81 = 0;
                }
              }
            }
            else
            {
              if ( v17 )
              {
                Common::GlobalHeap::Free(v17);
                LODWORD(v5) = 0;
                v17 = 0LL;
                lpData[1] = 0LL;
                LODWORD(lpData[0]) = 0;
              }
              else
              {
                LODWORD(v5) = 0;
              }
              v18 = 0;
              v75 = 0;
            }
          }
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x80,
          (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
          (const char *)v15,
          dwFlagsb);
LABEL_87:
        if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          RegCloseKey(hKey);
      }
      if ( !v12 )
        return v15;
      v43 = v12;
LABEL_91:
      Common::GlobalHeap::Free(v43);
      return v15;
    }
    v36 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)pszPathOut, v11);
    v37 = v36;
    if ( v36 >= 0 )
    {
      v12 = pszPathOut[1];
      v8 = v77;
      pszPathOut[1][v11] = 0;
      goto LABEL_8;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x235,
      (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
      (const char *)(unsigned int)v36,
      dwFlags);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x78,
      (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
      (const char *)v37,
      dwFlagsh);
    if ( pszPathOut[1] )
      RtlFreeHeap(ReservedForLocalUse::heap, 0, pszPathOut[1]);
    return v37;
  }
  if ( a1 == 6 )
  {
    UserProfileFolderPathFromSid = GetUserProfileFolderPathFromSid(a2, L"Local AppData", a3);
    v39 = UserProfileFolderPathFromSid;
    if ( UserProfileFolderPathFromSid < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA5,
        (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
        (const char *)(unsigned int)UserProfileFolderPathFromSid,
        dwFlags);
      return v39;
    }
    return 0LL;
  }
  if ( a1 != 4 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xCA,
      (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
      a4);
  v77 = 0;
  *(_OWORD *)pszPathOut = 0LL;
  v47 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)pszPathOut, 0xDu);
  v15 = v47;
  if ( v47 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x235,
      (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
      (const char *)(unsigned int)v47,
      dwFlags);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAA,
      (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
      (const char *)v15,
      dwFlagsk);
    v43 = pszPathOut[1];
    if ( !pszPathOut[1] )
      return v15;
    goto LABEL_91;
  }
  LODWORD(pszPathOut[0]) = 13;
  pszPathOut[1][13] = 0;
  Common::StringBuffer::SetValue((Common::StringBuffer *)pszPathOut, L"%PROGRAMDATA%", 0xDu);
  v50 = LODWORD(pszPathOut[0]);
  v51 = pszPathOut[1];
  hKey = 0LL;
  v52 = RtlExpandEnvironmentStrings(0LL, pszPathOut[1], LODWORD(pszPathOut[0]), 0LL, 0LL, (PSIZE_T)&hKey);
  if ( v52 == -1073741789 || v52 >= 0 )
  {
    v75 = 0;
    *(_OWORD *)lpData = 0LL;
    v53 = Common::StringBuffer::SetLength((Common::StringBuffer *)lpData, (_DWORD)hKey - 1);
    v54 = v53;
    if ( v53 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBB,
        (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
        (const char *)(unsigned int)v53,
        dwFlagsf);
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)lpData);
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)pszPathOut);
      return v54;
    }
    v81 = 0LL;
    if ( v75 )
      v55 = v75 - 1;
    else
      v55 = 0;
    v56 = (unsigned __int16 *)lpData[1];
    v57 = RtlExpandEnvironmentStrings(0LL, v51, v50, (PWSTR)lpData[1], (unsigned int)(v55 + 1), &v81);
    if ( v57 < 0 )
    {
      v37 = wil::details::in1diag3::Return_NtStatus(
              retaddr,
              (void *)0xC4,
              (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
              (const char *)(unsigned int)v57,
              dwFlagsg);
    }
    else
    {
      v58 = Common::StringBuffer::SetValueFromString(a3, v56);
      v37 = v58;
      if ( v58 >= 0 )
      {
        if ( v56 )
          Common::GlobalHeap::Free(v56);
        if ( v51 )
        {
          v34 = v51;
LABEL_66:
          Common::GlobalHeap::Free(v34);
        }
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC6,
        (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
        (const char *)(unsigned int)v58,
        dwFlagsg);
    }
    if ( v56 )
      Common::GlobalHeap::Free(v56);
    if ( v51 )
      Common::GlobalHeap::Free(v51);
    return v37;
  }
  v59 = wil::details::in1diag3::Return_NtStatus(
          retaddr,
          (void *)0xB7,
          (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
          (const char *)(unsigned int)v52,
          dwFlagsf);
  if ( v51 )
    Common::GlobalHeap::Free(v51);
  return v59;
}
