/*
 * XREFs of ?CreateWaitedConsumerReturnForConsumer@FlipManagerObject@@QEAAJ_KPEAPEAVCFlipWaitedConsumerReturn@@@Z
 * Callers:
 *     ?FlipManagerCreateConsumerTokenOperation@@YAJPEAX_KPEAUFlipManagerTokenInitInfo@@@Z
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 */

__int64 __fastcall FlipManagerObject::CreateWaitedConsumerReturnForConsumer(
        FlipManagerObject *this,
        __int64 a2,
        struct CFlipWaitedConsumerReturn **a3)
{
  unsigned __int64 *v3; // rdi
  signed int v6; // ebx
  struct CFlipWaitedConsumerReturn *Pool2; // rax

  v3 = (unsigned __int64 *)((char *)this + 40);
  v6 = CPushLock::AcquireLockExclusive((PULONG_PTR)this + 5);
  if ( v6 >= 0 )
  {
    Pool2 = (struct CFlipWaitedConsumerReturn *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, 0x18uLL, 'rwCF');
    if ( Pool2 )
    {
      *((_QWORD *)Pool2 + 1) = 0LL;
      *(_QWORD *)Pool2 = &CFlipWaitedConsumerReturn::`vftable';
      *((_QWORD *)Pool2 + 2) = a2;
    }
    *a3 = Pool2;
    v6 = Pool2 == 0LL ? 0xC0000017 : 0;
    CPushLock::ReleaseLock(v3);
  }
  return (unsigned int)v6;
}
