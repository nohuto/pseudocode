/*
 * XREFs of GreUnlockDwmState
 * Callers:
 *     ?CreateDwmHandle@CCrossContainerHostReadOnlySharedSectionMarshaler@DirectComposition@@EEAAPEAXXZ
 *     ?CreateDwmHandle@CDCompMappedSharedSectionMarshaler@DirectComposition@@MEAAPEAXXZ
 *     ?EmitInitialize@CHolographicViewerMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetBlurredWallpaperSurface@CConnection@DirectComposition@@AEAAXPEBUResourceObject@2@PEBUtagRECT@@@Z
 *     ?EmitViewData@CHolographicExclusiveViewMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?xxxDwmProcessShutdown@@YAJH@Z
 *     ?xxxDwmProcessStartup@@YAJPEAX@Z
 *     DCompositionReleaseDwmStateLock
 *     NtDCompositionRegisterThumbnailVisual
 *     NtDCompositionRegisterVirtualDesktopVisual
 *     NtDCompositionSendDwmLpcMessage
 *     NtDCompositionSetChildRootVisual
 *     OpenDwmHandle
 *     UserReferenceDwmApiPort
 * Callees:
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     McTemplateK0pz_EtwWriteTransfer
 */

void __fastcall GreUnlockDwmState(__int64 a1)
{
  _ERESOURCE **v1; // rcx
  __int64 v2; // r8
  _ERESOURCE *v3; // rbx
  struct _GRETHREAD *v4; // rax

  v1 = *(_ERESOURCE ***)(W32GetSessionState(a1) + 88);
  v3 = *v1;
  if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
  {
    McTemplateK0pz_EtwWriteTransfer((__int64)v1, &LockRelease, v2, &v3[5], L"DwmState");
  }
  v4 = GreGetCurrentThreadCrossSessionCheck();
  if ( v4 )
  {
    if ( (*((_BYTE *)v4 + 15))-- == 1 )
    {
      *(_QWORD *)v4 &= ~0x80uLL;
    }
  }
  GreReleaseSemaphoreSharedInternal(v3 + 5);
}
