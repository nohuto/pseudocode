/*
 * XREFs of ?Release@CSelectionManager@@UEAAKXZ @ 0x1801671F0
 * Callers:
 *     ?CSelectionManager_CreateInstance@@YAJPEAUHWND__@@PEAPEAVCSelectionManager@@@Z @ 0x180167094 (-CSelectionManager_CreateInstance@@YAJPEAUHWND__@@PEAPEAVCSelectionManager@@@Z.c)
 *     ??1CListViewHost@@EEAA@XZ @ 0x18047200C (--1CListViewHost@@EEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CSelectionManager@@AEAA@XZ @ 0x1804721B8 (--1CSelectionManager@@AEAA@XZ.c)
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
