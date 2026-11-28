/*
 * XREFs of ??$AssignedAccessType@K@AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded@AssignedAccessTelemetry@@QEAAX$$QEAK@Z @ 0x1800B10C8
 * Callers:
 *     ?ApplyAssignedAccessIfNeeded@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAJPEAW4AssignedAccessType@245@@Z @ 0x180018020 (-ApplyAssignedAccessIfNeeded@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18007DB38 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?Provider@AssignedAccessTelemetry@@SAPEBU_tlgProvider_t@@XZ @ 0x1800B1120 (-Provider@AssignedAccessTelemetry@@SAPEBU_tlgProvider_t@@XZ.c)
 */

int __fastcall AssignedAccessTelemetry::AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded::AssignedAccessType<unsigned long>(
        __int64 a1,
        int *a2)
{
  const struct _tlgProvider_t *v4; // rax
  __int64 v5; // r9
  const GUID *v6; // r8
  int v8; // [rsp+40h] [rbp+8h] BYREF

  v4 = AssignedAccessTelemetry::Provider();
  if ( *(_DWORD *)v4 > 5u )
  {
    v6 = (const GUID *)(*(_QWORD *)(a1 + 272) + 8LL);
    v8 = *a2;
    LODWORD(v4) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
                    (__int64)v4,
                    byte_18046482B,
                    v6,
                    v5,
                    (__int64)&v8);
  }
  return (int)v4;
}
