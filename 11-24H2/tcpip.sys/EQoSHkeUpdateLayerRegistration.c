/*
 * XREFs of EQoSHkeUpdateLayerRegistration
 * Callers:
 *     EQoSHkeClientNotifyAttachProvider
 *     EQoSProcessPolicyChangeNotification
 * Callees:
 *     EQoSHkeDeregister
 *     EQoSHkeRegister
 *     RtlAcquireReadLock
 *     RtlReleaseReadLock
 */

__int64 EQoSHkeUpdateLayerRegistration()
{
  char v0; // bl
  PVOID *v1; // rdx
  PVOID *v2; // rax
  KIRQL v4; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  v4 = 0;
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, &v4);
  v1 = (PVOID *)EQoSPolicyTableList;
  while ( v1 != &EQoSPolicyTableList )
  {
    v2 = v1;
    v1 = (PVOID *)*v1;
    if ( v2[7] )
    {
      v0 = 1;
      break;
    }
  }
  RtlReleaseReadLock((__int64)&EQoSPolicyTableListLock, v4);
  if ( v0 == 1 )
  {
    return EQoSHkeRegister();
  }
  else
  {
    return EQoSHkeDeregister();
  }
}
