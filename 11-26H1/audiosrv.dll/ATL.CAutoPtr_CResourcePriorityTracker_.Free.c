/*
 * XREFs of ?Free@?$CAutoPtr@VCResourcePriorityTracker@@@ATL@@QEAAXXZ
 * Callers:
 *     ??1?$CAutoPtr@VCResourcePriorityTracker@@@ATL@@QEAA@XZ
 *     ??1CBaseStreamGroupProxy@@MEAA@XZ
 *     ??1CSaDeviceProxy@@MEAA@XZ
 *     ??1SaDeviceParams@@QEAA@XZ
 *     ?Move_Resource_From_SaDeviceParam@CSaDeviceProxy@@UEAAXPEAUSaDeviceParams@@@Z
 *     ?Move_Resource_To_SaDeviceParam@CSaDeviceProxy@@UEAAXPEAUSaDeviceParams@@@Z
 * Callees:
 *     ??1CResourcePriorityTracker@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall ATL::CAutoPtr<CResourcePriorityTracker>::Free(_RTL_CRITICAL_SECTION **a1)
{
  _RTL_CRITICAL_SECTION *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    CResourcePriorityTracker::~CResourcePriorityTracker(*a1);
    operator delete(v1, (const struct std::nothrow_t *)0x40);
  }
  *a1 = 0LL;
}
