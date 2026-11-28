/*
 * XREFs of ??1CryptoProvider@Common@@QEAA@XZ @ 0x1800A0E40
 * Callers:
 *     ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x18000BBA0 (-PackageFamilyNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIP.c)
 *     ??_GCryptoProvider@Common@@QEAAPEAXI@Z @ 0x1800A0E18 (--_GCryptoProvider@Common@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Common::CryptoProvider::~CryptoProvider(Common::CryptoProvider *this)
{
  *((_QWORD *)this + 105) = 0LL;
  *((_DWORD *)this + 208) = 0;
  if ( *((_QWORD *)this + 1) )
  {
    ((void (*)(void))qword_1803AF6F0)();
    *((_QWORD *)this + 1) = 0LL;
  }
  if ( *(_QWORD *)this )
  {
    ((void (__fastcall *)(_QWORD, _QWORD))*(&Common::BcryptLibrary::functions + 1))(*(_QWORD *)this, 0LL);
    *(_QWORD *)this = 0LL;
  }
  Common::GlobalHeap::Free(*((void **)this + 6));
  Common::GlobalHeap::Free(*((void **)this + 3));
}
