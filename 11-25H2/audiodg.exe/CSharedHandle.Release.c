/*
 * XREFs of ?Release@CSharedHandle@@AEAAXXZ
 * Callers:
 *     ??1CConnectionNode@@UEAA@XZ
 *     ??1CSharedHandle@@QEAA@XZ
 *     ??4CConnectionNode@@QEAAXAEAV0@@Z
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall CSharedHandle::Release(CSharedHandle *this)
{
  __int64 v1; // rbx

  v1 = _InterlockedExchange64((volatile __int64 *)this, 0LL);
  if ( v1 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 8), 0xFFFFFFFF) == 1 )
    {
      CloseHandle(*(HANDLE *)v1);
      operator delete((void *)v1);
    }
  }
}
