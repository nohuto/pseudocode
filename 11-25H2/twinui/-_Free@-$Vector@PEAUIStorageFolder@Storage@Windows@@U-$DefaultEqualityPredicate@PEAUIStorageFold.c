/*
 * XREFs of ?_Free@?$Vector@PEAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PEAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@Windows@@CAXPEAPEAUIStorageFolder@Storage@5@I@Z @ 0x180358708
 * Callers:
 *     ?Clear@?$Vector@PEAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PEAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x180353030 (-Clear@-$Vector@PEAUIStorageFolder@Storage@Windows@@U-$DefaultEqualityPredicate@PEAUIStorageFold.c)
 *     ?_EraseAll@?$Vector@PEAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PEAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@Windows@@AEAAXPEAPEAPEAUIStorageFolder@Storage@5@PEAI@Z @ 0x180358670 (-_EraseAll@-$Vector@PEAUIStorageFolder@Storage@Windows@@U-$DefaultEqualityPredicate@PEAUIStorage.c)
 * Callees:
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ @ 0x1800C8C64 (--1DuiPVLTrigger@DirectUI@@QEAA@XZ.c)
 */

void __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageFolder *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageFolder *>,XWinRT::InterfaceLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::IStorageFolder *>>::_Free(
        DirectUI::DuiPVLTrigger *this,
        unsigned int a2)
{
  DirectUI::DuiPVLTrigger *v3; // rbx
  __int64 v4; // rsi

  if ( this )
  {
    if ( a2 )
    {
      v3 = this;
      v4 = a2;
      do
      {
        DirectUI::DuiPVLTrigger::~DuiPVLTrigger(v3);
        v3 = (DirectUI::DuiPVLTrigger *)((char *)v3 + 8);
        --v4;
      }
      while ( v4 );
    }
    free(this);
  }
}
