/*
 * XREFs of ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x1800A6EB0
 * Callers:
 *     ?GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x1800A5050 (-GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 *     ?GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x1800A60E0 (-GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x1800A6D30 (-GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z @ 0x18011B838 (-GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z.c)
 * Callees:
 *     PathCchCombineEx @ 0x180008910 (PathCchCombineEx.c)
 *     RegOpenKeyExInternalW @ 0x18004A700 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x18004C600 (RegCloseKey.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x18004E550 (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x18004E760 (-GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x18004EA90 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z @ 0x180050640 (-SetValue@StringBuffer@Common@@QEAAJPEBGK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@G@wil@@YA?AV?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@wistd@@@wistd@@_K@Z @ 0x1800838BC (--$make_unique_nothrow@$$BY0A@G@wil@@YA-AV-$unique_ptr@$$BY0A@GU-$default_delete@$$BY0A@G@wistd@.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180085908 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x1800AEAB0 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AF014 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z @ 0x18011B838 (-GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18011F060 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ProfileStringLen@@@details@wil@@QEAA_NXZ @ 0x180153A44 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ProfileStringLen@@@details@wil@@Q.c)
 */

__int64 __fastcall Common::UserProfile::GetUserProfileFolderPath(
        int a1,
        const WCHAR *a2,
        struct Common::StringBuffer *a3,
        const char *a4)
{
  _WORD *v4; // rax
  int v5; // edi
  LSTATUS v8; // eax
  unsigned int v9; // ebx
  HKEY v10; // rcx
  bool v11; // cc
  LSTATUS v13; // eax
  int StringValue; // eax
  HKEY v15; // rcx
  bool v16; // cc
  HKEY v17; // rcx
  bool v18; // cc
  PVOID v19; // rsi
  SIZE_T v20; // r14
  NTSTATUS v21; // eax
  PVOID v22; // rbx
  NTSTATUS v23; // eax
  unsigned int v24; // edi
  int v25; // eax
  int v26; // eax
  __int64 v27; // rbx
  unsigned int v28; // ebx
  int v29; // eax
  unsigned int v30; // r14d
  WCHAR *v31; // r8
  __int64 v32; // rax
  WCHAR *v33; // rbx
  int v34; // eax
  HRESULT v35; // eax
  int v36; // esi
  LSTATUS v37; // eax
  int v38; // eax
  SIZE_T v39; // r13
  PVOID v40; // rsi
  NTSTATUS v41; // eax
  HKEY v42; // rcx
  bool v43; // cc
  int v44; // ecx
  __int64 v45; // r12
  int v46; // eax
  WCHAR *v47; // r14
  NTSTATUS v48; // eax
  int v49; // eax
  int UserProfileFolderPathFromSid; // eax
  NTSTATUS v51; // eax
  NTSTATUS v52; // eax
  int v53; // eax
  int v54; // eax
  SIZE_T v55; // r14
  NTSTATUS v56; // eax
  int v57; // eax
  unsigned __int16 *v58; // r8
  SIZE_T v59; // rcx
  unsigned __int16 *v60; // rdi
  NTSTATUS v61; // eax
  int v62; // eax
  int DestinationLength; // [rsp+20h] [rbp-49h]
  int DestinationLengtha; // [rsp+20h] [rbp-49h]
  PVOID P[2]; // [rsp+30h] [rbp-39h] BYREF
  int v66; // [rsp+40h] [rbp-29h]
  ULONG_PTR v67; // [rsp+48h] [rbp-21h] BYREF
  PVOID v68[2]; // [rsp+50h] [rbp-19h] BYREF
  int v69; // [rsp+60h] [rbp-9h]
  ULONG_PTR ReturnLength; // [rsp+68h] [rbp-1h] BYREF
  PVOID v71[2]; // [rsp+70h] [rbp+7h] BYREF
  int v72; // [rsp+80h] [rbp+17h]
  PVOID v73; // [rsp+88h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  unsigned int v75; // [rsp+D0h] [rbp+67h] BYREF
  HKEY hKey; // [rsp+E0h] [rbp+77h] BYREF
  HKEY v77; // [rsp+E8h] [rbp+7Fh] BYREF

  v4 = (_WORD *)*((_QWORD *)a3 + 1);
  v5 = 0;
  if ( v4 )
    *v4 = 0;
  *(_DWORD *)a3 = 0;
  if ( a1 != 5 )
  {
    if ( a1 == 6 )
    {
      UserProfileFolderPathFromSid = GetUserProfileFolderPathFromSid(a2, L"Local AppData", a3);
      v9 = UserProfileFolderPathFromSid;
      if ( UserProfileFolderPathFromSid < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x11B,
          (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
          (const char *)(unsigned int)UserProfileFolderPathFromSid);
        return v9;
      }
      return 0LL;
    }
    if ( a1 != 4 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x160,
        (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
        a4);
    if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ProfileStringLen>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ProfileStringLen>::GetImpl'::`2'::impl) )
    {
      v66 = 0;
      *(_OWORD *)P = 0LL;
      v54 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)P, 0xDu);
      v9 = v54;
      if ( v54 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x235,
          (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
          (const char *)(unsigned int)v54,
          DestinationLength);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x13F,
          (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
          (const char *)v9);
        if ( P[1] )
          RtlFreeHeap(ReservedForLocalUse::heap, 0, P[1]);
        return v9;
      }
      LODWORD(P[0]) = 13;
      *((_WORD *)P[1] + 13) = 0;
      Common::StringBuffer::SetValue((Common::StringBuffer *)P, L"%PROGRAMDATA%", 0xDu);
      v55 = LODWORD(P[0]);
      v33 = (WCHAR *)P[1];
      hKey = 0LL;
      v56 = RtlExpandEnvironmentStrings(0LL, (PCWSTR)P[1], LODWORD(P[0]), 0LL, 0LL, (PSIZE_T)&hKey);
      if ( v56 != -1073741789 && v56 < 0 )
      {
        v24 = wil::details::in1diag3::Return_NtStatus(
                retaddr,
                (void *)0x14C,
                (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
                (const char *)(unsigned int)v56);
        goto LABEL_99;
      }
      v69 = 0;
      *(_OWORD *)v68 = 0LL;
      v57 = Common::StringBuffer::SetLength((Common::StringBuffer *)v68, (_DWORD)hKey - 1);
      v36 = v57;
      if ( v57 >= 0 )
      {
        v77 = 0LL;
        if ( v69 )
          v5 = v69 - 1;
        v59 = (unsigned int)(v5 + 1);
        v60 = (unsigned __int16 *)v68[1];
        v61 = RtlExpandEnvironmentStrings(0LL, v33, v55, (PWSTR)v68[1], v59, (PSIZE_T)&v77);
        if ( v61 >= 0 )
        {
          v62 = Common::StringBuffer::SetValueFromString(a3, v60);
          v36 = v62;
          if ( v62 >= 0 )
          {
            if ( v60 )
              RtlFreeHeap(ReservedForLocalUse::heap, 0, v60);
            goto LABEL_164;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x15B,
            (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
            (const char *)(unsigned int)v62);
          if ( !v60 )
            goto LABEL_80;
          v58 = v60;
        }
        else
        {
          v36 = wil::details::in1diag3::Return_NtStatus(
                  retaddr,
                  (void *)0x159,
                  (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
                  (const char *)(unsigned int)v61);
          if ( !v60 )
            goto LABEL_80;
          v58 = v60;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x150,
          (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
          (const char *)(unsigned int)v57);
        v58 = (unsigned __int16 *)v68[1];
        if ( !v68[1] )
          goto LABEL_80;
      }
      RtlFreeHeap(ReservedForLocalUse::heap, 0, v58);
      goto LABEL_80;
    }
    hKey = 0LL;
    v51 = RtlExpandEnvironmentStrings(0LL, L"%PROGRAMDATA%", 0xDuLL, 0LL, 0LL, (PSIZE_T)&hKey);
    if ( v51 != -1073741789 && v51 < 0 )
      return wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)0x12B,
               (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
               (const char *)(unsigned int)v51);
    wil::make_unique_nothrow<unsigned short [0]>((ReservedForLocalUse *)&v77, (unsigned __int64)hKey);
    v33 = (WCHAR *)v77;
    if ( !v77 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12F,
        (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
        (const char *)0x8007000ELL);
      return 2147942414LL;
    }
    v67 = 0LL;
    v52 = RtlExpandEnvironmentStrings(0LL, L"%PROGRAMDATA%", 0xDuLL, (PWSTR)v77, (SIZE_T)hKey, &v67);
    if ( v52 < 0 )
    {
      v24 = wil::details::in1diag3::Return_NtStatus(
              retaddr,
              (void *)0x138,
              (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
              (const char *)(unsigned int)v52);
      goto LABEL_99;
    }
    v53 = Common::StringBuffer::SetValueFromString(a3, v33);
    v24 = v53;
    if ( v53 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x13A,
        (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
        (const char *)(unsigned int)v53);
      goto LABEL_99;
    }
LABEL_164:
    if ( v33 )
      RtlFreeHeap(ReservedForLocalUse::heap, 0, v33);
    return 0LL;
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ProfileStringLen>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ProfileStringLen>::GetImpl'::`2'::impl) )
  {
    hKey = 0LL;
    v8 = RegOpenKeyExInternalW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows NT\\CurrentVersion\\ProfileList",
           0,
           0x20019u,
           (PHANDLE)&hKey,
           0LL);
    v9 = v8;
    if ( v8 > 0 )
      v9 = (unsigned __int16)v8 | 0x80070000;
    if ( (v9 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC4,
        (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
        (const char *)v9);
LABEL_9:
      v10 = hKey;
      v11 = (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL;
LABEL_10:
      if ( v11 )
        RegCloseKey(v10);
      return v9;
    }
    v77 = 0LL;
    v13 = RegOpenKeyExInternalW(hKey, a2, 0, 0x20019u, (PHANDLE)&v77, 0LL);
    v9 = v13;
    if ( v13 > 0 )
      v9 = (unsigned __int16)v13 | 0x80070000;
    if ( (v9 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC6,
        (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
        (const char *)v9);
      if ( (unsigned __int64)v77 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v77);
      goto LABEL_9;
    }
    v66 = 0;
    v75 = 0;
    *(_OWORD *)P = 0LL;
    StringValue = Common::RegistryKey::GetStringValue(
                    (Common::RegistryKey *)&v77,
                    L"ProfileImagePath",
                    0xFFFFFFFFFFFFFFFFuLL,
                    (struct Common::StringBuffer *)P,
                    &v75);
    v9 = StringValue;
    if ( StringValue < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCA,
        (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
        (const char *)(unsigned int)StringValue);
      if ( P[1] )
        RtlFreeHeap(ReservedForLocalUse::heap, 0, P[1]);
      v15 = v77;
      v16 = (unsigned __int64)v77 - 1 <= 0xFFFFFFFFFFFFFFFDuLL;
      goto LABEL_22;
    }
    if ( v75 - 1 > 1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCB,
        (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
        (const char *)0x8007000ALL);
      if ( P[1] )
        RtlFreeHeap(ReservedForLocalUse::heap, 0, P[1]);
      if ( (unsigned __int64)v77 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v77);
      v17 = hKey;
      v18 = (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL;
LABEL_63:
      if ( v18 )
        RegCloseKey(v17);
      return 2147942410LL;
    }
    v19 = P[1];
    if ( !P[1] || !LODWORD(P[0]) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCC,
        (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
        (const char *)0x8007000ALL);
      if ( v19 )
        RtlFreeHeap(ReservedForLocalUse::heap, 0, v19);
      if ( (unsigned __int64)v77 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v77);
      v17 = hKey;
      v18 = (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL;
      goto LABEL_63;
    }
    v20 = LODWORD(P[0]);
    ReturnLength = 0LL;
    v21 = RtlExpandEnvironmentStrings(0LL, (PCWSTR)P[1], LODWORD(P[0]), 0LL, 0LL, &ReturnLength);
    if ( v21 != -1073741789 && v21 < 0 )
    {
      v9 = wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0xD8,
             (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
             (const char *)(unsigned int)v21);
      RtlFreeHeap(ReservedForLocalUse::heap, 0, v19);
      v15 = v77;
      v16 = (unsigned __int64)v77 - 1 <= 0xFFFFFFFFFFFFFFFDuLL;
LABEL_22:
      if ( v16 )
        RegCloseKey(v15);
      v10 = hKey;
      v11 = (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL;
      goto LABEL_10;
    }
    wil::make_unique_nothrow<unsigned short [0]>((ReservedForLocalUse *)&v73, ReturnLength);
    v22 = v73;
    if ( !v73 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDC,
        (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
        (const char *)0x8007000ELL);
      RtlFreeHeap(ReservedForLocalUse::heap, 0, v19);
      if ( (unsigned __int64)v77 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v77);
      if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        RegCloseKey(hKey);
        return 2147942414LL;
      }
      return 2147942414LL;
    }
    v67 = 0LL;
    v23 = RtlExpandEnvironmentStrings(0LL, (PCWSTR)v19, v20, (PWSTR)v73, ReturnLength, &v67);
    if ( v23 < 0 )
    {
      v24 = wil::details::in1diag3::Return_NtStatus(
              retaddr,
              (void *)0xE5,
              (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
              (const char *)(unsigned int)v23);
LABEL_43:
      if ( v22 )
        RtlFreeHeap(ReservedForLocalUse::heap, 0, v22);
      RtlFreeHeap(ReservedForLocalUse::heap, 0, v19);
      if ( (unsigned __int64)v77 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v77);
      if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(hKey);
      return v24;
    }
    v25 = Common::StringBuffer::SetValueFromString(a3, (const unsigned __int16 *)v22);
    v24 = v25;
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE7,
        (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
        (const char *)(unsigned int)v25);
      goto LABEL_43;
    }
    if ( v22 )
      RtlFreeHeap(ReservedForLocalUse::heap, 0, v22);
    RtlFreeHeap(ReservedForLocalUse::heap, 0, v19);
    if ( (unsigned __int64)v77 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v77);
    if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      RegCloseKey(hKey);
      return 0LL;
    }
    return 0LL;
  }
  v26 = 0;
  *(_OWORD *)P = 0LL;
  v66 = 0;
  v27 = -1LL;
  do
    ++v27;
  while ( a2[v27] );
  v28 = v27 + 57;
  if ( v28 )
  {
    v29 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)P, v28);
    v30 = v29;
    if ( v29 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x235,
        (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
        (const char *)(unsigned int)v29,
        DestinationLength);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xED,
        (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
        (const char *)v30);
      v31 = (WCHAR *)P[1];
      if ( !P[1] )
        return v30;
LABEL_71:
      RtlFreeHeap(ReservedForLocalUse::heap, 0, v31);
      return v30;
    }
    v32 = v28;
    v33 = (WCHAR *)P[1];
    *((_WORD *)P[1] + v32) = 0;
    v26 = v66;
  }
  else
  {
    v33 = (WCHAR *)P[1];
  }
  if ( v26 )
    v34 = v26 - 1;
  else
    v34 = 0;
  v35 = PathCchCombineEx(
          v33,
          (unsigned int)(v34 + 1),
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\ProfileList",
          a2,
          0);
  v36 = v35;
  if ( v35 >= 0 )
  {
    hKey = 0LL;
    v37 = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, v33, 0, 0x20019u, (PHANDLE)&hKey, 0LL);
    v36 = v37;
    if ( v37 > 0 )
      v36 = (unsigned __int16)v37 | 0x80070000;
    if ( v36 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF5,
        (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
        (const char *)(unsigned int)v36);
LABEL_87:
      if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(hKey);
      goto LABEL_80;
    }
    v69 = 0;
    *(_OWORD *)v68 = 0LL;
    v38 = Common::RegistryKey::GetStringValue(
            (Common::RegistryKey *)&hKey,
            L"ProfileImagePath",
            0xFFFFFFFFFFFFFFFFuLL,
            (struct Common::StringBuffer *)v68,
            0LL);
    v36 = v38;
    if ( v38 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF7,
        (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
        (const char *)(unsigned int)v38);
      if ( v68[1] )
        RtlFreeHeap(ReservedForLocalUse::heap, 0, v68[1]);
      goto LABEL_87;
    }
    v39 = LODWORD(v68[0]);
    v40 = v68[1];
    v77 = 0LL;
    v41 = RtlExpandEnvironmentStrings(0LL, (PCWSTR)v68[1], LODWORD(v68[0]), 0LL, 0LL, (PSIZE_T)&v77);
    if ( v41 != -1073741789 && v41 < 0 )
    {
      v24 = wil::details::in1diag3::Return_NtStatus(
              retaddr,
              (void *)0x103,
              (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
              (const char *)(unsigned int)v41);
      if ( v40 )
        RtlFreeHeap(ReservedForLocalUse::heap, 0, v40);
      v42 = hKey;
      v43 = (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL;
LABEL_97:
      if ( v43 )
        RegCloseKey(v42);
LABEL_99:
      if ( v33 )
      {
        RtlFreeHeap(ReservedForLocalUse::heap, 0, v33);
        return v24;
      }
      return v24;
    }
    v44 = 0;
    v72 = 0;
    *(_OWORD *)v71 = 0LL;
    v45 = (unsigned int)((_DWORD)v77 - 1);
    if ( (_DWORD)v77 == 1 )
    {
      v47 = (WCHAR *)v71[1];
    }
    else
    {
      v46 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)v71, v45);
      v30 = v46;
      if ( v46 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x235,
          (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
          (const char *)(unsigned int)v46,
          DestinationLengtha);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x107,
          (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
          (const char *)v30);
        if ( v71[1] )
          RtlFreeHeap(ReservedForLocalUse::heap, 0, v71[1]);
        if ( v40 )
          RtlFreeHeap(ReservedForLocalUse::heap, 0, v40);
        if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          RegCloseKey(hKey);
        if ( !v33 )
          return v30;
        v31 = v33;
        goto LABEL_71;
      }
      v47 = (WCHAR *)v71[1];
      v44 = v72;
      *((_WORD *)v71[1] + v45) = 0;
    }
    v67 = 0LL;
    if ( v44 )
      v5 = v44 - 1;
    v48 = RtlExpandEnvironmentStrings(0LL, (PCWSTR)v40, v39, v47, (unsigned int)(v5 + 1), &v67);
    if ( v48 < 0 )
    {
      v24 = wil::details::in1diag3::Return_NtStatus(
              retaddr,
              (void *)0x110,
              (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
              (const char *)(unsigned int)v48);
LABEL_117:
      if ( v47 )
        RtlFreeHeap(ReservedForLocalUse::heap, 0, v47);
      if ( v40 )
        RtlFreeHeap(ReservedForLocalUse::heap, 0, v40);
      v42 = hKey;
      v43 = (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL;
      goto LABEL_97;
    }
    v49 = Common::StringBuffer::SetValueFromString(a3, v47);
    v24 = v49;
    if ( v49 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x112,
        (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
        (const char *)(unsigned int)v49);
      goto LABEL_117;
    }
    if ( v47 )
      RtlFreeHeap(ReservedForLocalUse::heap, 0, v47);
    if ( v40 )
      RtlFreeHeap(ReservedForLocalUse::heap, 0, v40);
    if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(hKey);
    goto LABEL_164;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xF2,
    (int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
    (const char *)(unsigned int)v35);
LABEL_80:
  if ( v33 )
    RtlFreeHeap(ReservedForLocalUse::heap, 0, v33);
  return (unsigned int)v36;
}
