/*
 * XREFs of NtFlipObjectQueryNextMessageToProducer
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?AddRef@CFlipPropertySetBase@@QEAAKXZ
 *     ?Release@CFlipPropertySetBase@@QEAAKXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?ResolveHandle@FlipManagerObject@@KAJPEAXKDPEAPEAU1@@Z
 *     RtlCopyToUser
 */

__int64 __fastcall NtFlipObjectQueryNextMessageToProducer(void *a1, volatile void *Destination)
{
  CFlipPropertySetBase *v4; // rdi
  __int64 v5; // r8
  int v6; // ebx
  _QWORD *v7; // rsi
  _QWORD *v8; // rax
  int Source; // [rsp+50h] [rbp+8h] BYREF
  PVOID Object; // [rsp+60h] [rbp+18h] BYREF
  CFlipPropertySetBase *v12; // [rsp+68h] [rbp+20h]

  if ( a1 && Destination )
  {
    Object = 0LL;
    v4 = 0LL;
    v12 = 0LL;
    Source = 0;
    KeEnterCriticalRegion();
    v6 = FlipManagerObject::ResolveHandle(a1, 2u, v5, (struct FlipManagerObject **)&Object);
    if ( v6 >= 0 )
    {
      v7 = Object;
      v6 = CPushLock::AcquireLockExclusive((PULONG_PTR)Object + 5);
      if ( v6 >= 0 )
      {
        v6 = 0;
        v8 = (_QWORD *)(v7[32] + 8LL);
        if ( (_QWORD *)*v8 == v8 )
        {
          v6 = -1073741823;
        }
        if ( v6 >= 0 )
        {
          v4 = (CFlipPropertySetBase *)((*v8 - 48LL) & -(__int64)(*v8 != 0LL));
          v12 = v4;
          CFlipPropertySetBase::AddRef(v4);
        }
        CPushLock::ReleaseLock(v7 + 5);
      }
    }
    if ( v6 >= 0 )
    {
      Source = *((_DWORD *)v4 + 8);
      RtlCopyToUser(Destination, &Source, 4uLL);
    }
    if ( v4 )
    {
      CFlipPropertySetBase::Release(v4);
    }
    if ( Object )
    {
      ObfDereferenceObject(Object);
    }
    KeLeaveCriticalRegion();
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v6;
}
