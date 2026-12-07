/*
 * XREFs of ?CreateMonitorDpiInfo@@YAPEAU_REFCOUNTED_DPI_INFORMATION@@XZ
 * Callers:
 *     ?PreAllocateForPrimaryMonitorChange@@YAHXZ
 *     ?SetMonitorData@@YAPEAUtagMONITOR@@PEAU1@K@Z
 * Callees:
 *     ?AllocationFailure@Monitors@InputTraceLogging@@SAXXZ
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     UserSetLastError
 */

struct _REFCOUNTED_DPI_INFORMATION *CreateMonitorDpiInfo(void)
{
  __int64 v0; // rbx

  v0 = Win32AllocPoolZInitImpl(256LL, 0x64uLL, 1886872661LL);
  if ( !v0 )
  {
    UserSetLastError(8);
    InputTraceLogging::Monitors::AllocationFailure();
  }
  return (struct _REFCOUNTED_DPI_INFORMATION *)v0;
}
