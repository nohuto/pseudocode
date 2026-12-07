/*
 * XREFs of ?VidSchDdiNotifyDpc@VIDSCH_EXPORT@@QEAAXPEAX@Z
 * Callers:
 *     DpiFdoDpcForIsr
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall VIDSCH_EXPORT::VidSchDdiNotifyDpc(VIDSCH_EXPORT *this, void *a2)
{
  (*(void (__fastcall **)(void *))(*((_QWORD *)this + 1) + 16LL))(a2);
}
