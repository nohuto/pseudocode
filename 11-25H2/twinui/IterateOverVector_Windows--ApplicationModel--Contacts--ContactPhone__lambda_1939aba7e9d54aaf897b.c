/*
 * XREFs of IterateOverVector_Windows::ApplicationModel::Contacts::ContactPhone__lambda_1939aba7e9d54aaf897b0bd039d1f10b___ @ 0x1801B9910
 * Callers:
 *     ?_CreateItemsFromContactFields@MessageContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@PEAUIContactPreferenceManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAI@Z @ 0x1801BE7F0 (-_CreateItemsFromContactFields@MessageContactActionControl@Internal@Contacts@ApplicationModel@Wi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C11C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$As@U?$IIterable@PEAVContactPhone@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@?$ComPtr@U?$IVector@PEAVContactPhone@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IIterable@PEAVContactPhone@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801B893C (--$As@U-$IIterable@PEAVContactPhone@Contacts@ApplicationModel@Windows@@@Collections@Foundation@W.c)
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactPhone____lambda_1939aba7e9d54aaf897b0bd039d1f10b__&_ @ 0x1801B9308 (IterateOverIterator_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Cont_ea_1801B9308.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IterateOverVector_Windows::ApplicationModel::Contacts::ContactPhone__lambda_1939aba7e9d54aaf897b0bd039d1f10b___(
        __int64 *a1,
        __int64 a2)
{
  int v3; // ebx
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, __int64 **); // rbx
  __int64 *v7; // [rsp+40h] [rbp+20h] BYREF
  __int64 v8; // [rsp+50h] [rbp+30h] BYREF

  v8 = 0LL;
  v7 = a1;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v7);
  v3 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::ContactPhone *>>::As<Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::ContactPhone *>>(
         (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v7,
         &v8);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v7);
  if ( v3 >= 0 )
  {
    v4 = v8;
    v7 = 0LL;
    v5 = *(__int64 (__fastcall **)(__int64, __int64 **))(*(_QWORD *)v8 + 48LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v7);
    v3 = v5(v4, &v7);
    if ( v3 >= 0 )
    {
      if ( v7 )
        v3 = IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactPhone____lambda_1939aba7e9d54aaf897b0bd039d1f10b____(
               v7,
               a2);
      else
        v3 = -2147024809;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v7);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v8);
  return (unsigned int)v3;
}
