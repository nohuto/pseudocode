/*
 * XREFs of MiWakeWaitersForAweCacheAttributeChange
 * Callers:
 *     MiResolveAwePageConflict
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeSignalGate
 *     MiLockPageInline
 *     MiUnlockPage
 */

__int64 __fastcall MiWakeWaitersForAweCacheAttributeChange(__int64 a1, __int64 a2)
{
  volatile signed __int32 **v3; // r14
  volatile signed __int32 *v5; // rdi
  unsigned __int8 v6; // bp
  volatile signed __int32 *v7; // rcx
  volatile signed __int32 *v8; // rax
  __int64 result; // rax
  volatile signed __int32 *v10; // rbx
  int v11; // [rsp+40h] [rbp+8h]

  v3 = (volatile signed __int32 **)(a1 + 80);
  v5 = 0LL;
  v6 = MiLockPageInline(a2);
  v11 = *(_DWORD *)(a2 + 32);
  BYTE2(v11) &= ~0x20u;
  *(_DWORD *)(a2 + 32) = v11;
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(a1 + 48));
  v7 = *v3;
  if ( *v3 )
  {
    do
    {
      v8 = *(volatile signed __int32 **)v7;
      if ( *((_QWORD *)v7 + 1) == a2 )
      {
        *(_QWORD *)v7 = v5;
        v5 = v7;
        *v3 = v8;
      }
      else
      {
        v3 = (volatile signed __int32 **)v7;
      }
      v7 = v8;
    }
    while ( v8 );
  }
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 48));
  result = MiUnlockPage(a2, v6);
  if ( v5 )
  {
    do
    {
      v10 = *(volatile signed __int32 **)v5;
      result = KeSignalGate(v5 + 4);
      v5 = v10;
    }
    while ( v10 );
  }
  return result;
}
