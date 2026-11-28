/*
 * XREFs of ?Release@CLowDiskSpaceUI@@UEAAKXZ @ 0x1800F57F0
 * Callers:
 *     ?CheckDiskSpaceThreadProc@@YAKPEAX@Z @ 0x1800F5620 (-CheckDiskSpaceThreadProc@@YAKPEAX@Z.c)
 *     ?CheckDiskSpace@CLowDiskSpaceUI@@QEAAXXZ @ 0x1800F5838 (-CheckDiskSpace@CLowDiskSpaceUI@@QEAAXXZ.c)
 *     ?s_ThreadProc@CLowDiskSpaceUI@@CAKPEAX@Z @ 0x180281690 (-s_ThreadProc@CLowDiskSpaceUI@@CAKPEAX@Z.c)
 * Callees:
 *     ??1CLowDiskSpaceUI@@AEAA@XZ @ 0x1801C8170 (--1CLowDiskSpaceUI@@AEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CLowDiskSpaceUI::Release(CLowDiskSpaceUI *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CLowDiskSpaceUI::~CLowDiskSpaceUI(this);
    operator delete(this, (const struct std::nothrow_t *)0x58);
  }
  return v2;
}
