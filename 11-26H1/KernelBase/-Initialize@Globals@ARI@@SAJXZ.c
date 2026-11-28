/*
 * XREFs of ?Initialize@Globals@ARI@@SAJXZ @ 0x180004A88
 * Callers:
 *     KernelBaseDllInitialize @ 0x180061C90 (KernelBaseDllInitialize.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x180001008 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ?CheckBuiltInAccountUser@@YAJAEA_N@Z @ 0x180004490 (-CheckBuiltInAccountUser@@YAJAEA_N@Z.c)
 *     ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z @ 0x180005058 (-AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValu.c)
 *     ?Initialize@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@_KPEBG@Z @ 0x180005224 (-Initialize@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@_KPEBG@Z.c)
 *     ?OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x180009844 (-OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x18000A2E8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z @ 0x18000A798 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z.c)
 *     ?BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x180046E2C (-BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x1800488E8 (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ?NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z @ 0x180048D6C (-NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z.c)
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 ARI::Globals::Initialize(void)
{
  struct _PEB *v0; // r13
  ARI::DependencyMiniRepository *v1; // rbx
  __int64 v2; // rsi
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // r14
  PWCH Buffer; // r15
  unsigned int *PackageDependencyData; // rax
  BOOLEAN BitField; // al
  int v7; // eax
  unsigned int v8; // edi
  ARI::DependencyMiniRepository *v9; // rcx
  unsigned __int64 v11; // rdx
  int v12; // eax
  int Policy_Internal; // eax
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rdx
  int v17; // eax
  unsigned __int16 *v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdi
  __int64 v21; // rdx
  __int64 v22; // r8
  void *v23; // r9
  signed int v24; // eax
  void *v25; // r9
  int v26; // eax
  int v27; // eax
  NTSTATUS UserSid; // eax
  unsigned __int16 **v29; // r9
  int v30; // eax
  void *v31; // rcx
  signed int v32; // eax
  unsigned __int16 **v33; // [rsp+20h] [rbp-E0h]
  bool v34; // [rsp+40h] [rbp-C0h] BYREF
  int v35; // [rsp+44h] [rbp-BCh] BYREF
  int v36[2]; // [rsp+48h] [rbp-B8h] BYREF
  PVOID P[2]; // [rsp+50h] [rbp-B0h] BYREF
  ARI::DependencyMiniRepository *v38; // [rsp+60h] [rbp-A0h] BYREF
  void *v39; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 v40[8]; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v41[20]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v42[128]; // [rsp+D0h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+118h]

  v0 = NtCurrentPeb();
  v1 = 0LL;
  *(_QWORD *)v40 = 0LL;
  v2 = -1LL;
  v38 = 0LL;
  v39 = (void *)-1LL;
  ProcessParameters = v0->ProcessParameters;
  Buffer = ProcessParameters->CommandLine.Buffer;
  if ( wcsstr(Buffer, L"pwahelper.exe") || wcsstr(Buffer, L"msedge.exe") )
  {
    v35 = 0;
    v33 = (unsigned __int16 **)v36;
    *(_QWORD *)v36 = 0LL;
    P[0] = 0LL;
    Policy_Internal = AppModelPolicy_GetPolicy_Internal(-4LL, 54LL, &v35, P);
    v8 = Policy_Internal | 0x10000000;
    if ( Policy_Internal < 0 )
    {
      v16 = 68LL;
      goto LABEL_17;
    }
    if ( (unsigned int)dword_1803ADE10 > 5 )
    {
      v36[0] = ProcessParameters->Flags;
      P[0] = Buffer;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)&dword_1803ADE10,
        (__int64)&unk_18036BD06,
        v14,
        v15,
        (const WCHAR **)P,
        (__int64)v36,
        (__int64)&v35);
    }
  }
  PackageDependencyData = (unsigned int *)ProcessParameters->PackageDependencyData;
  if ( PackageDependencyData )
  {
    v11 = PackageDependencyData[2];
    goto LABEL_12;
  }
  BitField = v0->BitField;
  if ( (BitField & 0x10) != 0 )
  {
    if ( (BitField & 2) != 0 )
      goto LABEL_18;
    v35 = 0;
    v33 = (unsigned __int16 **)P;
    P[0] = 0LL;
    *(_QWORD *)v36 = 0LL;
    v7 = AppModelPolicy_GetPolicy_Internal(-4LL, 55LL, &v35, v36);
    v8 = v7 | 0x10000000;
    if ( v7 >= 0 )
    {
      if ( v35 == 3604480 )
        goto LABEL_8;
LABEL_18:
      *(_OWORD *)P = 0LL;
      v17 = ARI::ProcessToken::AutoSysAppId::OpenProcessIfPackaged(
              (ARI::ProcessToken::AutoSysAppId *)P,
              (HANDLE)0xFFFFFFFFFFFFFFFFLL);
      v8 = v17;
      if ( v17 )
      {
        if ( v17 > 0 )
          v8 = (unsigned __int16)v17 | 0x80070000;
      }
      else
      {
        v18 = (unsigned __int16 *)*((_QWORD *)P[1] + 4);
        v19 = *v18 >> 1;
        if ( (unsigned int)(v19 + 1) > 0x80 )
        {
          if ( P[0] )
            AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(P[0]);
          v8 = -2147024774;
          goto LABEL_9;
        }
        v20 = v19;
        memcpy_0(v42, *((const void **)v18 + 1), 2 * v19);
        v42[v20] = 0;
        v34 = 0;
        v24 = CheckBuiltInAccountUser(&v34, v21, v22, v23);
        v8 = v24;
        if ( v24 >= 0 )
        {
          if ( v34 )
          {
            AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
            v26 = ARI::DependencyMiniRepository::BuildFilenameForPackage(
                    (ARI::DependencyMiniRepository *)7,
                    (unsigned __int64)L"machine",
                    v42,
                    (const unsigned __int16 *)&v38,
                    v33);
            v8 = v26;
            if ( v26 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x73,
                (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
                (const char *)(unsigned int)v26,
                (int)v33);
              if ( P[0] )
                AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(P[0]);
              v1 = v38;
              goto LABEL_14;
            }
            v1 = v38;
          }
          else
          {
            v36[0] = 68;
            UserSid = Common::Security::NtGetUserSid(0LL, v36, v41, v25);
            if ( UserSid < 0 )
            {
              v32 = RtlNtStatusToDosErrorNoTeb(UserSid);
              v8 = v32;
              if ( v32 > 0 )
                v8 = (unsigned __int16)v32 | 0x80070000;
            }
            else
            {
              v30 = ARI::DependencyMiniRepository::BuildFilenameForPackageForUserSid(
                      (ARI::DependencyMiniRepository *)v41,
                      v42,
                      (const unsigned __int16 *)&v38,
                      v29);
              v1 = v38;
              v8 = v30;
            }
            if ( (v8 & 0x80000000) != 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x77,
                (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
                (const char *)v8,
                (int)v33);
              if ( P[0] )
                AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(P[0]);
              goto LABEL_14;
            }
          }
          v27 = ARI::DependencyMiniRepository::Open(
                  v1,
                  v40,
                  (unsigned __int64 *)&ProcessParameters->PackageDependencyData,
                  &v39,
                  (void **)v33);
          v8 = v27;
          if ( v27 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x7A,
              (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
              (const char *)(unsigned int)v27,
              (int)v33);
            if ( P[0] )
              AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(P[0]);
            v31 = v39;
            if ( (char *)v39 - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
              goto LABEL_14;
            goto LABEL_57;
          }
          if ( P[0] )
            AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(P[0]);
          v11 = *(_QWORD *)v40;
          v2 = (__int64)v39;
LABEL_12:
          v12 = ARI::Globals::Initialize(
                  (struct ARI::DependencyMiniRepository::_HEADER *)ProcessParameters->PackageDependencyData,
                  v11,
                  v1);
          v8 = v12;
          if ( v12 >= 0 )
          {
            if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
              CloseHandle((HANDLE)v2);
            v8 = 0;
            goto LABEL_14;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x83,
            (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
            (const char *)(unsigned int)v12,
            (int)v33);
          if ( (unsigned __int64)(v2 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
          {
LABEL_14:
            v9 = v1;
            goto LABEL_10;
          }
          v31 = (void *)v2;
LABEL_57:
          CloseHandle(v31);
          goto LABEL_14;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x6D,
          (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
          (const char *)(unsigned int)v24,
          (int)v33);
      }
      if ( P[0] )
        AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(P[0]);
      goto LABEL_9;
    }
    v16 = 92LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
      (const char *)v8,
      (int)v33);
    goto LABEL_9;
  }
LABEL_8:
  v8 = 0;
LABEL_9:
  v9 = 0LL;
LABEL_10:
  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v9);
  return v8;
}
