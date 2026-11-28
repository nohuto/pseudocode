/*
 * XREFs of ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z @ 0x180085594
 * Callers:
 *     ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x180026990 (-PackageFamilyNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIP.c)
 *     ??$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z @ 0x180085034 (--$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z.c)
 *     ?FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z @ 0x180085188 (-FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z.c)
 *     ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z @ 0x180086EA4 (-PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z.c)
 *     ?PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z @ 0x180144C80 (-PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetHeap@ReservedForLocalUse@@YAPEAXXZ @ 0x180081F8C (-GetHeap@ReservedForLocalUse@@YAPEAXXZ.c)
 *     ?Load@BcryptLibrary@Common@@SAJXZ @ 0x180085640 (-Load@BcryptLibrary@Common@@SAJXZ.c)
 */

__int64 __fastcall Common::CryptoProvider::Create(struct Common::CryptoProvider **a1)
{
  ReservedForLocalUse *v2; // rcx
  int v3; // ebx
  PVOID Heap; // rax
  _QWORD *v5; // rax
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = Common::BcryptLibrary::Load();
  if ( v3 < 0 )
  {
    v7 = 57LL;
  }
  else
  {
    Heap = ReservedForLocalUse::GetHeap(v2);
    v5 = RtlAllocateHeap(Heap, 0, 0x350uLL);
    if ( v5 )
    {
      v5[3] = 0LL;
      *((_DWORD *)v5 + 4) = 0;
      *((_DWORD *)v5 + 8) = 0;
      v5[6] = 0LL;
      *((_DWORD *)v5 + 10) = 0;
      *((_DWORD *)v5 + 14) = 0;
      *v5 = 0LL;
      v5[1] = 0LL;
      v5[105] = 0LL;
      *((_DWORD *)v5 + 208) = 0;
      *a1 = (struct Common::CryptoProvider *)v5;
      return 0LL;
    }
    v3 = -2147024882;
    v7 = 60LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (int)"onecore\\base\\appmodel\\common\\cryptoprovider.cpp",
    (const char *)(unsigned int)v3);
  return (unsigned int)v3;
}
