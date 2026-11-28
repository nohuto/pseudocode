/*
 * XREFs of ?Release@CTasksFolder@@UEAAKXZ @ 0x1800C2290
 * Callers:
 *     CControlPanelTasks_CreateInstance @ 0x1800C2160 (CControlPanelTasks_CreateInstance.c)
 *     ?Release@CTasksFolder@@W7EAAKXZ @ 0x1803CB510 (-Release@CTasksFolder@@W7EAAKXZ.c)
 *     ?Release@CTasksFolder@@WBA@EAAKXZ @ 0x1803CB520 (-Release@CTasksFolder@@WBA@EAAKXZ.c)
 *     ?Release@CTasksFolder@@WBI@EAAKXZ @ 0x1803CB530 (-Release@CTasksFolder@@WBI@EAAKXZ.c)
 *     ?Release@CTasksFolder@@WCA@EAAKXZ @ 0x1803CB540 (-Release@CTasksFolder@@WCA@EAAKXZ.c)
 *     ?Release@CTasksFolder@@WCI@EAAKXZ @ 0x1803CB550 (-Release@CTasksFolder@@WCI@EAAKXZ.c)
 *     ?Release@CTasksFolder@@WDA@EAAKXZ @ 0x1803CB560 (-Release@CTasksFolder@@WDA@EAAKXZ.c)
 *     ?Release@CTasksFolder@@WEA@EAAKXZ @ 0x1803CB570 (-Release@CTasksFolder@@WEA@EAAKXZ.c)
 * Callees:
 *     ??1CTasksFolder@@EEAA@XZ @ 0x1800C2384 (--1CTasksFolder@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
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
