/*
 * XREFs of ?IncrementClientReferenceCount@PDEV@@QEAAXXZ
 * Callers:
 *     ??$hdevEnumerate@$0A@@@YAPEAUHDEV__@@PEAU0@@Z
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 *     ?DrvCreateMDEV@@YAPEAU_MDEV@@PEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAXKPEAU1@KHHPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?GrepCloseCurrentProcess@@YAHXZ
 *     DrvGetHDEV
 * Callees:
 *     ?TrackObjectReferenceIncrementFast@@YAXAEAUSESSION_GLOBALS@Base@Gre@@W4ReferenceTrackerCountedType@@PEAX@Z
 */

void __fastcall PDEV::IncrementClientReferenceCount(PDEV *this, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 SessionState; // rax
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v6; // r8
  __int64 v7; // rcx

  SessionState = W32GetSessionState(this, a2, a3, a4);
  v6 = (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *)*((_QWORD *)this + 442);
  v7 = *(_QWORD *)(SessionState + 88);
  ++*((_DWORD *)this + 2);
  TrackObjectReferenceIncrementFast(v7, 1u, v6);
}
