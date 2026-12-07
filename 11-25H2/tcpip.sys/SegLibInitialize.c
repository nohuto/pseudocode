/*
 * XREFs of SegLibInitialize
 * Callers:
 *     FlpInitializeDatapathContexts
 *     NlStartup
 * Callees:
 *     _guard_dispatch_icall
 *     Feature_TCPIP_2025_Wave2_SegLibHeap__private_IsEnabledDeviceUsageNoInline
 *     SegLibGetModuleBase
 */

__int64 __fastcall SegLibInitialize(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rcx
  __int64 (__fastcall *SystemRoutineAddress)(UNICODE_STRING *, const char *); // rdi
  PVOID ExportedRoutineByName; // rax
  void *ModuleBase; // rax
  __int64 result; // rax
  UNICODE_STRING SystemRoutineName; // [rsp+20h] [rbp-28h] BYREF
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  DestinationString = 0LL;
  SystemRoutineName = 0LL;
  *a2 = 0LL;
  a2[2] = 0LL;
  a2[3] = 0LL;
  a2[1] = a1;
  if ( NetioCopyNetBufferListQosInformationFnPtr )
  {
    goto LABEL_7;
  }
  RtlInitUnicodeString(&SystemRoutineName, L"MmGetSystemRoutineAddressEx");
  SystemRoutineAddress = (__int64 (__fastcall *)(UNICODE_STRING *, const char *))MmGetSystemRoutineAddress(&SystemRoutineName);
  if ( SystemRoutineAddress )
  {
    RtlInitUnicodeString(&DestinationString, L"netio.sys");
    ExportedRoutineByName = (PVOID)SystemRoutineAddress(&DestinationString, "NetioCopyNetBufferListQosInformation");
  }
  else
  {
    ModuleBase = (void *)SegLibGetModuleBase(v3);
    if ( !ModuleBase )
    {
      goto LABEL_7;
    }
    ExportedRoutineByName = RtlFindExportedRoutineByName(ModuleBase, "NetioCopyNetBufferListQoSInformation");
  }
  _InterlockedCompareExchange64(&NetioCopyNetBufferListQosInformationFnPtr, (signed __int64)ExportedRoutineByName, 0LL);
LABEL_7:
  if ( (Feature_TCPIP_2025_Wave2_SegLibHeap__private_featureState & 0x10) != 0 )
  {
    result = Feature_TCPIP_2025_Wave2_SegLibHeap__private_featureState & 1;
  }
  else
  {
    result = Feature_TCPIP_2025_Wave2_SegLibHeap__private_IsEnabledDeviceUsageNoInline();
  }
  if ( (_DWORD)result )
  {
    *((_BYTE *)a2 + 24) = 1;
    result = MdpCreatePool(1800LL, 1819243340LL);
    a2[2] = result;
  }
  *(_BYTE *)a2 = 1;
  return result;
}
