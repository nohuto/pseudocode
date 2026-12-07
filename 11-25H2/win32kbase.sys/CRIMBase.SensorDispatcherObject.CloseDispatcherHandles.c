/*
 * XREFs of ?CloseDispatcherHandles@SensorDispatcherObject@CRIMBase@@QEAAXXZ
 * Callers:
 *     ?CleanupHandles@CRIMBase@@IEAAXXZ
 *     ?CreateDispatcherHandles@SensorDispatcherObject@CRIMBase@@QEAAJAEBUDispatcherCreation@2@@Z
 * Callees:
 *     ?_Signal@MarshalingCompletion@SensorDispatcherObject@CRIMBase@@AEBAXXZ
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ProtectHandle
 */

void __fastcall CRIMBase::SensorDispatcherObject::CloseDispatcherHandles(CRIMBase::SensorDispatcherObject *this)
{
  int v2; // edx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  PVOID *v6; // rdi

  W32AcquirePushLockExclusiveEx((PULONG_PTR)this, 0);
  v3 = (void *)*((_QWORD *)this + 2);
  if ( v3 )
  {
    if ( *((_BYTE *)this + 24) )
    {
      ProtectHandle(v3, v2, (_OBJECT_TYPE *)ExEventObjectType, 0);
      *((_BYTE *)this + 24) = 0;
    }
    ObCloseHandle(*((HANDLE *)this + 2), 1);
    *((_QWORD *)this + 2) = 0LL;
  }
  v4 = (void *)*((_QWORD *)this + 4);
  if ( v4 )
  {
    ZwClose(v4);
    *((_QWORD *)this + 4) = 0LL;
  }
  v5 = (void *)*((_QWORD *)this + 5);
  if ( v5 )
  {
    ObfDereferenceObject(v5);
    *((_QWORD *)this + 5) = 0LL;
  }
  v6 = (PVOID *)((char *)this + 48);
  if ( *((_QWORD *)this + 6) )
  {
    CRIMBase::SensorDispatcherObject::MarshalingCompletion::_Signal((PRKEVENT *)this + 6);
    ObfDereferenceObject(*v6);
    *v6 = 0LL;
  }
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 2) = 19;
  W32ReleasePushLockExclusiveEx(this, 0);
}
