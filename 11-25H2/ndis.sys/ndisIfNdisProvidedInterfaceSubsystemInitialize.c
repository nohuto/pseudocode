/*
 * XREFs of ?ndisIfNdisProvidedInterfaceSubsystemInitialize@@YAJXZ
 * Callers:
 *     ?ndisIfInitializePhase1@@YAJXZ
 * Callees:
 *     ?ndisIfRegisterProviderInternal@@YAHPEAU_NDIS_IF_PROVIDER_CHARACTERISTICS@@PEAXPEAPEAX@Z
 *     NdisConvertNdisStatusToNtStatus
 *     NdisIfDeregisterProvider
 */

__int64 ndisIfNdisProvidedInterfaceSubsystemInitialize(void)
{
  int v0; // eax
  int v1; // ecx
  int v3; // ebx
  struct _NDIS_IF_PROVIDER_CHARACTERISTICS Src; // [rsp+20h] [rbp-38h] BYREF

  *((_DWORD *)&Src.Header + 1) = 0;
  Src.QueryObjectHandler = (int (__fastcall *)(void *, unsigned int, unsigned int *, void *))ndisIfQueryObject;
  Src.Header = (_NDIS_OBJECT_HEADER)2621824;
  Src.SetObjectHandler = (int (__fastcall *)(void *, unsigned int, unsigned int, void *))NetSetupKnobCollection::SetKnobInStore;
  *(_OWORD *)&Src.Reserved1 = 0LL;
  v0 = ndisIfRegisterProviderInternal(&Src, &qword_140133740, &qword_140133740);
  if ( v0 )
  {
    v1 = v0;
    return NdisConvertNdisStatusToNtStatus(v1);
  }
  Src.QueryObjectHandler = (int (__fastcall *)(void *, unsigned int, unsigned int *, void *))&ndisIfQueryLoopbackObject;
  Src.SetObjectHandler = (int (__fastcall *)(void *, unsigned int, unsigned int, void *))NetSetupKnobCollection::SetKnobInStore;
  v3 = ndisIfRegisterProviderInternal(&Src, &qword_140133738, &qword_140133738);
  if ( v3 )
  {
    NdisIfDeregisterProvider(&qword_140133740);
    qword_140133740 = 0LL;
    v1 = v3;
    return NdisConvertNdisStatusToNtStatus(v1);
  }
  return 0LL;
}
