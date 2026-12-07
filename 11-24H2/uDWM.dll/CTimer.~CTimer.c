/*
 * XREFs of ??1CTimer@@UEAA@XZ
 * Callers:
 *     ??_ECTimer@@UEAAPEAXI@Z
 * Callees:
 *     ??1CBaseObject@@UEAA@XZ
 *     ?_DestroyThreadPoolTimer@CTimer@@AEAAX_N@Z
 */

void __fastcall CTimer::~CTimer(CTimer *this)
{
  DWORD CurrentThreadId; // eax

  *(_QWORD *)this = &CTimer::`vftable';
  CurrentThreadId = GetCurrentThreadId();
  CTimer::_DestroyThreadPoolTimer(this, CurrentThreadId != *((_DWORD *)this + 18));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  CBaseObject::~CBaseObject(this);
}
