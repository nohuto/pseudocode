/*
 * XREFs of VfIoDeleteDevice
 * Callers:
 *     IovDeleteDevice
 * Callees:
 *     __security_check_cookie
 *     IovUtilGetLowerDeviceObjectWithTag
 *     IovUtilIsDeviceObjectMarked
 *     IovUtilMarkDeviceObject
 *     ObfDereferenceObjectWithTag
 *     RtlStringCbPrintfA
 *     VfHalDeleteDevice
 *     VfIrpLogDeleteDeviceLogs
 *     VfUtilDbgPrint
 *     ViDevObjRemove
 *     ViErrorDisplayDescription
 *     ViErrorFinishReport
 */

void __fastcall VfIoDeleteDevice(struct _LIST_ENTRY *BugCheckParameter2, const void *a2)
{
  __int64 v4; // rcx
  void *LowerDeviceObjectWithTag; // rsi
  char pszDest[40]; // [rsp+20h] [rbp-38h] BYREF

  VfHalDeleteDevice(BugCheckParameter2);
  if ( !VfIoDisabled )
  {
    ViDevObjRemove((ULONG_PTR)BugCheckParameter2);
    if ( (unsigned int)IovUtilIsDeviceObjectMarked((__int64)BugCheckParameter2, 0) )
    {
      ViErrorDisplayDescription(576);
      if ( RtlStringCbPrintfA(pszDest, 0x26uLL, "CulpritAddress = %p.\n", a2) >= 0 )
      {
        VfUtilDbgPrint((int)pszDest);
      }
      ViErrorFinishReport(576, (ULONG_PTR)a2, 0LL, 0LL);
    }
    IovUtilMarkDeviceObject((__int64)BugCheckParameter2, 0);
    LowerDeviceObjectWithTag = IovUtilGetLowerDeviceObjectWithTag(v4);
    if ( LowerDeviceObjectWithTag )
    {
      ViErrorDisplayDescription(513);
      if ( RtlStringCbPrintfA(pszDest, 0x26uLL, "CulpritAddress = %p.\n", a2) >= 0 )
      {
        VfUtilDbgPrint((int)pszDest);
      }
      ViErrorFinishReport(513, (ULONG_PTR)a2, 0LL, 0LL);
      ObfDereferenceObjectWithTag(LowerDeviceObjectWithTag, 'IfrV');
    }
    if ( (MmVerifierData & 0x400) != 0 )
    {
      VfIrpLogDeleteDeviceLogs((__int64)BugCheckParameter2);
    }
  }
}
