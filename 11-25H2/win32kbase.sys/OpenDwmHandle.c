/*
 * XREFs of OpenDwmHandle
 * Callers:
 *     ?DesktopCaptureBits@CConnection@DirectComposition@@QEAAJU_LUID@@HHIIW4DXGI_FORMAT@@PEAX2@Z
 *     ?EmitBuffers@CCaptureRenderTargetMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitCreate@CDDisplayRenderTargetMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitCreate@CHolographicExclusiveViewMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetBlurredWallpaperSurface@CConnection@DirectComposition@@AEAAXPEBUResourceObject@2@PEBUtagRECT@@@Z
 *     ?OpenChannel@CApplicationChannel@DirectComposition@@IEAAXXZ
 *     ?OpenDwmHandle@CLayoutSynchronizationInfo@DirectComposition@@UEBAJPEAPEAX@Z
 *     ?OpenDwmHandle@CompositionInputObject@@QEBAJPEAPEAX@Z
 *     ?OpenDwmHandle@CompositionObject@@QEBAJPEAPEAX@Z
 *     ?VisualCaptureBits@CApplicationChannel@DirectComposition@@QEAAJIHHIIW4DXGI_FORMAT@@PEAX1@Z
 *     NtDCompositionCreateSynchronizationObject
 *     NtDCompositionRegisterThumbnailVisual
 *     NtDCompositionRegisterVirtualDesktopVisual
 *     NtDCompositionSetChildRootVisual
 *     NtDCompositionSyncWait
 * Callees:
 *     __security_check_cookie
 *     CheckOrAcquireDwmStateLock
 *     GreUnlockDwmState
 *     ReferenceDwmProcess
 *     UserDereferenceDwmProcess
 */

__int64 __fastcall OpenDwmHandle(
        PVOID Object,
        POBJECT_TYPE ObjectType,
        ACCESS_MASK DesiredAccess,
        __int64 a4,
        int a5,
        PHANDLE Handle)
{
  char v9; // al
  char v10; // di
  __int64 v11; // rdx
  __int64 v12; // rcx
  _KPROCESS *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  _KPROCESS *v18; // rsi
  unsigned __int32 v19; // ebx
  _KAPC_STATE ApcState; // [rsp+40h] [rbp-68h] BYREF

  v9 = CheckOrAcquireDwmStateLock();
  *Handle = (HANDLE)-1LL;
  v10 = v9;
  v13 = (_KPROCESS *)ReferenceDwmProcess(v12, v11);
  v18 = v13;
  if ( v13 )
  {
    memset(&ApcState, 0, sizeof(ApcState));
    KeStackAttachProcess(v13, &ApcState);
    v19 = ObOpenObjectByPointer(Object, 0x40u, 0LL, DesiredAccess, ObjectType, 0, Handle);
    KeUnstackDetachProcess(&ApcState);
    UserDereferenceDwmProcess(v18);
  }
  else
  {
    v19 = -1073741823;
  }
  if ( v10 )
  {
    GreUnlockDwmState(v15, v14, v16, v17);
  }
  return v19;
}
