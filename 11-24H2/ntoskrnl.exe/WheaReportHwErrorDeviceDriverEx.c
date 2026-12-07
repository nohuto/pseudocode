/*
 * XREFs of WheaReportHwErrorDeviceDriverEx
 * Callers:
 *     WheaReportHwErrorDeviceDriver
 * Callees:
 *     memmove
 *     RtlStringCchCopyA
 *     WheaAddHwErrorReportSectionDeviceDriver
 *     WheaCreateHwErrorReportDeviceDriver
 *     WheaHwErrorReportAbandonDeviceDriver
 *     WheaHwErrorReportGetLogDataBufferDeviceDriver
 *     WheaHwErrorReportSetSeverityDeviceDriver
 *     WheaHwErrorReportSubmitDeviceDriver
 */

__int64 __fastcall WheaReportHwErrorDeviceDriverEx(
        ULONG a1,
        struct _DEVICE_OBJECT *a2,
        const void *a3,
        unsigned int a4,
        void *Src,
        unsigned int Size,
        GUID *a7,
        __int64 a8,
        WHEA_ERROR_SEVERITY ErrorSeverity,
        const char *pszSrc)
{
  size_t v10; // rsi
  _DWORD *HwErrorReportDeviceDriver; // rax
  _DWORD *v13; // rdi
  NTSTATUS v14; // ebx
  void *v16; // [rsp+20h] [rbp-38h] BYREF
  _WHEA_DRIVER_BUFFER_SET BufferSet; // [rsp+28h] [rbp-30h] BYREF

  v10 = a4;
  v16 = 0LL;
  memset(&BufferSet, 0, sizeof(BufferSet));
  HwErrorReportDeviceDriver = WheaCreateHwErrorReportDeviceDriver(a1, a2);
  v13 = HwErrorReportDeviceDriver;
  if ( HwErrorReportDeviceDriver )
  {
    WheaHwErrorReportSetSeverityDeviceDriver(HwErrorReportDeviceDriver, ErrorSeverity);
    WheaHwErrorReportGetLogDataBufferDeviceDriver(v13, Size, (__int64)&v16);
    memmove(v16, Src, Size);
    v14 = WheaAddHwErrorReportSectionDeviceDriver(v13, v10, &BufferSet);
    if ( v14 >= 0 )
    {
      memmove(BufferSet.Data, a3, v10);
      *BufferSet.SectionTypeGuid = *a7;
      *BufferSet.Flags = 1;
      if ( pszSrc )
      {
        RtlStringCchCopyA((NTSTRSAFE_PSTR)BufferSet.SectionFriendlyName, 0x14uLL, pszSrc);
      }
      return (unsigned int)WheaHwErrorReportSubmitDeviceDriver(v13);
    }
    else
    {
      WheaHwErrorReportAbandonDeviceDriver(v13);
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v14;
}
