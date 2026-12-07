/*
 * XREFs of ?GetWarpDevice@CDeviceManager@@QEAAJPEAPEAVCD3DDevice@@@Z
 * Callers:
 *     ?Create@CSysmemTexture@@SAJAEBVDWM_TEXTURE2D_DESC@@PEAPEAV1@@Z
 *     ?CreateRenderTargetBitmap@CaptureBitsResponse@@IEAAJXZ
 * Callees:
 *     ??1?$CGuard@VCCriticalSection@@@@QEAA@XZ
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?GetDevice@CDeviceManager@@QEAAJU_LUID@@PEAPEAVCD3DDevice@@@Z
 *     ?GetWarpAdapterLuid@CDisplayManager@@QEAA?AU_LUID@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CDeviceManager::GetWarpDevice(CDeviceManager *this, struct CD3DDevice **a2)
{
  unsigned __int32 v2; // ebx
  _QWORD *v4; // rcx
  __int64 i; // rax
  struct _LUID *WarpAdapterLuid; // rax
  signed __int32 Device; // eax
  signed __int32 v8; // edi
  _RTL_CRITICAL_SECTION *v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  *a2 = 0LL;
  v10 = &CriticalSection;
  EnterCriticalSection(&CriticalSection);
  for ( i = qword_1803F9988; i != (_QWORD)xmmword_1803F9990; i += 16LL )
  {
    v4 = *(_QWORD **)i;
    if ( !*(_DWORD *)(*(_QWORD *)i + 1124LL) && v4[70] )
    {
      *a2 = (struct CD3DDevice *)v4;
      CMILRefCountImpl::AddReference((CMILRefCountImpl *)(v4 + 1));
      goto LABEL_10;
    }
  }
  WarpAdapterLuid = (struct _LUID *)CDisplayManager::GetWarpAdapterLuid((CDisplayManager *)v4, &v11);
  Device = CDeviceManager::GetDevice((CDeviceManager *)&g_DeviceManager, *WarpAdapterLuid, a2);
  v8 = Device;
  if ( Device < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1803BCCD0, 2u, Device, 0x151u, 0LL);
  }
  v2 = v8;
LABEL_10:
  CGuard<CCriticalSection>::~CGuard<CCriticalSection>(&v10);
  return v2;
}
