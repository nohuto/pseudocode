/*
 * XREFs of ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z @ 0x1800548A0
 * Callers:
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x180055650 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800093D8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     CompareStringOrdinalCounted @ 0x18000CBF0 (CompareStringOrdinalCounted.c)
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     PathCchCombineEx @ 0x18002FA60 (PathCchCombineEx.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x180055650 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x180056E10 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x180058700 (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 *     RegOpenKeyExInternalW @ 0x18005B770 (RegOpenKeyExInternalW.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x180067EA0 (-GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z.c)
 */

__int64 __fastcall GetUserProfileFolderPathFromSid(
        PCWSTR pszPathIn,
        const unsigned __int16 *a2,
        struct Common::StringBuffer *a3)
{
  int v4; // ecx
  __int64 v7; // rax
  unsigned int v9; // edi
  WCHAR *v10; // rdi
  int v11; // eax
  HRESULT v12; // eax
  unsigned int v13; // esi
  int v14; // eax
  int StringValue; // eax
  WCHAR *v16; // rsi
  int UserProfileFolderPath; // eax
  unsigned int v18; // ebx
  int v19; // eax
  int v20; // edx
  unsigned int v21; // ebx
  WCHAR *v22; // rbx
  int v23; // eax
  HRESULT v24; // eax
  unsigned int v25; // r14d
  int v26; // eax
  int v28; // eax
  HKEY v29; // rcx
  HKEY v30; // rcx
  int v31; // eax
  HKEY v32; // rcx
  int v33; // eax
  __int64 v34; // rcx
  __int64 v35; // rcx
  int dwFlags; // [rsp+20h] [rbp-60h]
  int dwFlagsa; // [rsp+20h] [rbp-60h]
  int dwFlagsb; // [rsp+20h] [rbp-60h]
  int dwFlagsc; // [rsp+20h] [rbp-60h]
  int dwFlagsd; // [rsp+20h] [rbp-60h]
  int dwFlagse; // [rsp+20h] [rbp-60h]
  int dwFlagsf; // [rsp+20h] [rbp-60h]
  HKEY hKey; // [rsp+30h] [rbp-50h] BYREF
  PWSTR pszPathOut[2]; // [rsp+38h] [rbp-48h] BYREF
  int v45; // [rsp+48h] [rbp-38h]
  PWSTR v46[2]; // [rsp+50h] [rbp-30h] BYREF
  int v47; // [rsp+60h] [rbp-20h]
  PCWSTR Path[2]; // [rsp+68h] [rbp-18h] BYREF
  int v49; // [rsp+78h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  unsigned int v51; // [rsp+C8h] [rbp+48h] BYREF

