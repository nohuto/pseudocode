/*
 * XREFs of ?Release@CTasksFolder@@UEAAKXZ
 * Callers:
 *     ?Release@CTasksFolder@@W7EAAKXZ
 *     ?Release@CTasksFolder@@WBA@EAAKXZ
 *     ?Release@CTasksFolder@@WBI@EAAKXZ
 *     ?Release@CTasksFolder@@WCA@EAAKXZ
 *     ?Release@CTasksFolder@@WCI@EAAKXZ
 *     ?Release@CTasksFolder@@WDA@EAAKXZ
 *     ?Release@CTasksFolder@@WEA@EAAKXZ
 *     CControlPanelTasks_CreateInstance
 * Callees:
 *     ??1CTasksFolder@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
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
