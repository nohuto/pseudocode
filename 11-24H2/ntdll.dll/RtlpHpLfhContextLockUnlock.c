/*
 * XREFs of RtlpHpLfhContextLockUnlock
 * Callers:
 *     RtlpHpLockHeapForProcessCloneOrTerminate
 *     RtlpHpUnlockHeapForProcessCloneOrTerminate
 * Callees:
 *     RtlpHpEnvTlsSetValue
 *     RtlpHpLfhContextLockExtension
 *     RtlpHpLfhOwnerLockUnlock
 *     RtlReleaseSRWLockExclusive
 */

void __fastcall RtlpHpLfhContextLockUnlock(__int64 a1, int a2)
{
  unsigned __int8 **v3; // rsi
  __int64 v5; // rbp
  unsigned __int8 *v6; // rdx
  _RTL_SRWLOCK *v7; // rcx

  v3 = (unsigned __int8 **)(a1 + 448);
  v5 = 128LL;
  do
  {
    v6 = 0LL;
    if ( ((unsigned __int8)*v3 & 1) == 0 )
    {
      v6 = *v3;
    }
    if ( v6 )
    {
      RtlpHpLfhOwnerLockUnlock(a1, v6, a2);
    }
    ++v3;
    --v5;
  }
  while ( v5 );
  if ( a2 == 3 )
  {
    RtlpHpEnvTlsSetValue(*(_DWORD *)(a1 + 76), (void *)0x30017);
    v7 = (_RTL_SRWLOCK *)(a1 + 128);
LABEL_11:
    v7->Value = 1LL;
    goto LABEL_12;
  }
  if ( !a2 )
  {
    RtlpHpLfhContextLockExtension((_RTL_SRWLOCK *)a1);
    return;
  }
  v7 = (_RTL_SRWLOCK *)(a1 + 128);
  if ( a2 >= 2 )
  {
    goto LABEL_11;
  }
LABEL_12:
  RtlReleaseSRWLockExclusive(v7);
}
