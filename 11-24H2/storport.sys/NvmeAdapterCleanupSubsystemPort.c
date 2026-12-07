/*
 * XREFs of NvmeAdapterCleanupSubsystemPort
 * Callers:
 *     NvmeAdapterCreateAddSubsystemPort
 *     NvmeAdapterRemoveHostGateway
 *     NvmeAdapterRemoveSubsystemPort
 *     NvmeAdapterRemoveSubsystemPortMiniport
 * Callees:
 *     Feature_Servicing_NvmeofPowerDownIrp__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0qjzsh_EtwWriteTransfer
 *     NvmeAdapterCleanupFabricNvmeController
 *     NvmeAdapterDeleteNvmeController
 *     NvmeAdapterDisconnectControllerInternal
 *     NvmeAdapterSendControlRemoveSubsystemPort
 *     NvmeAdapterStopFabricNvmeControllerOperations
 */

void __fastcall NvmeAdapterCleanupSubsystemPort(__int64 a1, char a2, __int64 *a3)
{
  __int64 v3; // rbx
  __int64 v7; // rcx
  _QWORD *v8; // rax
  _QWORD *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  _QWORD *v16; // [rsp+70h] [rbp+18h] BYREF

  v3 = *a3;
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite((PERESOURCE)(v3 + 632), 1u);
  while ( 1 )
  {
    v7 = *a3;
    v8 = (_QWORD *)(*a3 + 608);
    v9 = (_QWORD *)*v8;
    if ( (_QWORD *)*v8 == v8 )
    {
      break;
    }
    if ( (_QWORD *)v9[1] != v8 || (v10 = *v9, *(_QWORD **)(*v9 + 8LL) != v9) )
    {
      __fastfail(3u);
    }
    *v8 = v10;
    *(_QWORD *)(v10 + 8) = v8;
    --*(_DWORD *)(v7 + 624);
    v11 = v9[9];
    v16 = v9 - 8;
    if ( (v11 & 8) == 0 )
    {
      v9[9] = v11 | 8;
      *((_DWORD *)v9 + 126) = 3;
      if ( (unsigned int)Feature_Servicing_NvmeofPowerDownIrp__private_IsEnabledDeviceUsageNoInline() )
      {
        NvmeAdapterDisconnectControllerInternal(a1, (__int64)(v9 - 8), (const char *)(*a3 + 60), 1);
      }
      else
      {
        if ( (byte_14017652A & 2) != 0 )
        {
          McTemplateK0qjzsh_EtwWriteTransfer(
            v12,
            &EventNVMeoFDisconnectController,
            a1 + 1032,
            *(_DWORD *)(a1 + 56),
            a1 + 1032,
            *(const wchar_t **)(a1 + 1016),
            (const char *)(*a3 + 60),
            *((_WORD *)v9 - 30));
        }
        NvmeAdapterStopFabricNvmeControllerOperations((__int64)(v9 - 8), 0);
        NvmeAdapterCleanupFabricNvmeController((__int64)(v9 - 8), v13, v14, v15);
        NvmeAdapterDeleteNvmeController((__int64 *)&v16);
      }
    }
  }
  ExReleaseResourceLite((PERESOURCE)(v7 + 632));
  KeLeaveCriticalRegion();
  if ( a2 )
  {
    NvmeAdapterSendControlRemoveSubsystemPort(a1, *a3);
  }
  ExDeleteResourceLite((PERESOURCE)(*a3 + 632));
  ExFreeCacheAwareRundownProtection(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*a3 + 40));
  ExFreePoolWithTag((PVOID)*a3, 'FNaR');
  *a3 = 0LL;
}
