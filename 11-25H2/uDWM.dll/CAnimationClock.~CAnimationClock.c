/*
 * XREFs of ??1CAnimationClock@@UEAA@XZ
 * Callers:
 *     ??_GCAnimationClock@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ??1CBaseObject@@UEAA@XZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetTimerCallback@CTimer@@QEAAJPEAUITimerCallbackListener@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CAnimationClock::~CAnimationClock(CAnimationClock *this)
{
  CTimer *v2; // rcx
  CBaseObject *v3; // rcx
  __int64 v4; // rcx

  *(_QWORD *)this = &CAnimationClock::`vftable'{for `CBaseObject'};
  *((_QWORD *)this + 2) = &CAnimationClock::`vftable'{for `ITimerCallbackListener'};
  v2 = (CTimer *)*((_QWORD *)this + 8);
  if ( v2 )
  {
    CTimer::SetTimerCallback(v2, 0LL);
  }
  v3 = (CBaseObject *)*((_QWORD *)this + 8);
  if ( v3 )
  {
    CBaseObject::Release(v3);
    *((_QWORD *)this + 8) = 0LL;
  }
  v4 = *((_QWORD *)this + 13);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    *((_QWORD *)this + 13) = 0LL;
  }
  *((_QWORD *)this + 9) = 0LL;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)this + 14);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  CBaseObject::~CBaseObject(this);
}
