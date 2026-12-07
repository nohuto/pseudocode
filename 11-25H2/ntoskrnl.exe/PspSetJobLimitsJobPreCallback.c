/*
 * XREFs of PspSetJobLimitsJobPreCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 *     PspSetEffectiveJobLimits
 */

__int64 __fastcall PspSetJobLimitsJobPreCallback(__int64 a1, _DWORD *a2)
{
  __int64 *v5; // rax
  __int64 *v6; // rdi

  PspSetEffectiveJobLimits(a1, a2);
  if ( (a2[2] & 1) == 0 && *(_QWORD *)a2 != a1 )
  {
    v5 = KeAbPreAcquire((__int64)&qword_140FC80F8, 0LL, 0LL);
    v6 = v5;
    if ( _interlockedbittestandset64((volatile signed __int32 *)&qword_140FC80F8, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(&qword_140FC80F8, (char *)v5, (__int64)&qword_140FC80F8);
    }
    if ( v6 )
    {
      *((_BYTE *)v6 + 10) = 1;
    }
    _InterlockedOr((volatile signed __int32 *)(a1 + 1552), 0x100u);
  }
  return 0LL;
}
