/*
 * XREFs of ?CreateStorage@LibraryQueryFolder@@UEAAJPEBGKKKPEAPEAUIStorage@@@Z @ 0x180464440
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58933348@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801EEBD8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_58933348@@@details@wil@@QEAA_NW4R.c)
 *     ?EnsureScopeStorage@LibraryQueryFolder@@AEAAJXZ @ 0x1804646DC (-EnsureScopeStorage@LibraryQueryFolder@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall LibraryQueryFolder::CreateStorage(
        LibraryQueryFolder *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        struct IStorage **a6)
{
  int v10; // eax
  unsigned int v11; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_58933348>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_58933348>::GetImpl'::`2'::impl);
  v10 = LibraryQueryFolder::EnsureScopeStorage((LibraryQueryFolder *)((char *)this - 192));
  v11 = v10;
  if ( v10 >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, _QWORD, _QWORD, unsigned int, struct IStorage **))(**((_QWORD **)this + 6) + 40LL))(
             *((_QWORD *)this + 6),
             a2,
             a3,
             a4,
             a5,
             a6);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x444,
    (int)"shell\\shell32\\libraryqueryfolder.cpp",
    (const char *)(unsigned int)v10);
  return v11;
}
