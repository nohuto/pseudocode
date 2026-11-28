/*
 * XREFs of ?Release@CCDBurnTaskInfo@@UEAAKXZ @ 0x1804B8A70
 * Callers:
 *     ?EnumCDBurnTasks@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x1804B8864 (-EnumCDBurnTasks@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CCDBurnTaskInfo@@QEAA@XZ @ 0x1804B8820 (--1CCDBurnTaskInfo@@QEAA@XZ.c)
 */

__int64 __fastcall CCDBurnTaskInfo::Release(CCDBurnTaskInfo *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 9);
  if ( !v2 && this )
  {
    CCDBurnTaskInfo::~CCDBurnTaskInfo((LPITEMIDLIST *)this);
    operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return v2;
}
