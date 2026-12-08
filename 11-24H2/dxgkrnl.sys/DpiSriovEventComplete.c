/*
 * XREFs of DpiSriovEventComplete
 * Callers:
 *     DpiFdoDispatchIoctl
 * Callees:
 *     ?VgpuTrace@@YAXEJPEAXPEBG1ZZ
 */

__int64 __fastcall DpiSriovEventComplete(struct _DEVICE_OBJECT *a1, int a2, __int64 a3, unsigned int a4)
{
  PVOID DeviceExtension; // rdi
  unsigned int v5; // ebx

  DeviceExtension = a1->DeviceExtension;
  v5 = 0;
  if ( bTracingEnabled )
  {
    VgpuTrace(1LL, 0, DeviceExtension, L"DpiSriovEventComplete", 0LL);
  }
  if ( a4 >= 4 && a3 )
  {
    if ( !*((_BYTE *)DeviceExtension + (a2 != 0 ? 0x20 : 0) + 5524) )
    {
      v5 = -1073741811;
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 3306;
    }
  }
  else
  {
    v5 = -1073741789;
    WdLogSingleEntry1(2LL, -1073741789LL);
    WdLogGlobalForLineNumber = 3284;
  }
  if ( bTracingEnabled )
  {
    VgpuTrace(0LL, v5, DeviceExtension, L"DpiSriovEventComplete", 0LL);
  }
  return v5;
}
