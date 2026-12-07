/*
 * XREFs of ?Release@CFillIDLTreeWalkCB@@UEAAKXZ
 * Callers:
 *     ?_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z
 *     ?OnDestroy@CThumbnailControlHost@@MEAAXXZ
 *     ?s_CreateInstance@CScrollingHwnd@@SAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CFillIDLTreeWalkCB::Release(CFillIDLTreeWalkCB *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x18);
  }
  return v1;
}
