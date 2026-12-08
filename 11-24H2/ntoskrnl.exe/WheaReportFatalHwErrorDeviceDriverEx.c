/*
 * XREFs of WheaReportFatalHwErrorDeviceDriverEx
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     RtlStringCchCopyA
 *     WheaAddHwErrorReportSectionDeviceDriver
 *     WheaCreateHwErrorReportDeviceDriver
 *     WheaHwErrorReportAbandonDeviceDriver
 *     WheaHwErrorReportGetLogDataBufferDeviceDriver
 *     WheaHwErrorReportSetFatalSeverityDeviceDriver
 *     WheaHwErrorReportSubmitDeviceDriver
 */

__int64 __fastcall WheaReportFatalHwErrorDeviceDriverEx(
        ULONG a1,
        struct _DEVICE_OBJECT *a2,
        const void *a3,
        unsigned int a4,
        void *Src,
        unsigned int Size,
        GUID *a7,
        __int64 a8,
        const char *pszSrc,
        __int64 a10,
        __int64 a11)
{
  size_t v11; // rsi
  _DWORD *HwErrorReportDeviceDriver; // rax
  _DWORD *v14; // rdi
  NTSTATUS v15; // ebx
  _WHEA_DRIVER_BUFFER_SET BufferSet; // [rsp+28h] [rbp-30h] BYREF

  v11 = a4;
  memset(&BufferSet, 0, sizeof(BufferSet));
  HwErrorReportDeviceDriver = WheaCreateHwErrorReportDeviceDriver(a1, a2);
  v14 = HwErrorReportDeviceDriver;
  if ( HwErrorReportDeviceDriver )
  {
    WheaHwErrorReportSetFatalSeverityDeviceDriver((__int64)HwErrorReportDeviceDriver, a11);
    WheaHwErrorReportGetLogDataBufferDeviceDriver(v14);
    memmove(0LL, Src, Size);
    v15 = WheaAddHwErrorReportSectionDeviceDriver(v14, v11, &BufferSet);
    if ( v15 >= 0 )
    {
      memmove(BufferSet.Data, a3, v11);
      *BufferSet.SectionTypeGuid = *a7;
      *BufferSet.Flags = 1;
      if ( pszSrc )
      {
        RtlStringCchCopyA((NTSTRSAFE_PSTR)BufferSet.SectionFriendlyName, 0x14uLL, pszSrc);
      }
      return (unsigned int)WheaHwErrorReportSubmitDeviceDriver(v14);
    }
    else
    {
      WheaHwErrorReportAbandonDeviceDriver(v14);
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v15;
}
