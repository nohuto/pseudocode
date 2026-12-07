/*
 * XREFs of ?ConsumerAcquirePresent@FlipManagerObject@@QEAAJIIPEAXPEAPEAVCFlipPropertySet@@@Z
 * Callers:
 *     NtFlipObjectConsumerAcquirePresent
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?ConsumerAcquirePresent@CFlipManager@@QEAAJIIPEAPEAXPEAPEAVCFlipPropertySet@@@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     RtlCopyToUser
 */

__int64 __fastcall FlipManagerObject::ConsumerAcquirePresent(
        FlipManagerObject *this,
        unsigned int a2,
        int a3,
        void *a4,
        struct CFlipPropertySet **a5)
{
  int v9; // edi
  volatile void *Source; // [rsp+30h] [rbp-28h] BYREF

  Source = 0LL;
  v9 = CPushLock::AcquireLockExclusive((PULONG_PTR)this + 5);
  if ( v9 >= 0 )
  {
    v9 = CFlipManager::ConsumerAcquirePresent((FlipManagerObject *)((char *)this + 32), a2, a3, (void **)&Source, a5);
    if ( v9 >= 0 && a2 )
    {
      RtlCopyToUser(a4, Source, a2);
    }
    CPushLock::ReleaseLock((PULONG_PTR)this + 5);
  }
  return (unsigned int)v9;
}
