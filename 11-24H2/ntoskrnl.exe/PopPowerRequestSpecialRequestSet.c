/*
 * XREFs of PopPowerRequestSpecialRequestSet
 * Callers:
 *     PopPowerRequestActionInfo
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PopAcquirePowerRequestPushLock
 *     PopReleaseRwLock
 *     PsChargeProcessWakeCounter
 *     PsReleaseProcessWakeCounter
 */

__int64 __fastcall PopPowerRequestSpecialRequestSet(__int64 a1, int a2, ULONG_PTR a3)
{
  char v3; // r14
  int v5; // ebx
  PVOID v6; // rbp
  unsigned __int64 v7; // rsi
  PVOID Object; // [rsp+78h] [rbp+20h] BYREF

  Object = 0LL;
  v3 = 0;
  if ( a2 == 3 && *(_BYTE *)(a1 + 152) )
  {
    v5 = ObpReferenceObjectByHandleWithTag(a3, 0x2000, (__int64)PsProcessType, 1, 'rPoP', &Object, 0LL, 0LL);
    if ( v5 >= 0 )
    {
      v6 = Object;
      v7 = PsChargeProcessWakeCounter((__int64)Object, 0, 3, a1);
      PopAcquirePowerRequestPushLock(1);
      if ( *(_QWORD *)(a1 + 136) )
      {
        v3 = 1;
        v5 = -1073741811;
      }
      else
      {
        *(_QWORD *)(a1 + 136) = v6;
        v5 = 0;
        *(_QWORD *)(a1 + 144) = v7;
      }
      PopReleaseRwLock((UNICODE_STRING *)&PopPowerRequestLock);
      if ( v3 )
      {
        if ( v7 )
        {
          PsReleaseProcessWakeCounter(v7, a1);
        }
        ObfDereferenceObjectWithTag(v6, 'rPoP');
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v5;
}
