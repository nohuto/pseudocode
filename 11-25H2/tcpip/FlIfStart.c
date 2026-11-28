/*
 * XREFs of FlIfStart @ 0x14019E020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS FlIfStart()
{
  NTSTATUS result; // eax
  NDIS_STATUS v1; // ebx
  _NDIS_IF_PROVIDER_CHARACTERISTICS ProviderCharacteristics; // [rsp+20h] [rbp-38h] BYREF

  qword_14022EF70 = (__int64)&qword_14022EF68;
  qword_14022EF68 = &qword_14022EF68;
  result = ExInitializeResourceLite(&Resource);
  if ( result >= 0 )
  {
    *((_DWORD *)&ProviderCharacteristics.Header + 1) = 0;
    ProviderCharacteristics.QueryObjectHandler = (IFP_QUERY_OBJECT)FlIfProviderQueryObject;
    ProviderCharacteristics.Header = (NDIS_OBJECT_HEADER)2621824;
    ProviderCharacteristics.SetObjectHandler = (IFP_SET_OBJECT)UdpDeplumbWakePattern;
    *(_OWORD *)&ProviderCharacteristics.Reserved1 = 0LL;
    v1 = NdisIfRegisterProvider(&ProviderCharacteristics, 0LL, &FlVirtualIfSet);
    if ( v1 >= 0 )
    {
      FlStartedModules |= 0x200uLL;
      return 0;
    }
    else
    {
      ExDeleteResourceLite(&Resource);
      return v1;
    }
  }
  return result;
}
