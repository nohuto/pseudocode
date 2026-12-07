/*
 * XREFs of ?reset@?$unique_ptr@VKnobCollection@@U?$KFreePool@VKnobCollection@@@@@wistd@@QEAAXPEAVKnobCollection@@@Z
 * Callers:
 *     ??1?$out_param_t@V?$unique_ptr@_WU?$KFreePool@_W@@@wistd@@@details@wil@@QEAA@XZ
 *     ??1_NDIS_M_DRIVER_BLOCK@@QEAA@XZ
 *     ??1DriverService@@QEAA@XZ
 *     ??1KModule@@QEAA@XZ
 *     ??4?$unique_ptr@U_UNICODE_STRING@@U?$KFreePool@U_UNICODE_STRING@@@@@wistd@@QEAAAEAV01@$$QEAV01@@Z
 *     ?Create@KnobCollection@@SAPEAV1@PEAVKnobNamespace@@PEBUKnobDescriptor@@_KP6AEPEAX1AEA_K@ZP6AJ312@Z3@Z
 *     ?DuplicateUnicodeString@Rtl@@YA?AV?$unique_ptr@U_UNICODE_STRING@@U?$KFreePool@U_UNICODE_STRING@@@@@wistd@@AEBU_UNICODE_STRING@@K@Z
 *     ?Initialize@NdisPoll@@QEAAJXZ
 *     ?ndisAddDevice@@_Y2PAGENPNP@@AJPEAUNDIS_MINIPORT_CREATION_CONFIG@@PEAPEAX@Z
 *     ?ndisCreateAdapterInstanceName@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAPEAU_UNICODE_STRING@@1@Z
 *     ?ndisLWMGetServiceKeyFromServiceName@@YAJPEBU_UNICODE_STRING@@AEAV?$unique_ptr@U_UNICODE_STRING@@U?$KFreePool@U_UNICODE_STRING@@@@@wistd@@@Z
 *     ?ndisMiniportQueryDevicePropertyData@@YAJPEAU_NDIS_MINIPORT_BLOCK@@AEBU_DEVPROPKEY@@PEAPEA_W@Z
 *     ?RegisterModule@KLoader@@QEAAJPEAU_DRIVER_OBJECT@@PEBU_UNICODE_STRING@@PEAXPEBU_KLOADER_MODULE_CHARACTERISTICS@@@Z
 *     BuildServicePath
 *     CreateKModule
 *     NdisLWMRegisterMiniportDriver
 *     ndisMiniportQueryDeviceProperty
 *     ndisMiniportQueryInterfaceProperty
 *     NdisMRegisterWdiMiniportDriver
 * Callees:
 *     <none>
 */

void __fastcall wistd::unique_ptr<KnobCollection,KFreePool<KnobCollection>>::reset(void **a1, void *a2)
{
  void *v3; // rcx

  v3 = *a1;
  *a1 = a2;
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
  }
}
