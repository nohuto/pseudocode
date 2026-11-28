/*
 * XREFs of ??1?$_Optional_construct_base@V?$function@$$A6A_NJ@Z@std@@@std@@QEAA@XZ @ 0x1800514EC
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles_::_1_::dtor$12 @ 0x18036590C (_Microsoft--Diagnostics--ScenarioManager--UpdateCampaignFiles_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileRecursivelyInPattern_::_1_::dtor$0 @ 0x180367DE9 (_Microsoft--Diagnostics--Utils--FileSystem--DoForEachFileRecursivelyInPattern_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileRecursivelyInPattern_::_1_::dtor$1 @ 0x180367DFB (_Microsoft--Diagnostics--Utils--FileSystem--DoForEachFileRecursivelyInPattern_--_1_--dtor$1.c)
 *     _std::optional_std::function_bool___cdecl(long)___::optional_std::function_bool___cdecl(long)____::_1_::dtor$4 @ 0x180367F59 (_std--optional_std--function_bool___cdecl(long)___--optional_std--function_bool___cdecl(long)___.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileSystemItemInPattern_::_1_::dtor$0 @ 0x180367F7D (_Microsoft--Diagnostics--Utils--FileSystem--DoForEachFileSystemItemInPattern_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileAndDirectoryRecursivelyInPattern_::_1_::dtor$0 @ 0x18037AF35 (_Microsoft--Diagnostics--Utils--FileSystem--DoForEachFileAndDirectoryRecursivelyInPattern_--_1_-.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileRecursivelyInPattern_::_1_::dtor$0_0 @ 0x18037B045 (_Microsoft--Diagnostics--Utils--FileSystem--DoForEachFileRecursivelyInPattern_--_1_--dtor$0_0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::_Optional_construct_base<std::function<bool (long)>>::~_Optional_construct_base<std::function<bool (long)>>(
        __int64 a1)
{
  return std::_Optional_destruct_base<std::function<bool (long)>,0>::~_Optional_destruct_base<std::function<bool (long)>,0>(a1);
}
