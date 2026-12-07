/*
 * XREFs of ?EndVirtualCopyExclusiveAccess@VIDMM_GLOBAL@@QEAAXPEAU_LIST_ENTRY@@@Z
 * Callers:
 *     ?MapVideoApertureSegment@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@I_K11PEAU_MDL@@HH@Z
 *     ?UnmapVideoApertureSegmentInternal@VIDMM_GLOBAL@@QEAAXKPEAUVIDMM_GLOBAL_ALLOC@@I_K1T_LARGE_INTEGER@@H@Z
 * Callees:
 *     McTemplateK0q_EtwWriteTransfer
 *     VidSchSuspendResumeDevice
 */

void __fastcall VIDMM_GLOBAL::EndVirtualCopyExclusiveAccess(VIDMM_GLOBAL *this, struct _LIST_ENTRY *a2, __int64 a3)
{
  struct _LIST_ENTRY *Flink; // rdi
  struct _VIDSCH_DEVICE *Blink; // rcx
  struct _LIST_ENTRY *v7; // rbx

  if ( (byte_140082242 & 1) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerExit, a3, 8018);
  }
  Flink = a2->Flink;
  while ( Flink != a2 )
  {
    Blink = (struct _VIDSCH_DEVICE *)Flink[-10].Blink;
    v7 = Flink;
    Flink = Flink->Flink;
    VidSchSuspendResumeDevice(Blink, 0, 0, 2);
    v7->Flink = 0LL;
    v7->Blink = 0LL;
  }
  _InterlockedDecrement((volatile signed __int32 *)this + 11142);
  ExReleasePushLockSharedEx((PULONG_PTR)this + 5569, 0);
  KeLeaveCriticalRegion();
}
