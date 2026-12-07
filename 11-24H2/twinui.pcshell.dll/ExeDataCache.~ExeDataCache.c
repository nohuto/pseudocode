/*
 * XREFs of ??1ExeDataCache@@QEAA@XZ
 * Callers:
 *     _Win32AppStateManager::Win32AppStateManager_::_1_::dtor$5
 * Callees:
 *     ??1?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UExeData@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UExeData@@@std@@@4@$0A@@std@@@std@@QEAA@XZ
 */

void __fastcall ExeDataCache::~ExeDataCache(void **this)
{
  std::_Tree<std::_Tmap_traits<HWND__ *,ExeData,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,ExeData>>,0>>::~_Tree<std::_Tmap_traits<HWND__ *,ExeData,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,ExeData>>,0>>(this + 1);
}
