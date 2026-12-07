/*
 * XREFs of PopNetUpdateStandbyRequest
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     PopAcquirePolicyLock
 *     PopReleasePolicyLock
 *     RtlCheckTokenMembership
 */

__int64 __fastcall PopNetUpdateStandbyRequest(char a1)
{
  NTSTATUS v2; // ebx
  BOOLEAN IsMember; // [rsp+38h] [rbp+10h] BYREF

  IsMember = 0;
  if ( PopNetBIServiceSid )
  {
    v2 = RtlCheckTokenMembership(0LL, PopNetBIServiceSid, &IsMember);
    if ( v2 < 0 )
    {
      return (unsigned int)v2;
    }
    if ( !IsMember )
    {
      return (unsigned int)-1073741790;
    }
    PopAcquirePolicyLock();
    if ( PopNetBIRequestActive )
    {
      if ( !a1 )
      {
        goto LABEL_8;
      }
    }
    else if ( a1 )
    {
LABEL_8:
      PopNetBIRequestActive = a1;
LABEL_9:
      PopReleasePolicyLock();
      return (unsigned int)v2;
    }
    v2 = STATUS_INVALID_PARAMETER;
    goto LABEL_9;
  }
  return (unsigned int)-1073741823;
}
