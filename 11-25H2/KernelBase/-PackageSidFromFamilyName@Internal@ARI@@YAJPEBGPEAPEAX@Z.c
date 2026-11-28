/*
 * XREFs of ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z @ 0x180086EA4
 * Callers:
 *     ?CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z @ 0x180003FE4 (-CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z.c)
 *     BasepCreateLowBox @ 0x1800F8C98 (BasepCreateLowBox.c)
 *     PackageSidFromFamilyName @ 0x180114850 (PackageSidFromFamilyName.c)
 *     BasepCreateAppContainer @ 0x18018DCA0 (BasepCreateAppContainer.c)
 * Callees:
 *     ?PackageNameAndPublisherIdFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x1800282F0 (-PackageNameAndPublisherIdFromFamilyName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGP.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StartDigest@CryptoProvider@Common@@QEAAJXZ @ 0x18008543C (-StartDigest@CryptoProvider@Common@@QEAAJXZ.c)
 *     ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z @ 0x180085594 (-Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180085908 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z @ 0x18008592C (-GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z.c)
 *     ??$AutoPtrDeallocate@VCryptoProvider@Common@@@Common@@YAXPEAVCryptoProvider@0@@Z @ 0x180085A20 (--$AutoPtrDeallocate@VCryptoProvider@Common@@@Common@@YAXPEAVCryptoProvider@0@@Z.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ARI::Internal::PackageSidFromFamilyName(
        unsigned __int16 *SourceString,
        unsigned __int16 *a2,
        void **a3)
{
  int v5; // eax
  NTSTATUS v6; // eax
  int started; // eax
  Common::CryptoProvider *v8; // rbx
  unsigned int v9; // edi
  __int64 v10; // rcx
  int v11; // eax
  char *v12; // r13
  unsigned int v13; // r14d
  unsigned int i; // r12d
  unsigned int v15; // esi
  NTSTATUS v16; // eax
  unsigned int v17; // edx
  Common::CryptoProvider *v18; // rcx
  unsigned int v20; // edx
  __int64 v21; // rdx
  Common::CryptoProvider *v22; // [rsp+60h] [rbp-59h] BYREF
  int v23; // [rsp+68h] [rbp-51h] BYREF
  PSID Sid; // [rsp+70h] [rbp-49h] BYREF
  _UNICODE_STRING UniDest; // [rsp+78h] [rbp-41h] BYREF
  void *Src[2]; // [rsp+88h] [rbp-31h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+98h] [rbp-21h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+A8h] [rbp-11h] BYREF
  ULONG SubAuthority0[2]; // [rsp+B0h] [rbp-9h] BYREF
  ULONG SubAuthority2[4]; // [rsp+B8h] [rbp-1h]
  ULONG SubAuthority6[2]; // [rsp+C8h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  if ( !SourceString )
    return 87LL;
  LODWORD(v22) = 0;
  v23 = 0;
  v5 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageNameAndPublisherIdFromFamilyName(
         SourceString,
         (unsigned int *)&v22,
         0LL,
         &v23,
         0LL);
  if ( v5 != 122 )
  {
    if ( v5 )
      return 87LL;
  }
  if ( !a2 )
    return 87LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  UniDest = 0LL;
  v6 = RtlDowncaseUnicodeString(&UniDest, &DestinationString, 1u);
  if ( v6 >= 0 )
  {
    v22 = 0LL;
    started = Common::CryptoProvider::Create(&v22);
    v8 = v22;
    v9 = started;
    if ( started < 0 )
    {
      v21 = 1932LL;
    }
    else
    {
      started = Common::CryptoProvider::StartDigest(v22);
      v9 = started;
      if ( started < 0 )
      {
        v21 = 1933LL;
      }
      else
      {
        v10 = *((_QWORD *)v8 + 1);
        HIDWORD(Src[0]) = 0;
        v11 = ((__int64 (__fastcall *)(__int64, PWCH, _QWORD, _QWORD))xmmword_1803AE760)(
                v10,
                UniDest.Buffer,
                UniDest.Length,
                0LL);
        if ( v11 < 0
          && (started = wil::details::in1diag3::Return_NtStatus(
                          retaddr,
                          (void *)0x91,
                          (int)"onecore\\base\\appmodel\\common\\cryptoprovider.cpp",
                          (const char *)(unsigned int)v11),
              v9 = started,
              started < 0) )
        {
          v21 = 1936LL;
        }
        else
        {
          *(_OWORD *)Src = 0LL;
          started = Common::CryptoProvider::GetDigest(v8, (struct Common::COMMON_BYTES *)Src);
          v9 = started;
          if ( started >= 0 )
          {
            v12 = (char *)Src[1];
            v13 = 28;
            *(_QWORD *)SubAuthority0 = 2LL;
            if ( LODWORD(Src[0]) < 0x1C )
              v13 = (unsigned int)Src[0];
            *(_OWORD *)SubAuthority2 = 0LL;
            *(_QWORD *)SubAuthority6 = 0LL;
            for ( i = 1; i < 8; ++i )
            {
              if ( !v13 )
                break;
              v15 = v13;
              if ( v13 > 4 )
                v15 = 4;
              memcpy_0(&SubAuthority0[i], v12, v15);
              v13 -= v15;
              v12 += v15;
            }
            *(_DWORD *)IdentifierAuthority.Value = 0;
            *(_WORD *)&IdentifierAuthority.Value[4] = 3840;
            Sid = 0LL;
            v16 = RtlAllocateAndInitializeSid(
                    &IdentifierAuthority,
                    i,
                    SubAuthority0[0],
                    SubAuthority0[1],
                    SubAuthority2[0],
                    SubAuthority2[1],
                    SubAuthority2[2],
                    SubAuthority2[3],
                    SubAuthority6[0],
                    SubAuthority6[1],
                    &Sid);
            v8 = v22;
            if ( v16 >= 0 )
            {
              v18 = v22;
              *(_QWORD *)a2 = Sid;
              Common::AutoPtrDeallocate<Common::CryptoProvider>(v18, v17);
              RtlFreeUnicodeString(&UniDest);
              return 0LL;
            }
            v9 = wil::details::in1diag3::Return_NtStatus(
                   retaddr,
                   (void *)0x7AC,
                   (int)"onecore\\base\\appmodel\\runtime\\src\\monikerinternal.cpp",
                   (const char *)(unsigned int)v16);
            goto LABEL_21;
          }
          v21 = 1938LL;
        }
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (int)"onecore\\base\\appmodel\\runtime\\src\\monikerinternal.cpp",
      (const char *)(unsigned int)started);
LABEL_21:
    Common::AutoPtrDeallocate<Common::CryptoProvider>(v8, v20);
    RtlFreeUnicodeString(&UniDest);
    return v9;
  }
  return wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x787,
           (int)"onecore\\base\\appmodel\\runtime\\src\\monikerinternal.cpp",
           (const char *)(unsigned int)v6);
}
