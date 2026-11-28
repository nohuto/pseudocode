/*
 * XREFs of ?PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z @ 0x18014CD00
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AutoPtrDeallocate@VCryptoProvider@Common@@@Common@@YAXPEAVCryptoProvider@0@@Z @ 0x1800A0DFC (--$AutoPtrDeallocate@VCryptoProvider@Common@@@Common@@YAXPEAVCryptoProvider@0@@Z.c)
 *     ?StartDigest@CryptoProvider@Common@@QEAAJXZ @ 0x1800A0EB8 (-StartDigest@CryptoProvider@Common@@QEAAJXZ.c)
 *     ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z @ 0x1800A102C (-Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z.c)
 *     ?DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z @ 0x1800A1224 (-DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800A1388 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z @ 0x1800A13AC (-GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z.c)
 *     ?FormatProductId@ReservedForLocalUse@@YA_NPEBU_GUID@@PEAIPEAG@Z @ 0x18012D3F4 (-FormatProductId@ReservedForLocalUse@@YA_NPEBU_GUID@@PEAIPEAG@Z.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall ARI::Internal::PackageSidFromProductId(
        const struct _GUID *this,
        const struct _GUID *a2,
        void **a3,
        unsigned __int16 *a4)
{
  NTSTATUS v5; // eax
  int v7; // eax
  unsigned int v8; // ebx
  unsigned int v9; // edx
  Common::CryptoProvider *v10; // rbx
  int started; // edi
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  unsigned __int64 v15; // r9
  unsigned int v16; // edx
  int Digest; // eax
  char *v18; // r13
  unsigned int v19; // r14d
  unsigned int i; // r12d
  unsigned int v21; // esi
  NTSTATUS v22; // eax
  unsigned int v23; // edx
  Common::CryptoProvider *v24; // rcx
  ULONG SubAuthority2; // [rsp+20h] [rbp-E0h]
  _BYTE v26[24]; // [rsp+60h] [rbp-A0h] BYREF
  PSID Sid; // [rsp+78h] [rbp-88h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+90h] [rbp-70h] BYREF
  _BYTE Src[24]; // [rsp+98h] [rbp-68h] BYREF
  ULONG SubAuthority6[4]; // [rsp+B0h] [rbp-50h]
  unsigned int SourceString[20]; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  if ( !this )
    return 87LL;
  if ( !a2 )
    return 87LL;
  *(_DWORD *)v26 = 37;
  if ( !ReservedForLocalUse::FormatProductId(this, (const struct _GUID *)v26, SourceString, a4) )
    return 87LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, (PCWSTR)SourceString);
  *(_OWORD *)&v26[8] = 0LL;
  v5 = RtlUpcaseUnicodeString((PUNICODE_STRING)&v26[8], &DestinationString, 1u);
  if ( v5 < 0 )
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0xEB,
             (int)"onecore\\base\\appmodel\\runtime\\src\\productidinternal.cpp",
             (const char *)(unsigned int)v5);
  *(_QWORD *)v26 = 0LL;
  v7 = Common::CryptoProvider::Create((struct Common::CryptoProvider **)v26);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xF1,
      (int)"onecore\\base\\appmodel\\runtime\\src\\productidinternal.cpp",
      (const char *)(unsigned int)v7);
    Common::AutoPtrDeallocate<Common::CryptoProvider>(*(Common::CryptoProvider **)v26, v9);
    RtlFreeUnicodeString((PUNICODE_STRING)&v26[8]);
    return v8;
  }
  v10 = *(Common::CryptoProvider **)v26;
  started = Common::CryptoProvider::StartDigest(*(Common::CryptoProvider **)v26);
  if ( started < 0 )
  {
    v14 = 242LL;
LABEL_10:
    v15 = (unsigned int)started;
LABEL_11:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v14,
      (int)"onecore\\base\\appmodel\\runtime\\src\\productidinternal.cpp",
      (const char *)v15);
LABEL_12:
    Common::AutoPtrDeallocate<Common::CryptoProvider>(v10, v16);
    RtlFreeUnicodeString((PUNICODE_STRING)&v26[8]);
    return (unsigned int)started;
  }
  *(_QWORD *)Src = *(unsigned __int16 *)&v26[8];
  *(_QWORD *)&Src[8] = *(_QWORD *)&v26[16];
  started = Common::CryptoProvider::DigestData(v10, (const struct Common::COMMON_BYTES *)Src, v12, v13, SubAuthority2);
  if ( started < 0 )
  {
    v14 = 245LL;
    goto LABEL_10;
  }
  *(_OWORD *)Src = 0LL;
  Digest = Common::CryptoProvider::GetDigest(v10, (struct Common::COMMON_BYTES *)Src);
  started = Digest;
  if ( Digest < 0 )
  {
    v15 = (unsigned int)Digest;
    v14 = 247LL;
    goto LABEL_11;
  }
  v18 = *(char **)&Src[8];
  v19 = 28;
  *(_OWORD *)&Src[8] = 0LL;
  if ( *(_DWORD *)Src < 0x1Cu )
    v19 = *(_DWORD *)Src;
  *(_QWORD *)Src = 2LL;
  *(_QWORD *)SubAuthority6 = 0LL;
  for ( i = 1; i < 8; ++i )
  {
    if ( !v19 )
      break;
    v21 = v19;
    if ( v19 > 4 )
      v21 = 4;
    memcpy_0(&Src[4 * i], v18, v21);
    v19 -= v21;
    v18 += v21;
  }
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 3840;
  Sid = 0LL;
  v22 = RtlAllocateAndInitializeSid(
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
  v10 = *(Common::CryptoProvider **)v26;
  if ( v22 < 0 )
  {
    started = wil::details::in1diag3::Return_NtStatus(
                retaddr,
                (void *)0x111,
                (int)"onecore\\base\\appmodel\\runtime\\src\\productidinternal.cpp",
                (const char *)(unsigned int)v22);
    goto LABEL_12;
  }
  v24 = *(Common::CryptoProvider **)v26;
  *(_QWORD *)&a2->Data1 = Sid;
  Common::AutoPtrDeallocate<Common::CryptoProvider>(v24, v23);
  RtlFreeUnicodeString((PUNICODE_STRING)&v26[8]);
  return 0LL;
}
