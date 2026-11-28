/*
 * XREFs of SegLibInitialize @ 0x140134974
 * Callers:
 *     FlpInitializeDatapathContexts @ 0x1401A1E48 (FlpInitializeDatapathContexts.c)
 *     NlStartup @ 0x14028AA54 (NlStartup.c)
 * Callees:
 *     Feature_TCPIP_2025_Wave2_SegLibHeap__private_IsEnabledDeviceUsageNoInline @ 0x14013DA94 (Feature_TCPIP_2025_Wave2_SegLibHeap__private_IsEnabledDeviceUsageNoInline.c)
 *     SegLibGetModuleBase @ 0x1401B5A50 (SegLibGetModuleBase.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall SegLibInitialize(PVOID a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 (__fastcall *SystemRoutineAddress)(_UNICODE_STRING *, const char *); // rdi
  __int64 v8; // r8
  __int64 v9; // r9
  PVOID ExportedRoutineByName; // rax
  void *ModuleBase; // rax
  __int64 result; // rax
  _UNICODE_STRING SystemRoutineName; // [rsp+20h] [rbp-28h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  DestinationString = 0LL;
  SystemRoutineName = 0LL;
  *a2 = 0LL;
  a2[2] = 0LL;
  a2[3] = 0LL;
  a2[1] = a1;
  if ( NetioCopyNetBufferListQosInformationFnPtr )
    goto LABEL_7;
  RtlInitUnicodeString(&SystemRoutineName, L"MmGetSystemRoutineAddressEx");
  SystemRoutineAddress = (__int64 (__fastcall *)(_UNICODE_STRING *, const char *))MmGetSystemRoutineAddress(&SystemRoutineName);
  if ( SystemRoutineAddress )
  {
    RtlInitUnicodeString(&DestinationString, L"netio.sys");
    ExportedRoutineByName = (PVOID)SystemRoutineAddress(&DestinationString, "NetioCopyNetBufferListQosInformation");
  }
  else
  {
    ModuleBase = (void *)SegLibGetModuleBase(v6, v5, v8, v9);
    if ( !ModuleBase )
      goto LABEL_7;
    ExportedRoutineByName = RtlFindExportedRoutineByName(ModuleBase, "NetioCopyNetBufferListQoSInformation");
  }
  a1 = ExportedRoutineByName;
  _InterlockedCompareExchange64(&NetioCopyNetBufferListQosInformationFnPtr, (signed __int64)ExportedRoutineByName, 0LL);
LABEL_7:
  if ( (Feature_TCPIP_2025_Wave2_SegLibHeap__private_featureState & 0x10) != 0 )
    result = Feature_TCPIP_2025_Wave2_SegLibHeap__private_featureState & 1;
  else
    result = Feature_TCPIP_2025_Wave2_SegLibHeap__private_IsEnabledDeviceUsageNoInline(a1, a2, a3, a4);
  if ( (_DWORD)result )
  {
    *((_BYTE *)a2 + 24) = 1;
    result = MdpCreatePool(1800LL, 1819243340LL);
    a2[2] = result;
  }
  *(_BYTE *)a2 = 1;
  return result;
}
