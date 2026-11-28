/*
 * XREFs of ??0?$AtomicUpdater@$0A@@detail@XWinRT@@QEAA@XZ @ 0x1801AB7FC
 * Callers:
 *     ??0?$SimpleVectorIterator@PEAUIStorageFolder@Storage@Windows@@V?$Vector@PEAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PEAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@UIntVersionTag@9@$0A@@Internal@Collections@Foundation@Windows@@QEAA@PEAV?$Vector@PEAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PEAUIStorageFolder@Storage@Windows@@@5673@@1234@Upermission@01234@@Z @ 0x1803516CC (--0-$SimpleVectorIterator@PEAUIStorageFolder@Storage@Windows@@V-$Vector@PEAUIStorageFolder@Stora.c)
 * Callees:
 *     <none>
 */

char *__fastcall XWinRT::detail::AtomicUpdater<0>::AtomicUpdater<0>(char *a1)
{
  char v2; // bl
  bool v3; // sf
  int v4; // eax
  int v6; // [rsp+30h] [rbp+8h] BYREF
  int v7; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  v6 = 0;
  v7 = 0;
  v3 = CoGetApartmentType((APTTYPE *)&v6, (APTTYPEQUALIFIER *)&v7) < 0;
  v4 = 1;
  if ( !v3 )
    v4 = v6;
  if ( v4 == 3 || !v4 )
    v2 = 1;
  *a1 = v2;
  return a1;
}
