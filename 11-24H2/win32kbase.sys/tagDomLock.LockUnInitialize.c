/*
 * XREFs of ?LockUnInitialize@tagDomLock@@QEBAXXZ
 * Callers:
 *     ??1CTouchProcessor@@QEAA@XZ
 *     ?CleanupDomainLocks@@YAXXZ
 *     ?UnInitialize@CFrameIdGenerator@@SAXXZ
 * Callees:
 *     <none>
 */

void __fastcall tagDomLock::LockUnInitialize(PVOID *this)
{
  _ERESOURCE *v2; // rcx

  v2 = (_ERESOURCE *)*this;
  if ( v2 )
  {
    ExDeleteResourceLite(v2);
    ExFreePoolWithTag(*this, 0);
    *this = 0LL;
  }
}
