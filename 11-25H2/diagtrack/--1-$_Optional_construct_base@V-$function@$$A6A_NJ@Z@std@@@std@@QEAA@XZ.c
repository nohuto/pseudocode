/*
 * XREFs of ??1?$_Optional_construct_base@V?$function@$$A6A_NJ@Z@std@@@std@@QEAA@XZ @ 0x180155604
 * Callers:
 *     _Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileRecursivelyInPattern_::_1_::dtor$0 @ 0x18035726A (_Microsoft--Diagnostics--Utils--FileSystem--DoForEachFileRecursivelyInPattern_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileRecursivelyInPattern_::_1_::dtor$1 @ 0x18035727C (_Microsoft--Diagnostics--Utils--FileSystem--DoForEachFileRecursivelyInPattern_--_1_--dtor$1.c)
 *     _std::optional_std::function_bool___cdecl(long)___::optional_std::function_bool___cdecl(long)____::_1_::dtor$4 @ 0x1803579A5 (_std--optional_std--function_bool___cdecl(long)___--optional_std--function_bool___cdecl(long)___.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileSystemItemInPattern_::_1_::dtor$0 @ 0x180357A30 (_Microsoft--Diagnostics--Utils--FileSystem--DoForEachFileSystemItemInPattern_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileSystemItemInPattern_::_1_::dtor$3 @ 0x180357A66 (_Microsoft--Diagnostics--Utils--FileSystem--DoForEachFileSystemItemInPattern_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::EvaluateDirectoryTotalFileSize_::_1_::dtor$0 @ 0x18035E349 (_Microsoft--Diagnostics--Utils--FileSystem--EvaluateDirectoryTotalFileSize_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileAndDirectoryRecursivelyInPattern_::_1_::dtor$0 @ 0x180362255 (_Microsoft--Diagnostics--Utils--FileSystem--DoForEachFileAndDirectoryRecursivelyInPattern_--_1_-.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileRecursivelyInPattern_::_1_::dtor$0_0 @ 0x180362542 (_Microsoft--Diagnostics--Utils--FileSystem--DoForEachFileRecursivelyInPattern_--_1_--dtor$0_0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::_Optional_construct_base<std::function<bool (long)>>::~_Optional_construct_base<std::function<bool (long)>>(
        __int64 a1,
        __int64 a2)
{
  return std::_Optional_destruct_base<std::function<bool (long)>,0>::~_Optional_destruct_base<std::function<bool (long)>,0>(
           a1,
           a2);
}
