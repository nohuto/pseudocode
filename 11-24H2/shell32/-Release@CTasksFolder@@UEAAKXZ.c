/*
 * XREFs of ?Release@CTasksFolder@@UEAAKXZ @ 0x1800EA030
 * Callers:
 *     CControlPanelTasks_CreateInstance @ 0x1800E9F00 (CControlPanelTasks_CreateInstance.c)
 *     ?Release@CTasksFolder@@W7EAAKXZ @ 0x1803C3670 (-Release@CTasksFolder@@W7EAAKXZ.c)
 *     ?Release@CTasksFolder@@WBA@EAAKXZ @ 0x1803C3680 (-Release@CTasksFolder@@WBA@EAAKXZ.c)
 *     ?Release@CTasksFolder@@WBI@EAAKXZ @ 0x1803C3690 (-Release@CTasksFolder@@WBI@EAAKXZ.c)
 *     ?Release@CTasksFolder@@WCA@EAAKXZ @ 0x1803C36A0 (-Release@CTasksFolder@@WCA@EAAKXZ.c)
 *     ?Release@CTasksFolder@@WCI@EAAKXZ @ 0x1803C36B0 (-Release@CTasksFolder@@WCI@EAAKXZ.c)
 *     ?Release@CTasksFolder@@WDA@EAAKXZ @ 0x1803C36C0 (-Release@CTasksFolder@@WDA@EAAKXZ.c)
 *     ?Release@CTasksFolder@@WEA@EAAKXZ @ 0x1803C36D0 (-Release@CTasksFolder@@WEA@EAAKXZ.c)
 * Callees:
 *     ??1CTasksFolder@@EEAA@XZ @ 0x1800EA124 (--1CTasksFolder@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CTasksFolder::Release(CTasksFolder *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 20);
  if ( !v2 && this )
  {
    CTasksFolder::~CTasksFolder(this);
    operator delete(this, (const struct std::nothrow_t *)0x78);
  }
  return v2;
}
