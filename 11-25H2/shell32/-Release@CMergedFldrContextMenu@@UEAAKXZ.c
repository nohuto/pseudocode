/*
 * XREFs of ?Release@CMergedFldrContextMenu@@UEAAKXZ @ 0x1803F4D70
 * Callers:
 *     ?CMergedFldrContextMenu_CreateInstance@@YAJPEAUHWND__@@PEAUIContextMenu@@1AEBU_GUID@@PEAPEAX@Z @ 0x1803F34A0 (-CMergedFldrContextMenu_CreateInstance@@YAJPEAUHWND__@@PEAUIContextMenu@@1AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CMergedFldrContextMenu@@W7EAAKXZ @ 0x1803F4DC0 (-Release@CMergedFldrContextMenu@@W7EAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CMergedFldrContextMenu@@AEAA@XZ @ 0x1803F31EC (--1CMergedFldrContextMenu@@AEAA@XZ.c)
 */

__int64 __fastcall CMergedFldrContextMenu::Release(CMergedFldrContextMenu *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CMergedFldrContextMenu::~CMergedFldrContextMenu(this);
    operator delete(this, (const struct std::nothrow_t *)0x38);
  }
  return v2;
}
