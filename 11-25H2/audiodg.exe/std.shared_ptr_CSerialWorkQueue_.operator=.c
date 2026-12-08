/*
 * XREFs of ??4?$shared_ptr@VCSerialWorkQueue@@@std@@QEAAAEAV01@$$QEAV01@@Z
 * Callers:
 *     ?InitializeCPMemory@CSpatialCrossProcessBaseEndpoint@@IEAAJPEAUICrossProcessMemoryManager@@PEAUtWAVEFORMATEX@@PEBGIIIIIPEAPEAUICrossProcessMemory@@@Z
 *     ?MapCPMemory@CSpatialCrossProcessBaseEndpoint@@IEAAJPEAUICrossProcessMemory@@@Z
 *     ?PublishApoTelemetry@@YAJPEBGU_GUID@@@Z
 *     ?StartSendingNotifications@CAPOProcessingHostObject@@QEAAJXZ
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

_QWORD *__fastcall std::shared_ptr<CSerialWorkQueue>::operator=(PROPVARIANT *a1, PROPVARIANT *a2)
{
  __int64 v2; // rax
  LARGE_INTEGER hVal; // r8
  std::_Ref_count_base *QuadPart; // rcx

  v2 = *(_QWORD *)&a2->vt;
  *(_QWORD *)&a2->vt = 0LL;
  hVal = a2->hVal;
  a2->hVal.QuadPart = 0LL;
  *(_QWORD *)&a1->vt = v2;
  QuadPart = (std::_Ref_count_base *)a1->hVal.QuadPart;
  a1->hVal = hVal;
  if ( QuadPart )
  {
    std::_Ref_count_base::_Decref(QuadPart);
  }
  return &a1->vt;
}
