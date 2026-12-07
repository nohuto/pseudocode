/*
 * XREFs of ?LockInitialize@tagDomLock@@QEBAJXZ
 * Callers:
 *     ?InitDomainLocks@@YAJXZ
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall tagDomLock::LockInitialize(tagDomLock *this)
{
  _ERESOURCE *Pool2; // rax

  Pool2 = (_ERESOURCE *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x68uLL, 'resU');
  *(_QWORD *)this = Pool2;
  if ( Pool2 )
  {
    return ExInitializeResourceLite(Pool2);
  }
  else
  {
    return STATUS_NO_MEMORY;
  }
}
