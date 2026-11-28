/*
 * XREFs of ?Release@CSelectionManager@@UEAAKXZ @ 0x18016F130
 * Callers:
 *     ?CSelectionManager_CreateInstance@@YAJPEAUHWND__@@PEAPEAVCSelectionManager@@@Z @ 0x18016EFD4 (-CSelectionManager_CreateInstance@@YAJPEAUHWND__@@PEAPEAVCSelectionManager@@@Z.c)
 *     ??1CListViewHost@@EEAA@XZ @ 0x180465FCC (--1CListViewHost@@EEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CSelectionManager@@AEAA@XZ @ 0x180466178 (--1CSelectionManager@@AEAA@XZ.c)
 */

__int64 __fastcall CSelectionManager::Release(CSelectionManager *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CSelectionManager::~CSelectionManager(this);
    operator delete(this, (const struct std::nothrow_t *)0x48);
  }
  return v2;
}
