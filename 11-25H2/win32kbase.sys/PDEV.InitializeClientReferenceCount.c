/*
 * XREFs of ?InitializeClientReferenceCount@PDEV@@QEAAXXZ
 * Callers:
 *     ??0PDEVOBJ@@QEAA@PEAU_LDEV@@PEAU_devicemodeW@@PEBG22PEAXPEAU_GDIINFO@@PEAUtagDEVINFO@@HKK@Z
 *     ??0PDEVOBJ@@QEAA@PEAUHDEV__@@K@Z
 *     ?MultiUserGreCleanupDrivers@@YAXXZ
 * Callees:
 *     ?TrackObjectReferenceInitialization@@YAXW4ReferenceTrackerCountedType@@PEAXI@Z
 */

void __fastcall PDEV::InitializeClientReferenceCount(PDEV *this, __int64 a2, __int64 a3, __int64 a4)
{
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v4; // rdx

  v4 = (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *)*((_QWORD *)this + 442);
  *((_DWORD *)this + 2) = 1;
  if ( v4 )
  {
    TrackObjectReferenceInitialization(1LL, v4, 1LL, a4);
  }
}
