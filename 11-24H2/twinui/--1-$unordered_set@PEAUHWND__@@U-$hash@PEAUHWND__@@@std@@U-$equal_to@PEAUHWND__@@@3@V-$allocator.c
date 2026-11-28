/*
 * XREFs of ??1?$unordered_set@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@@std@@QEAA@XZ @ 0x180110904
 * Callers:
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$5 @ 0x1803B8EF9 (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$5.c)
 *     _CGlobalRudeWindowManager::PerformDelayedInitialization_::_1_::dtor$3 @ 0x1803C0504 (_CGlobalRudeWindowManager--PerformDelayedInitialization_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::unordered_set<HWND__ *>::~unordered_set<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>,std::allocator<HWND__ *>>(
        __int64 a1)
{
  std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::~_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>(a1);
}
