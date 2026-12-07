/*
 * XREFs of ?DestroyElement@LibraryQueryFolder@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58933348@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?EnsureScopeStorage@LibraryQueryFolder@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall LibraryQueryFolder::DestroyElement(LibraryQueryFolder *this, const unsigned __int16 *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_58933348>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_58933348>::GetImpl'::`2'::impl);
  v4 = LibraryQueryFolder::EnsureScopeStorage((LibraryQueryFolder *)((char *)this - 192));
  v5 = v4;
  if ( v4 >= 0 )
  {
    return (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *))(**((_QWORD **)this + 6) + 96LL))(
             *((_QWORD *)this + 6),
             a2);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1141LL,
    (__int64)"shell\\shell32\\libraryqueryfolder.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
