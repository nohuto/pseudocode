/*
 * XREFs of ?EnsureScopeStorage@LibraryQueryFolder@@AEAAJXZ
 * Callers:
 *     ?Commit@LibraryQueryFolder@@UEAAJK@Z
 *     ?CopyTo@LibraryQueryFolder@@UEAAJKPEBU_GUID@@PEAPEAGPEAUIStorage@@@Z
 *     ?CreateStorage@LibraryQueryFolder@@UEAAJPEBGKKKPEAPEAUIStorage@@@Z
 *     ?CreateStream@LibraryQueryFolder@@UEAAJPEBGKKKPEAPEAUIStream@@@Z
 *     ?DestroyElement@LibraryQueryFolder@@UEAAJPEBG@Z
 *     ?EnumElements@LibraryQueryFolder@@UEAAJKPEAXKPEAPEAUIEnumSTATSTG@@@Z
 *     ?MoveElementTo@LibraryQueryFolder@@UEAAJPEBGPEAUIStorage@@0K@Z
 *     ?OpenStorage@LibraryQueryFolder@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z
 *     ?OpenStream@LibraryQueryFolder@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z
 *     ?RenameElement@LibraryQueryFolder@@UEAAJPEBG0@Z
 *     ?Revert@LibraryQueryFolder@@UEAAJXZ
 *     ?SetClass@LibraryQueryFolder@@UEAAJAEBU_GUID@@@Z
 *     ?SetElementTimes@LibraryQueryFolder@@UEAAJPEBGPEBU_FILETIME@@11@Z
 *     ?SetStateBits@LibraryQueryFolder@@UEAAJKK@Z
 *     ?Stat@LibraryQueryFolder@@UEAAJPEAUtagSTATSTG@@K@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58933348@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall LibraryQueryFolder::EnsureScopeStorage(LibraryQueryFolder *this)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *); // rcx
  int v3; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_58933348>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_58933348>::GetImpl'::`2'::impl);
  if ( !*((_QWORD *)this + 30) )
  {
    v2 = (__int64 (__fastcall ***)(_QWORD, GUID *))*((_QWORD *)this + 29);
    if ( !v2 )
    {
      v3 = -2147023728;
      v4 = 1066LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v4,
        (__int64)"shell\\shell32\\libraryqueryfolder.cpp",
        (const char *)(unsigned int)v3);
      return (unsigned int)v3;
    }
    *((_QWORD *)this + 30) = 0LL;
    v3 = (**v2)(v2, &GUID_0000000b_0000_0000_c000_000000000046);
    if ( v3 < 0 )
    {
      v4 = 1069LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
