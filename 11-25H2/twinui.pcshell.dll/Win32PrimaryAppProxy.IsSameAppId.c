/*
 * XREFs of ?IsSameAppId@Win32PrimaryAppProxy@@UEAA_NPEAUIApplicationView@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSameAppId@Win32PrimaryAppInformation@@QEAA_NPEAUIApplicationView@@@Z
 */

bool __fastcall Win32PrimaryAppProxy::IsSameAppId(Win32PrimaryAppProxy *this, struct IApplicationView *a2)
{
  return Win32PrimaryAppInformation::IsSameAppId((Win32PrimaryAppProxy *)((char *)this + 8), a2);
}
