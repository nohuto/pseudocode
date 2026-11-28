/*
 * XREFs of ?OpenStorage@LibraryQueryFolder@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z @ 0x18045A8D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58933348@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801EFB48 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_58933348@@@details@wil@@QEAA_NW4R.c)
 *     ?EnsureScopeStorage@LibraryQueryFolder@@AEAAJXZ @ 0x18045869C (-EnsureScopeStorage@LibraryQueryFolder@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall LibraryQueryFolder::OpenStorage(
        LibraryQueryFolder *this,
        const unsigned __int16 *a2,
        struct IStorage *a3,
        unsigned int a4,
        unsigned __int16 **a5,
        unsigned int a6,
        struct IStorage **a7)
{
  int v11; // eax
  unsigned int v12; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_58933348>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_58933348>::GetImpl'::`2'::impl);
  v11 = LibraryQueryFolder::EnsureScopeStorage((LibraryQueryFolder *)((char *)this - 192));
  v12 = v11;
  if ( v11 >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, struct IStorage *, _QWORD, unsigned __int16 **, unsigned int, struct IStorage **))(**((_QWORD **)this + 6) + 48LL))(
             *((_QWORD *)this + 6),
             a2,
             a3,
             a4,
             a5,
             a6,
             a7);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x44B,
    (int)"shell\\shell32\\libraryqueryfolder.cpp",
    (const char *)(unsigned int)v11);
  return v12;
}
