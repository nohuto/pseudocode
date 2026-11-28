/*
 * XREFs of ?Release@CLowDiskSpaceUI@@UEAAKXZ @ 0x18007CCF0
 * Callers:
 *     ?CheckDiskSpaceThreadProc@@YAKPEAX@Z @ 0x18007CB20 (-CheckDiskSpaceThreadProc@@YAKPEAX@Z.c)
 *     ?CheckDiskSpace@CLowDiskSpaceUI@@QEAAXXZ @ 0x18007CD38 (-CheckDiskSpace@CLowDiskSpaceUI@@QEAAXXZ.c)
 *     ?s_ThreadProc@CLowDiskSpaceUI@@CAKPEAX@Z @ 0x18027D830 (-s_ThreadProc@CLowDiskSpaceUI@@CAKPEAX@Z.c)
 * Callees:
 *     ??1CLowDiskSpaceUI@@AEAA@XZ @ 0x1801C1F70 (--1CLowDiskSpaceUI@@AEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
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
