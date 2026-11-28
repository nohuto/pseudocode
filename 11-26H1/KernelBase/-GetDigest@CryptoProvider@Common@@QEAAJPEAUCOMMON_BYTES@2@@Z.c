/*
 * XREFs of ?GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z @ 0x1800A13AC
 * Callers:
 *     ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x18000BBA0 (-PackageFamilyNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIP.c)
 *     ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z @ 0x1800A063C (-PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z.c)
 *     ??$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z @ 0x1800A09FC (--$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z.c)
 *     ?FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z @ 0x1800A0B44 (-FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z.c)
 *     ?PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z @ 0x18014CD00 (-PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetLength@ByteBuffer@Common@@QEAAJK@Z @ 0x180128370 (-SetLength@ByteBuffer@Common@@QEAAJK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __fastcall Common::CryptoProvider::GetDigest(Common::CryptoProvider *this, struct Common::COMMON_BYTES *a2)
{
  bool v2; // zf
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // r8
  char *v8; // rdi
  int result; // eax
  int v10; // eax
  int v11; // edi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v13; // [rsp+50h] [rbp+8h] BYREF
  int v14; // [rsp+60h] [rbp+18h] BYREF

  v2 = *((_DWORD *)this + 208) == 0;
  v13 = 0;
  if ( !v2 )
    goto LABEL_7;
  v5 = *(_QWORD *)this;
  v14 = 0;
  v6 = ((__int64 (__fastcall *)(__int64, const wchar_t *, unsigned int *, __int64, int *, _DWORD))xmmword_1803AF6D0)(
         v5,
         L"HashDigestLength",
         &v13,
         4LL,
         &v14,
         0);
  if ( v6 )
    return v6 | 0x10000000;
  v7 = v13;
  if ( v13 <= 0x40 )
  {
    v8 = (char *)this + 764;
    goto LABEL_5;
  }
  v10 = Common::ByteBuffer::SetLength((Common::CryptoProvider *)((char *)this + 40), v13);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v8 = (char *)*((_QWORD *)this + 6);
    v7 = v13;
LABEL_5:
    v6 = (*((__int64 (__fastcall **)(_QWORD, char *, __int64, _QWORD))&xmmword_1803AF6E0 + 1))(
           *((_QWORD *)this + 1),
           v8,
           v7,
           0LL);
    if ( !v6 )
    {
      *((_DWORD *)this + 208) = v13;
      *((_QWORD *)this + 105) = v8;
LABEL_7:
      result = 0;
      *(_OWORD *)a2 = *((_OWORD *)this + 52);
      return result;
    }
    return v6 | 0x10000000;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0xB8,
    (int)"onecore\\base\\appmodel\\common\\cryptoprovider.cpp",
    (const char *)(unsigned int)v10);
  return v11;
}
