/*
 * XREFs of ?CleanupHandles@CRIMBase@@IEAAXXZ
 * Callers:
 *     ?UninitializeSensor@CBaseInput@@QEAAXXZ
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?CloseDispatcherHandles@SensorDispatcherObject@CRIMBase@@QEAAXXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     GreDeleteFastMutex
 *     RIMUnregisterForInput
 */

void __fastcall CRIMBase::CleanupHandles(CRIMBase *this)
{
  CRIMBase::SensorDispatcherObject *v1; // rbx
  CRIMBase::SensorDispatcherObject *v3; // rsi
  char *v4; // rcx
  char *v5; // rcx
  char *v6; // rcx

  v1 = (CRIMBase *)((char *)this + 168);
  v3 = (CRIMBase *)((char *)this + 1232);
  while ( v1 != v3 )
  {
    CRIMBase::SensorDispatcherObject::CloseDispatcherHandles(v1);
    v1 = (CRIMBase::SensorDispatcherObject *)((char *)v1 + 56);
  }
  v4 = (char *)*((_QWORD *)this + 1);
  if ( v4 != (char *)-1LL )
  {
    RIMUnregisterForInput(v4);
    ObCloseHandle(*((HANDLE *)this + 1), 1);
    *((_QWORD *)this + 1) = -1LL;
  }
  if ( *((_QWORD *)this + 2) )
  {
    CPushLock::AcquireLockExclusive((PULONG_PTR)this + 19);
    ObfDereferenceObject(*((PVOID *)this + 2));
    *((_QWORD *)this + 2) = 0LL;
    CPushLock::ReleaseLock((PULONG_PTR)this + 19);
  }
  v5 = (char *)*((_QWORD *)this + 8);
  if ( v5 && v5 != *((char **)this + 9) )
  {
    GreDeleteFastMutex(v5);
    *((_QWORD *)this + 8) = 0LL;
  }
  v6 = (char *)*((_QWORD *)this + 9);
  if ( v6 != (char *)this + 80 )
  {
    GreDeleteFastMutex(v6);
    *((_QWORD *)this + 9) = 0LL;
    *((_DWORD *)this + 14) = 0;
    if ( *((_QWORD *)this + 8) )
    {
      *((_QWORD *)this + 8) = 0LL;
    }
  }
}
