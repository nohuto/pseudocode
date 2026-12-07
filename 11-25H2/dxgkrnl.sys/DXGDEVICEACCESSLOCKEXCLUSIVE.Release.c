/*
 * XREFs of ?Release@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 * Callers:
 *     ?DestroyAllContexts@DXGDEVICE@@QEAAXPEAVDXGDEVICEACCESSLOCKEXCLUSIVE@@@Z
 *     ?DestroyAllHwQueues@DXGCONTEXT@@QEAAXPEAVDXGDEVICEACCESSLOCKEXCLUSIVE@@@Z
 *     ?DestroyAllPagingQueues@DXGDEVICE@@QEAAXPEAVDXGDEVICEACCESSLOCKEXCLUSIVE@@@Z
 *     NtDxgkCreateNativeFenceInternal
 * Callees:
 *     <none>
 */

void __fastcall DXGDEVICEACCESSLOCKEXCLUSIVE::Release(DXGDEVICEACCESSLOCKEXCLUSIVE *this)
{
  if ( *((_DWORD *)this + 2) )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)this + 136LL));
    KeLeaveCriticalRegion();
    *((_DWORD *)this + 2) = 0;
  }
}
