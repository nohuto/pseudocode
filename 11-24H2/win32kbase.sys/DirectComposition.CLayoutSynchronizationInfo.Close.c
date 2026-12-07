/*
 * XREFs of ?Close@CLayoutSynchronizationInfo@DirectComposition@@MEAAJPEAU_WIN32_CLOSEMETHOD_PARAMETERS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ApiSetEditionWindowLayoutCompleteForDCompk
 *     McTemplateK0pp_EtwWriteTransfer
 *     UserUnsafeIsProcessDwm
 */

__int64 __fastcall DirectComposition::CLayoutSynchronizationInfo::Close(
        DirectComposition::CLayoutSynchronizationInfo *this,
        struct _WIN32_CLOSEMETHOD_PARAMETERS *a2,
        __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8

  if ( !(unsigned int)UserUnsafeIsProcessDwm(*((_QWORD *)a2 + 2), (__int64)a2, a3) )
  {
    if ( (Microsoft_Windows_Win32kEnableBits & 1) != 0 )
    {
      McTemplateK0pp_EtwWriteTransfer(v4, &DCompLayoutSyncCloseEvent, v5, this, *((_QWORD *)this + 3) + 24LL);
    }
    ApiSetEditionWindowLayoutCompleteForDCompk(*((_QWORD *)this + 2));
  }
  return 0LL;
}
