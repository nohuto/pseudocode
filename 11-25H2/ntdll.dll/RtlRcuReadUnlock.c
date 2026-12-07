/*
 * XREFs of RtlRcuReadUnlock
 * Callers:
 *     <none>
 * Callees:
 *     RtlReleaseSRWLockShared
 *     RtlWakeAddressAll
 */

void RtlRcuReadUnlock(PRTL_RCU_STATE State, PRTL_RCU_COOKIE Cookie)
{
  _QWORD *v3; // rcx
  __int64 v4; // rax
  __int64 *v5; // rcx

  v3 = (_QWORD *)*Cookie;
  if ( *Cookie )
  {
    if ( !*v3 )
    {
      __fastfail(0xEu);
    }
    v4 = *v3 - 1LL;
    *v3 = v4;
    if ( !v4 )
    {
      v5 = v3 + 2;
      *v5 = *((_QWORD *)State + 2) | 1LL;
      RtlWakeAddressAll(v5);
    }
  }
  else
  {
    RtlReleaseSRWLockShared((PRTL_SRWLOCK)State + 15);
  }
}
