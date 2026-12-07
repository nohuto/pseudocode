/*
 * XREFs of PoExecuteIdleCheck
 * Callers:
 *     KeClockInterruptNotify
 *     KiUpdateTime
 * Callees:
 *     __security_check_cookie
 *     HalRequestIpi
 *     KeAddProcessorAffinityEx
 *     KeGetPrcb
 *     memset_0
 *     PpmEventAffinityMask
 *     PpmGetIdleConstrainedMask
 */

char __fastcall PoExecuteIdleCheck(unsigned __int64 a1)
{
  char result; // al
  unsigned __int64 v3; // rdi
  unsigned __int16 i; // bx
  unsigned __int64 v5; // rdx
  unsigned int v6; // r14d
  struct _KPRCB *Prcb; // rax
  unsigned __int16 j; // cx
  __int64 v9; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v10[33]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v11; // [rsp+148h] [rbp+40h] BYREF
  _QWORD v12[33]; // [rsp+150h] [rbp+48h] BYREF

  memset_0(v12, 0, 0x100uLL);
  memset_0(v10, 0, 0x100uLL);
  v11 = 2097153LL;
  result = (unsigned __int8)memset_0(v12, 0, 0x100uLL);
  if ( PpmIdleDurationExpirationTimeout )
  {
    if ( PpmIdleLastIdleDurationExpirationTime + PpmIdleDurationExpirationTimeout < a1 )
    {
      result = PpmGetIdleConstrainedMask((unsigned __int16 *)&v11);
      if ( result )
      {
        PpmIdleLastIdleDurationExpirationTime = a1;
        v9 = 2097153LL;
        memset_0(v10, 0, 0x100uLL);
        v3 = v12[0];
        for ( i = 0; ; v3 = v12[i] )
        {
          while ( v3 )
          {
            _BitScanForward64(&v5, v3);
            v3 &= ~(1LL << v5);
            v6 = *((_DWORD *)qword_140F23608 + 64 * i + (unsigned __int8)v5);
            Prcb = (struct _KPRCB *)KeGetPrcb(v6);
            if ( Prcb != KeGetCurrentPrcb() && Prcb->PowerState.IdleTimeExpiration <= a1 )
            {
              KeAddProcessorAffinityEx((unsigned __int16 *)&v9, v6);
            }
          }
          result = ++i;
          if ( i >= (unsigned int)(unsigned __int16)v11 )
          {
            break;
          }
        }
        for ( j = 0; j < (unsigned __int16)v9; ++j )
        {
          result = j;
          if ( v10[j] )
          {
            PpmEventAffinityMask(&PPM_ETW_IDLE_DURATION_EXPIRATION, (unsigned __int16 *)&v9);
            return HalRequestIpi(0, (unsigned __int16 *)&v9);
          }
        }
      }
    }
  }
  return result;
}
