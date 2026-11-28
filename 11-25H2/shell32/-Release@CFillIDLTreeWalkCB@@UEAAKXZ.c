/*
 * XREFs of ?Release@CFillIDLTreeWalkCB@@UEAAKXZ @ 0x1802326A0
 * Callers:
 *     ?s_CreateInstance@CScrollingHwnd@@SAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1800CDED4 (-s_CreateInstance@CScrollingHwnd@@SAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?OnDestroy@CThumbnailControlHost@@MEAAXXZ @ 0x1801AB4A0 (-OnDestroy@CThumbnailControlHost@@MEAAXXZ.c)
 *     ?_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z @ 0x1802CDCB8 (-_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CFillIDLTreeWalkCB::Release(CFillIDLTreeWalkCB *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 )
    operator delete(this, (const struct std::nothrow_t *)0x18);
  return v1;
}
