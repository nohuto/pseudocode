/*
 * XREFs of ?GetHostId@UwpWindowWrapperBase@@UEAA_KXZ
 * Callers:
 *     ?AddPendingActivationResumeWithLock@UwpWindowEventDispatcher@@AEAAXPEAUIUwpWindowWrapperInternal@@UWindowId@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall UwpWindowWrapperBase::GetHostId(UwpWindowWrapperBase *this)
{
  return *((_QWORD *)this + 13);
}
