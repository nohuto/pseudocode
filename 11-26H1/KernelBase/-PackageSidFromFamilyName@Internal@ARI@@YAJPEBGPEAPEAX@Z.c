/*
 * XREFs of ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z @ 0x1800A063C
 * Callers:
 *     ?CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z @ 0x180003828 (-CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z.c)
 *     PackageSidFromFamilyName @ 0x18009EAC0 (PackageSidFromFamilyName.c)
 *     BasepCreateLowBox @ 0x18009F5BC (BasepCreateLowBox.c)
 *     BasepCreateAppContainer @ 0x18018CDB0 (BasepCreateAppContainer.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AutoPtrDeallocate@VCryptoProvider@Common@@@Common@@YAXPEAVCryptoProvider@0@@Z @ 0x1800A0DFC (--$AutoPtrDeallocate@VCryptoProvider@Common@@@Common@@YAXPEAVCryptoProvider@0@@Z.c)
 *     ?StartDigest@CryptoProvider@Common@@QEAAJXZ @ 0x1800A0EB8 (-StartDigest@CryptoProvider@Common@@QEAAJXZ.c)
 *     ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z @ 0x1800A102C (-Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800A1388 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z @ 0x1800A13AC (-GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z.c)
 *     ?PackageNameAndPublisherIdFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x1800A1800 (-PackageNameAndPublisherIdFromFamilyName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGP.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ARI::Internal::PackageSidFromFamilyName(WCHAR *SourceString, unsigned __int16 *a2, void **a3)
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
  Common::CryptoProvider *v17; // rcx
  __int64 v19; // rdx
  int SubAuthority2; // [rsp+20h] [rbp-89h]
  int SubAuthority2a; // [rsp+20h] [rbp-89h]
  Common::CryptoProvider *v22; // [rsp+60h] [rbp-49h] BYREF
  int v23; // [rsp+68h] [rbp-41h]
  PSID Sid; // [rsp+70h] [rbp-39h] BYREF
  _UNICODE_STRING UniDest; // [rsp+78h] [rbp-31h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-21h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+98h] [rbp-11h] BYREF
  _BYTE Src[24]; // [rsp+A0h] [rbp-9h] BYREF
  ULONG SubAuthority6[2]; // [rsp+B8h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  if ( !SourceString )
    return 87LL;
  LODWORD(v22) = 0;
  v23 = 0;
  v5 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageNameAndPublisherIdFromFamilyName(
         SourceString,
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
      v19 = 1932LL;
    }
    else
    {
      started = Common::CryptoProvider::StartDigest(v22);
      v9 = started;
      if ( started < 0 )
      {
        v19 = 1933LL;
      }
      else
      {
        v10 = *((_QWORD *)v8 + 1);
        *(_DWORD *)&Src[4] = 0;
        v11 = ((__int64 (__fastcall *)(__int64, PWCH, _QWORD, _QWORD))xmmword_1803AF6E0)(
                v10,
                UniDest.Buffer,
                UniDest.Length,
                0LL);
        if ( v11 < 0
          && (started = wil::details::in1diag3::Return_NtStatus(
                          retaddr,
                          (void *)0x91,
                          (unsigned int)"onecore\\base\\appmodel\\common\\cryptoprovider.cpp",
                          (const char *)(unsigned int)v11,
                          SubAuthority2),
              v9 = started,
              started < 0) )
        {
          v19 = 1936LL;
        }
        else
        {
          *(_OWORD *)Src = 0LL;
          started = Common::CryptoProvider::GetDigest(v8, (struct Common::COMMON_BYTES *)Src);
          v9 = started;
          if ( started >= 0 )
          {
            v12 = *(char **)&Src[8];
            v13 = 28;
            *(_OWORD *)&Src[8] = 0LL;
            if ( *(_DWORD *)Src < 0x1Cu )
              v13 = *(_DWORD *)Src;
            *(_QWORD *)Src = 2LL;
            *(_QWORD *)SubAuthority6 = 0LL;
            for ( i = 1; i < 8; ++i )
            {
              if ( !v13 )
                break;
              v15 = v13;
              if ( v13 > 4 )
                v15 = 4;
              memcpy_0(&Src[4 * i], v12, v15);
              v13 -= v15;
              v12 += v15;
            }
            *(_DWORD *)IdentifierAuthority.Value = 0;
            *(_WORD *)&IdentifierAuthority.Value[4] = 3840;
            Sid = 0LL;
            v16 = RtlAllocateAndInitializeSid(
                    &IdentifierAuthority,
                    i,
                    *(ULONG *)Src,
                    *(ULONG *)&Src[4],
                    *(ULONG *)&Src[8],
                    *(ULONG *)&Src[12],
                    *(ULONG *)&Src[16],
                    *(ULONG *)&Src[20],
                    SubAuthority6[0],
                    SubAuthority6[1],
                    &Sid);
            v8 = v22;
            if ( v16 >= 0 )
            {
              v17 = v22;
              *(_QWORD *)a2 = Sid;
              Common::AutoPtrDeallocate<Common::CryptoProvider>(v17);
              RtlFreeUnicodeString(&UniDest);
              return 0LL;
            }
            v9 = wil::details::in1diag3::Return_NtStatus(
                   retaddr,
                   (void *)0x7AC,
                   (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\monikerinternal.cpp",
                   (const char *)(unsigned int)v16,
                   SubAuthority2a);
            goto LABEL_21;
          }
          v19 = 1938LL;
        }
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (int)"onecore\\base\\appmodel\\runtime\\src\\monikerinternal.cpp",
      (const char *)(unsigned int)started);
LABEL_21:
    Common::AutoPtrDeallocate<Common::CryptoProvider>(v8);
    RtlFreeUnicodeString(&UniDest);
    return v9;
  }
  return wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x787,
           (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\monikerinternal.cpp",
           (const char *)(unsigned int)v6,
           SubAuthority2);
}
