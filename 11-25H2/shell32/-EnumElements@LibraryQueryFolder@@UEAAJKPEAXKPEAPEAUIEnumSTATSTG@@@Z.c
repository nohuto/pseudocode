/*
 * XREFs of ?EnumElements@LibraryQueryFolder@@UEAAJKPEAXKPEAPEAUIEnumSTATSTG@@@Z @ 0x180464760
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58933348@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801EEBD8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_58933348@@@details@wil@@QEAA_NW4R.c)
 *     ?EnsureScopeStorage@LibraryQueryFolder@@AEAAJXZ @ 0x1804646DC (-EnsureScopeStorage@LibraryQueryFolder@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall LibraryQueryFolder::EnumElements(
        LibraryQueryFolder *this,
        unsigned int a2,
        void *a3,
        unsigned int a4,
        struct IEnumSTATSTG **a5)
{
  int v9; // eax
  unsigned int v10; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_58933348>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_58933348>::GetImpl'::`2'::impl);
  v9 = LibraryQueryFolder::EnsureScopeStorage((LibraryQueryFolder *)((char *)this - 192));
  v10 = v9;
  if ( v9 >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, _QWORD, struct IEnumSTATSTG **))(**((_QWORD **)this + 6)
                                                                                             + 88LL))(
             *((_QWORD *)this + 6),
             a2,
             a3,
             a4,
             a5);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x46E,
    (int)"shell\\shell32\\libraryqueryfolder.cpp",
    (const char *)(unsigned int)v9);
  return v10;
}