  v4 = 0;
  v45 = 0;
  v7 = -1LL;
  *(_OWORD *)pszPathOut = 0LL;
  while ( pszPathIn[++v7] != 0 )
    ;
  v9 = v7 + 70;
  if ( (_DWORD)v7 == -70 )
  {
    v10 = pszPathOut[1];
  }
  else
  {
    v28 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)pszPathOut, v9);
    v13 = v28;
    if ( v28 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x235,
        (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
        (const char *)(unsigned int)v28,
        dwFlags);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x24,
        (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
        (const char *)v13,
        dwFlagse);
      if ( pszPathOut[1] )
        Common::GlobalHeap::Free(pszPathOut[1]);
      return v13;
    }
    v34 = v9;
    v10 = pszPathOut[1];
    pszPathOut[1][v34] = 0;
    v4 = v45;
  }
  v11 = 0;
  if ( v4 )
    v11 = v4 - 1;
  v12 = PathCchCombineEx(
          v10,
          (unsigned int)(v11 + 1),
          pszPathIn,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\User Shell Folders",
          0);
  v13 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2A,
      (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
      (const char *)(unsigned int)v12,
      dwFlagsa);
    goto LABEL_50;
  }
  hKey = 0LL;
  v14 = RegOpenKeyExInternalW(HKEY_USERS, v10, (PHANDLE)&hKey, 0LL);
  v13 = v14;
  if ( v14 > 0 )
    v13 = (unsigned __int16)v14 | 0x80070000;
  if ( (v13 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2D,
      (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
      (const char *)v13,
      dwFlagsb);
    v30 = hKey;
    if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
LABEL_49:
      RegCloseKey(v30);
LABEL_50:
    if ( v10 )
    {
      Common::GlobalHeap::Free(v10);
      return v13;
    }
    return v13;
  }
  v51 = 0;
  v49 = 0;
  *(_OWORD *)Path = 0LL;
  StringValue = Common::RegistryKey::GetStringValue(
                  (Common::RegistryKey *)&hKey,
                  a2,
                  0xFFFFFFFFFFFFFFFFuLL,
                  (struct Common::StringBuffer *)Path,
                  &v51);
  v13 = StringValue;
  if ( StringValue < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x31,
      (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
      (const char *)(unsigned int)StringValue,
      dwFlagsc);
    if ( Path[1] )
      Common::GlobalHeap::Free((void *)Path[1]);
    v30 = hKey;
    if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      goto LABEL_49;
    goto LABEL_50;
  }
  v16 = (WCHAR *)Path[1];
  if ( (unsigned int)(RtlDetermineDosPathNameType_U(Path[1]) - 1) <= 1 )
  {
    v33 = Common::StringBuffer::SetValueFromString(a3, v16);
    v18 = v33;
    if ( v33 >= 0 )
    {
LABEL_27:
      if ( v16 )
        Common::GlobalHeap::Free(v16);
      if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(hKey);
      if ( v10 )
        Common::GlobalHeap::Free(v10);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x37,
      (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
      (const char *)(unsigned int)v33,
      dwFlagsc);
    if ( v16 )
      Common::GlobalHeap::Free(v16);
    v32 = hKey;
    if ( (unsigned __int64)hKey - 1 > 0xFFFFFFFFFFFFFFFDuLL )
      goto LABEL_68;
    goto LABEL_76;
  }
  v45 = 0;
  *(_OWORD *)pszPathOut = 0LL;
  UserProfileFolderPath = Common::UserProfile::GetUserProfileFolderPath(5LL, pszPathIn, pszPathOut);
  v18 = UserProfileFolderPath;
  if ( UserProfileFolderPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x40,
      (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
      (const char *)(unsigned int)UserProfileFolderPath,
      dwFlagsc);
    if ( pszPathOut[1] )
      Common::GlobalHeap::Free(pszPathOut[1]);
    if ( v16 )
      Common::GlobalHeap::Free(v16);
    v32 = hKey;
    if ( (unsigned __int64)hKey - 1 > 0xFFFFFFFFFFFFFFFDuLL )
      goto LABEL_68;
    goto LABEL_76;
  }
  if ( v16 )
  {
    v19 = CompareStringOrdinalCounted(v16, 13, L"%USERPROFILE%", 13, 1);
  }
  else
  {
    SetLastError_0(0x57u);
    v19 = 0;
  }
  if ( v19 == 2 )
  {
    v20 = 0;
    *(_OWORD *)v46 = 0LL;
    v47 = 0;
    v21 = LODWORD(Path[0]) + LODWORD(pszPathOut[0]) - 12;
    if ( v21 )
    {
      v31 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)v46, v21);
      v25 = v31;
      if ( v31 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x235,
          (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
          (const char *)(unsigned int)v31,
          dwFlagsc);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4B,
          (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
          (const char *)v25,
          dwFlagsf);
        if ( v46[1] )
          Common::GlobalHeap::Free(v46[1]);
        if ( pszPathOut[1] )
          Common::GlobalHeap::Free(pszPathOut[1]);
        if ( v16 )
          Common::GlobalHeap::Free(v16);
        v29 = hKey;
        if ( (unsigned __int64)hKey - 1 > 0xFFFFFFFFFFFFFFFDuLL )
          goto LABEL_60;
        goto LABEL_91;
      }
      v20 = v47;
      v35 = v21;
      v22 = v46[1];
      v46[1][v35] = 0;
    }
    else
    {
      v22 = v46[1];
    }
    v23 = 0;
    if ( v20 )
      v23 = v20 - 1;
    v24 = PathCchCombineEx(v22, (unsigned int)(v23 + 1), pszPathOut[1], v16 + 14, 0);
    v25 = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x50,
        (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
        (const char *)(unsigned int)v24,
        dwFlagsd);
      if ( v22 )
        Common::GlobalHeap::Free(v22);
      if ( pszPathOut[1] )
        Common::GlobalHeap::Free(pszPathOut[1]);
      if ( v16 )
        Common::GlobalHeap::Free(v16);
      v29 = hKey;
      if ( (unsigned __int64)hKey - 1 > 0xFFFFFFFFFFFFFFFDuLL )
        goto LABEL_60;
    }
    else
    {
      v26 = Common::StringBuffer::SetValueFromString(a3, v22);
      v25 = v26;
      if ( v26 >= 0 )
      {
        if ( v22 )
          Common::GlobalHeap::Free(v22);
        if ( pszPathOut[1] )
          Common::GlobalHeap::Free(pszPathOut[1]);
        goto LABEL_27;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x52,
        (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
        (const char *)(unsigned int)v26,
        dwFlagsd);
      if ( v22 )
        Common::GlobalHeap::Free(v22);
      if ( pszPathOut[1] )
        Common::GlobalHeap::Free(pszPathOut[1]);
      if ( v16 )
        Common::GlobalHeap::Free(v16);
      v29 = hKey;
      if ( (unsigned __int64)hKey - 1 > 0xFFFFFFFFFFFFFFFDuLL )
        goto LABEL_60;
    }
LABEL_91:
    RegCloseKey(v29);
LABEL_60:
    if ( v10 )
      Common::GlobalHeap::Free(v10);
    return v25;
  }
  v18 = wil::details::in1diag3::Return_Win32(
          retaddr,
          (void *)0x56,
          (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
          (const char *)0xA1);
  if ( pszPathOut[1] )
    Common::GlobalHeap::Free(pszPathOut[1]);
  if ( v16 )
    Common::GlobalHeap::Free(v16);
  v32 = hKey;
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
LABEL_76:
    RegCloseKey(v32);
LABEL_68:
  if ( v10 )
    Common::GlobalHeap::Free(v10);
  return v18;
}
