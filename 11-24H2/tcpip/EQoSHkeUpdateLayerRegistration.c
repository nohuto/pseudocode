/*
 * XREFs of EQoSHkeUpdateLayerRegistration @ 0x140172EC0
 * Callers:
 *     EQoSProcessPolicyChangeNotification @ 0x140257930 (EQoSProcessPolicyChangeNotification.c)
 *     EQoSHkeClientNotifyAttachProvider @ 0x140262810 (EQoSHkeClientNotifyAttachProvider.c)
 * Callees:
 *     RtlReleaseReadLock @ 0x14004B000 (RtlReleaseReadLock.c)
 *     RtlAcquireReadLock @ 0x14004E4F0 (RtlAcquireReadLock.c)
 *     EQoSHkeDeregister @ 0x140257F68 (EQoSHkeDeregister.c)
 *     EQoSHkeRegister @ 0x140258008 (EQoSHkeRegister.c)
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
    return EQoSHkeRegister();
  else
    return EQoSHkeDeregister();
}
