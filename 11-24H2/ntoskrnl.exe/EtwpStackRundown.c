/*
 * XREFs of EtwpStackRundown
 * Callers:
 *     EtwpCheckLoggerAccessAndDoRundown
 *     EtwpStopLoggerInstance
 * Callees:
 *     __security_check_cookie
 *     EtwpDereferenceStackEntry
 *     EtwpTraceCachedStack
 *     KeReleaseSpinLock
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxAcquireSpinLock
 */

void __fastcall EtwpStackRundown(__int64 a1, int a2, int a3)
{
  __int64 v3; // rsi
  volatile signed __int32 *v7; // rbx
  __int64 v8; // rdi
  unsigned __int8 CurrentIrql; // r14
  volatile signed __int32 *i; // r8
  __int64 *v11; // r14
  _SLIST_ENTRY *v12; // rbx
  _OWORD v13[2]; // [rsp+20h] [rbp-68h] BYREF

  v3 = 0LL;
  memset(v13, 0, sizeof(v13));
  if ( *(_DWORD *)(a1 + 8) )
  {
    do
    {
      v7 = (volatile signed __int32 *)(a1 + 32 + 24 * v3);
      if ( *(volatile signed __int32 **)v7 != v7 )
      {
        v8 = 0LL;
        CurrentIrql = KeGetCurrentIrql();
        __writecr8(2uLL);
        if ( KiIrqlFlags )
        {
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
        }
        KxAcquireSpinLock((PKSPIN_LOCK)v7 + 2);
        for ( i = *(volatile signed __int32 **)v7; i != v7; i = *(volatile signed __int32 **)i )
        {
          _InterlockedIncrement(i + 6);
          *((_QWORD *)v13 + v8) = i;
          v8 = (unsigned int)(v8 + 1);
        }
        KeReleaseSpinLock((PKSPIN_LOCK)v7 + 2, CurrentIrql);
        if ( (_DWORD)v8 )
        {
          v11 = (__int64 *)v13;
          do
          {
            v12 = (_SLIST_ENTRY *)*v11;
            EtwpTraceCachedStack(a2, a3, 6180, *v11);
            EtwpDereferenceStackEntry(v12, (_SLIST_HEADER *)a1);
            ++v11;
            --v8;
          }
          while ( v8 );
        }
      }
      v3 = (unsigned int)(v3 + 1);
    }
    while ( (unsigned int)v3 < *(_DWORD *)(a1 + 8) );
  }
}
