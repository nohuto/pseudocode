/*
 * XREFs of ?Initialize@Globals@ARI@@SAJXZ @ 0x1800753D0
 * Callers:
 *     KernelBaseDllInitialize @ 0x180073620 (KernelBaseDllInitialize.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x180001008 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x1800224B0 (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ?OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x180024080 (-OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x1800247D8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z @ 0x180024964 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z.c)
 *     ?CheckBuiltInAccountUser@@YAJAEA_N@Z @ 0x180074B08 (-CheckBuiltInAccountUser@@YAJAEA_N@Z.c)
 *     ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z @ 0x1800759C0 (-AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValu.c)
 *     ?Initialize@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@_KPEBG@Z @ 0x180075B54 (-Initialize@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@_KPEBG@Z.c)
 *     ?NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z @ 0x1800773A8 (-NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z.c)
 *     ?BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x180077FA4 (-BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 ARI::Globals::Initialize(void)
{
  struct _PEB *v0; // r13
  __int64 v1; // rbx
  WCHAR *v2; // rdi
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // r15
  const wchar_t *Buffer; // r14
  unsigned int *PackageDependencyData; // rax
  BOOLEAN BitField; // al
  int v7; // eax
  unsigned int v8; // esi
  WCHAR *v9; // rcx
  unsigned __int64 v11; // rdx
  int v12; // eax
  int Policy_Internal; // eax
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rdx
  int v17; // eax
  unsigned __int16 *v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rsi
  __int64 v21; // rdx
  __int64 v22; // r8
  void *v23; // r9
  signed int v24; // eax
  void *v25; // r9
  int v26; // eax
  signed int v27; // eax
  NTSTATUS UserSid; // eax
  unsigned __int16 **v29; // r9
  unsigned int v30; // eax
  ARI::DependencyMiniRepository *v31; // rcx
  signed int v32; // eax
  PVOID *p_P; // [rsp+28h] [rbp-E0h]
  bool v34[8]; // [rsp+48h] [rbp-C0h] BYREF
  ARI::DependencyMiniRepository *v35; // [rsp+50h] [rbp-B8h] BYREF
  __int64 P; // [rsp+58h] [rbp-B0h] BYREF
  PVOID P_8[2]; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int64 v38; // [rsp+70h] [rbp-98h] BYREF
  unsigned int Sid[20]; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int16 v40[128]; // [rsp+C8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+200h] [rbp+F8h]

  v0 = NtCurrentPeb();
  v1 = -1LL;
  v38 = 0LL;
  v2 = 0LL;
  v35 = 0LL;
  ProcessParameters = v0->ProcessParameters;
  Buffer = ProcessParameters->CommandLine.Buffer;
  if ( wcsstr(Buffer, L"pwahelper.exe") || wcsstr(Buffer, L"msedge.exe") )
  {
    *(_DWORD *)&v34[4] = 0;
    p_P = (PVOID *)&P;
    P = 0LL;
    P_8[0] = 0LL;
    Policy_Internal = AppModelPolicy_GetPolicy_Internal(-4LL, 54LL, &v34[4], P_8);
    v8 = Policy_Internal | 0x10000000;
    if ( Policy_Internal < 0 )
    {
      v16 = 68LL;
      goto LABEL_17;
    }
    if ( (unsigned int)dword_1803ACE10 > 5 )
    {
      LODWORD(P) = ProcessParameters->Flags;
      P_8[0] = (PVOID)Buffer;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)&dword_1803ACE10,
        (__int64)&unk_18036A138,
        v14,
        v15,
        (const WCHAR **)P_8,
        (__int64)&P,
        (__int64)&v34[4]);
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
    *(_DWORD *)&v34[4] = 0;
    p_P = P_8;
    P_8[0] = 0LL;
    P = 0LL;
    v7 = AppModelPolicy_GetPolicy_Internal(-4LL, 55LL, &v34[4], &P);
    v8 = v7 | 0x10000000;
    if ( v7 >= 0 )
    {
      if ( *(_DWORD *)&v34[4] == 3604480 )
        goto LABEL_8;
LABEL_18:
      *(_OWORD *)P_8 = 0LL;
      v17 = ARI::ProcessToken::AutoSysAppId::OpenProcessIfPackaged(
              (ARI::ProcessToken::AutoSysAppId *)P_8,
              (HANDLE)0xFFFFFFFFFFFFFFFFLL);
      v8 = v17;
      if ( v17 )
      {
        if ( v17 > 0 )
          v8 = (unsigned __int16)v17 | 0x80070000;
      }
      else
      {
        v18 = (unsigned __int16 *)*((_QWORD *)P_8[1] + 4);
        v19 = *v18 >> 1;
        if ( (unsigned int)(v19 + 1) > 0x80 )
        {
          if ( P_8[0] )
            AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(P_8[0]);
          v8 = -2147024774;
          goto LABEL_9;
        }
        v20 = v19;
        memcpy_0(v40, *((const void **)v18 + 1), 2 * v19);
        v40[v20] = 0;
        v34[0] = 0;
        v24 = CheckBuiltInAccountUser(v34, v21, v22, v23);
        v8 = v24;
        if ( v24 >= 0 )
        {
          if ( v34[0] )
          {
            AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
            v35 = 0LL;
            v26 = ARI::DependencyMiniRepository::BuildFilenameForPackage(
                    (ARI::DependencyMiniRepository *)7,
                    (__int64)L"machine",
                    (ARI::Internal *)v40,
                    (unsigned __int16 *)&v35);
            v8 = v26;
            if ( v26 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x73,
                (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
                (const char *)(unsigned int)v26,
                (int)p_P);
              if ( P_8[0] )
                AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(P_8[0]);
              v2 = (WCHAR *)v35;
              goto LABEL_14;
            }
            v2 = (WCHAR *)v35;
          }
          else
          {
            LODWORD(P) = 68;
            UserSid = Common::Security::NtGetUserSid(0LL, &P, Sid, v25);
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
                      Sid,
                      v40,
                      (const unsigned __int16 *)&v35,
                      v29);
              v2 = (WCHAR *)v35;
              v8 = v30;
            }
            if ( (v8 & 0x80000000) != 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x77,
                (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
                (const char *)v8,
                (int)p_P);
              if ( P_8[0] )
                AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(P_8[0]);
              goto LABEL_14;
            }
          }
          v35 = (ARI::DependencyMiniRepository *)-1LL;
          v27 = ARI::DependencyMiniRepository::Open(
                  v2,
                  (unsigned __int16 *)&v38,
                  (unsigned __int16 **)&ProcessParameters->PackageDependencyData,
                  (void **)&v35);
          v8 = v27;
          if ( v27 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x7A,
              (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
              (const char *)(unsigned int)v27,
              (int)p_P);
            if ( P_8[0] )
              AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(P_8[0]);
            v31 = v35;
            if ( (unsigned __int64)v35 - 1 > 0xFFFFFFFFFFFFFFFDuLL )
              goto LABEL_14;
            goto LABEL_57;
          }
          if ( P_8[0] )
            AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(P_8[0]);
          v11 = v38;
          v1 = (__int64)v35;
LABEL_12:
          v12 = ARI::Globals::Initialize(
                  (struct ARI::DependencyMiniRepository::_HEADER *)ProcessParameters->PackageDependencyData,
                  v11,
                  v2);
          v8 = v12;
          if ( v12 >= 0 )
          {
            if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
              CloseHandle((HANDLE)v1);
            v8 = 0;
            goto LABEL_14;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x83,
            (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
            (const char *)(unsigned int)v12,
            (int)p_P);
          if ( (unsigned __int64)(v1 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
          {
LABEL_14:
            v9 = v2;
            goto LABEL_10;
          }
          v31 = (ARI::DependencyMiniRepository *)v1;
LABEL_57:
          CloseHandle(v31);
          goto LABEL_14;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x6D,
          (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
          (const char *)(unsigned int)v24,
          (int)p_P);
      }
      if ( P_8[0] )
        AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(P_8[0]);
      goto LABEL_9;
    }
    v16 = 92LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
      (const char *)v8,
      (int)p_P);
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
