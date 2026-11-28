/*
 * XREFs of ??$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z @ 0x180085034
 * Callers:
 *     ?PackageFamilyNameFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG@Z @ 0x1800257B0 (-PackageFamilyNameFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG@Z.c)
 *     ?PackageFullNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800A5604 (-PackageFullNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEA.c)
 *     ?PackagePublisherIdFromPublisher@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18015177C (-PackagePublisherIdFromPublisher@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StartDigest@CryptoProvider@Common@@QEAAJXZ @ 0x18008543C (-StartDigest@CryptoProvider@Common@@QEAAJXZ.c)
 *     ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z @ 0x180085594 (-Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180085908 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z @ 0x18008592C (-GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z.c)
 *     ??$AutoPtrDeallocate@VCryptoProvider@Common@@@Common@@YAXPEAVCryptoProvider@0@@Z @ 0x180085A20 (--$AutoPtrDeallocate@VCryptoProvider@Common@@@Common@@YAXPEAVCryptoProvider@0@@Z.c)
 *     ?GetChars@Base32Encoding@Common@@SAJPEBEKKPEAGPEAK@Z @ 0x180085D84 (-GetChars@Base32Encoding@Common@@SAJPEBEKKPEAGPEAK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ReservedForLocalUse::HashThePublisher<unsigned short,unsigned short const *>(
        int a1,
        __int64 a2,
        int a3,
        _DWORD *a4,
        __int64 a5)
{
  int started; // eax
  Common::CryptoProvider *v10; // rbx
  unsigned int v11; // edi
  __int64 v12; // rcx
  int v13; // eax
  unsigned int v14; // edx
  __int64 v15; // rcx
  __int64 v17; // rdx
  int v18; // [rsp+20h] [rbp-48h]
  Common::CryptoProvider *v19; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int8 *v20[2]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v19 = 0LL;
  started = Common::CryptoProvider::Create(&v19);
  v10 = v19;
  v11 = started;
  if ( started < 0 )
  {
    v17 = 978LL;
    goto LABEL_10;
  }
  started = Common::CryptoProvider::StartDigest(v19);
  v11 = started;
  if ( started < 0 )
  {
    v17 = 979LL;
    goto LABEL_10;
  }
  v12 = *((_QWORD *)v10 + 1);
  HIDWORD(v20[0]) = 0;
  v13 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))xmmword_1803AE760)(
          v12,
          a2,
          (unsigned int)(2 * a1),
          0LL);
  if ( v13 < 0 )
  {
    started = wil::details::in1diag3::Return_NtStatus(
                retaddr,
                (void *)0x91,
                (unsigned int)"onecore\\base\\appmodel\\common\\cryptoprovider.cpp",
                (const char *)(unsigned int)v13,
                v18);
    v11 = started;
    if ( started < 0 )
    {
      v17 = 982LL;
      goto LABEL_10;
    }
  }
  *(_OWORD *)v20 = 0LL;
  started = Common::CryptoProvider::GetDigest(v10, (struct Common::COMMON_BYTES *)v20);
  v11 = started;
  if ( started < 0 )
  {
    v17 = 984LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (int)"onecore\\base\\appmodel\\runtime\\src\\monikerinternal.cpp",
      (const char *)(unsigned int)started);
    goto LABEL_8;
  }
  v15 = (unsigned int)*a4;
  LODWORD(v19) = 0;
  started = Common::Base32Encoding::GetChars(
              v20[1],
              v14,
              a3 - (int)v15,
              (unsigned __int16 *)(a5 + 2 * v15),
              (unsigned int *)&v19);
  v11 = started;
  if ( started < 0 )
  {
    v17 = 993LL;
    goto LABEL_10;
  }
  *a4 += (_DWORD)v19;
  v11 = 0;
LABEL_8:
  Common::AutoPtrDeallocate<Common::CryptoProvider>(v10);
  return v11;
}
