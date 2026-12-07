/*
 * XREFs of ?Delete@CLayoutSynchronizationInfo@DirectComposition@@MEAAJPEAU_WIN32_DELETEMETHOD_PARAMETERS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pp_EtwWriteTransfer
 */

__int64 __fastcall DirectComposition::CLayoutSynchronizationInfo::Delete(
        DirectComposition::CLayoutSynchronizationInfo *this,
        struct _WIN32_DELETEMETHOD_PARAMETERS *a2,
        __int64 a3)
{
  __int64 v4; // rcx

  v4 = *((_QWORD *)this + 3);
  if ( v4 )
  {
    if ( (Microsoft_Windows_Win32kEnableBits & 1) != 0 )
    {
      McTemplateK0pp_EtwWriteTransfer(v4, &DCompLayoutSyncDestroyEvent, a3, this, v4 + 24);
    }
    ObfDereferenceObject(*((PVOID *)this + 3));
    *((_QWORD *)this + 3) = 0LL;
  }
  return 0LL;
}
