/*
 * XREFs of ?FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z @ 0x1800A0B44
 * Callers:
 *     AppContainerDeriveSidFromMoniker @ 0x1800A0920 (AppContainerDeriveSidFromMoniker.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AutoPtrDeallocate@VCryptoProvider@Common@@@Common@@YAXPEAVCryptoProvider@0@@Z @ 0x1800A0DFC (--$AutoPtrDeallocate@VCryptoProvider@Common@@@Common@@YAXPEAVCryptoProvider@0@@Z.c)
 *     ?StartDigest@CryptoProvider@Common@@QEAAJXZ @ 0x1800A0EB8 (-StartDigest@CryptoProvider@Common@@QEAAJXZ.c)
 *     ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z @ 0x1800A102C (-Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800A1388 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z @ 0x1800A13AC (-GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __fastcall PackageSid::FamilyMonikerStringToSid(const struct Common::COMMON_STRING *a1, void **a2)
{
  const WCHAR *v3; // rdx
  NTSTATUS v4; // eax
  PWCH Buffer; // rsi
  unsigned int Length; // r14d
  int v7; // eax
  int v8; // ebx
  Common::CryptoProvider *v10; // rbx
  int started; // eax
  int v12; // edi
  __int64 v13; // rdx
  int v14; // eax
  char *v15; // r12
  unsigned int v16; // r14d
  unsigned int v17; // r15d
  unsigned int v18; // esi
  NTSTATUS v19; // edi
  ULONG SubAuthority2; // [rsp+20h] [rbp-89h]
  Common::CryptoProvider *v21; // [rsp+60h] [rbp-49h] BYREF
  _UNICODE_STRING UniDest; // [rsp+68h] [rbp-41h] BYREF
  void *Src[2]; // [rsp+78h] [rbp-31h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-21h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+98h] [rbp-11h] BYREF
  ULONG SubAuthority0[4]; // [rsp+A0h] [rbp-9h] BYREF
  ULONG SubAuthority4[4]; // [rsp+B0h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  if ( *(_DWORD *)a1 > 0xFFFFu )
    return -2147024809;
  v3 = (const WCHAR *)*((_QWORD *)a1 + 1);
  UniDest = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, v3);
  v4 = RtlDowncaseUnicodeString(&UniDest, &DestinationString, 1u);
  if ( v4 < 0 )
    return v4 | 0x10000000;
  Buffer = UniDest.Buffer;
  Length = UniDest.Length;
  v21 = 0LL;
  v7 = Common::CryptoProvider::Create(&v21);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x36,
      (int)"onecore\\base\\appmodel\\package\\packagesid.cpp",
      (const char *)(unsigned int)v7);
    Common::AutoPtrDeallocate<Common::CryptoProvider>(v21);
    RtlFreeUnicodeString(&UniDest);
    return v8;
  }
  v10 = v21;
  started = Common::CryptoProvider::StartDigest(v21);
  v12 = started;
  if ( started < 0 )
  {
    v13 = 55LL;
LABEL_7:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v13,
      (int)"onecore\\base\\appmodel\\package\\packagesid.cpp",
      (const char *)(unsigned int)started);
    Common::AutoPtrDeallocate<Common::CryptoProvider>(v10);
    RtlFreeUnicodeString(&UniDest);
    return v12;
  }
  v14 = ((__int64 (__fastcall *)(_QWORD, PWCH, _QWORD, _QWORD))xmmword_1803AF6E0)(
          *((_QWORD *)v10 + 1),
          Buffer,
          Length,
          0LL);
  if ( v14 < 0 )
  {
    started = wil::details::in1diag3::Return_NtStatus(
                retaddr,
                (void *)0x91,
                (unsigned int)"onecore\\base\\appmodel\\common\\cryptoprovider.cpp",
                (const char *)(unsigned int)v14,
                SubAuthority2);
    v12 = started;
    if ( started < 0 )
    {
      v13 = 56LL;
      goto LABEL_7;
    }
  }
  *(_OWORD *)Src = 0LL;
  started = Common::CryptoProvider::GetDigest(v10, (struct Common::COMMON_BYTES *)Src);
  v12 = started;
  if ( started < 0 )
  {
    v13 = 59LL;
    goto LABEL_7;
  }
  v15 = (char *)Src[1];
  v16 = 28;
  if ( LODWORD(Src[0]) < 0x1C )
    v16 = (unsigned int)Src[0];
  *(_OWORD *)SubAuthority0 = 0LL;
  SubAuthority0[0] = 2;
  v17 = 1;
  *(_OWORD *)SubAuthority4 = 0LL;
  do
  {
    if ( !v16 )
      break;
    v18 = v16;
    if ( v16 > 4 )
      v18 = 4;
    memcpy_0(&SubAuthority0[v17], v15, v18);
    v15 += v18;
    v16 -= v18;
    ++v17;
  }
  while ( v17 < 8 );
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 3840;
  v19 = RtlAllocateAndInitializeSid(
          &IdentifierAuthority,
          v17,
          SubAuthority0[0],
          SubAuthority0[1],
          SubAuthority0[2],
          SubAuthority0[3],
          SubAuthority4[0],
          SubAuthority4[1],
          SubAuthority4[2],
          SubAuthority4[3],
          a2);
  if ( v19 < 0 )
  {
    Common::AutoPtrDeallocate<Common::CryptoProvider>(v21);
    RtlFreeUnicodeString(&UniDest);
    return v19 | 0x10000000;
  }
  Common::AutoPtrDeallocate<Common::CryptoProvider>(v21);
  RtlFreeUnicodeString(&UniDest);
  return 0;
}
