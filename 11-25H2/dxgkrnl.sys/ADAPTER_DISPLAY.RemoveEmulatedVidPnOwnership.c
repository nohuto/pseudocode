/*
 * XREFs of ?RemoveEmulatedVidPnOwnership@ADAPTER_DISPLAY@@QEAAXI@Z
 * Callers:
 *     ?ReleaseVidPnSourceOwner@ADAPTER_DISPLAY@@QEAAEPEAVDXGDEVICE@@@Z
 *     ?ReleaseVidPnSourceOwner@ADAPTER_DISPLAY@@QEAAEPEAVDXGDEVICE@@I@Z
 *     ?RemoveDeviceOwnershipReferences@ADAPTER_DISPLAY@@QEAAXPEBVDXGDEVICE@@@Z
 *     ?RemoveVidPnOwnership@ADAPTER_DISPLAY@@QEAAXI@Z
 * Callees:
 *     Feature_VidPnSourceOwnerProcessStaleFix__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall ADAPTER_DISPLAY::RemoveEmulatedVidPnOwnership(ADAPTER_DISPLAY *this, unsigned int a2)
{
  __int64 v3; // rdi
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rcx

  v3 = 4032LL * a2;
  v4 = 0LL;
  *(_QWORD *)(*((_QWORD *)this + 16) + v3 + 744) = 0LL;
  if ( (unsigned int)Feature_VidPnSourceOwnerProcessStaleFix__private_IsEnabledDeviceUsageNoInline() )
  {
    v5 = *((_QWORD *)this + 16);
    v6 = *(_QWORD *)(v5 + v3 + 728);
    if ( v6 )
    {
      v4 = *(_QWORD *)(v6 + 40);
    }
    *(_QWORD *)(v5 + v3 + 752) = v4;
  }
}
