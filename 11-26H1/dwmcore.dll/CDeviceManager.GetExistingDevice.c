/*
 * XREFs of ?GetExistingDevice@CDeviceManager@@QEBAJU_LUID@@PEAPEAVCD3DDevice@@@Z
 * Callers:
 *     ??$_Emplace_back_with_unused_capacity@AEAU_LUID@@@?$vector@VAdapterInfo@CGlobalSurfaceManager@@V?$allocator@VAdapterInfo@CGlobalSurfaceManager@@@std@@@std@@AEAAAEAVAdapterInfo@CGlobalSurfaceManager@@AEAU_LUID@@@Z
 *     ??$_Emplace_reallocate@AEAU_LUID@@@?$vector@VAdapterInfo@CGlobalSurfaceManager@@V?$allocator@VAdapterInfo@CGlobalSurfaceManager@@@std@@@std@@AEAAPEAVAdapterInfo@CGlobalSurfaceManager@@QEAV23@AEAU_LUID@@@Z
 *     ?DrawScene3D@CDrawingContext@@QEAAJPEAUISpectreWorld@@PEAVCEnvironmentLight@@AEBVCMILMatrix@@@Z
 *     ?EnsureMipmapSurface@CCompositionMipmapSurface@@AEAAJXZ
 *     ?Unmap@CMappedTexture@@IEAAXXZ
 *     ?UpdateFeatureLevels@CDeviceManager@@SAXAEBV?$span@U_LUID@@$0?0@gsl@@_N@Z
 *     ?UpdateMipmapSurface@CCompositionMipmapSurface@@AEAAJXZ
 * Callees:
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CDeviceManager::GetExistingDevice(CDeviceManager *this, struct _LUID a2, struct CD3DDevice **a3)
{
  unsigned int v3; // edi
  DWORD LowPart; // ebx
  __int64 i; // rdx
  _DWORD *v7; // rcx
  LONG HighPart; // [rsp+4Ch] [rbp+14h]

  HighPart = a2.HighPart;
  v3 = 0;
  *a3 = 0LL;
  LowPart = a2.LowPart;
  EnterCriticalSection(&CriticalSection);
  *a3 = 0LL;
  for ( i = qword_1803F9988; ; i += 16LL )
  {
    if ( i == (_QWORD)xmmword_1803F9990 )
    {
      goto LABEL_5;
    }
    v7 = *(_DWORD **)i;
    if ( __PAIR64__(HighPart, LowPart) == *(_QWORD *)(*(_QWORD *)i + 944LL) )
    {
      break;
    }
  }
  if ( v7[281] )
  {
LABEL_5:
    v3 = -2003304307;
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1802F6E40, 2u, 0x8898008D, 0x130u, 0LL);
    goto LABEL_6;
  }
  *a3 = (struct CD3DDevice *)v7;
  CMILRefCountImpl::AddReference((CMILRefCountImpl *)(v7 + 2));
LABEL_6:
  LeaveCriticalSection(&CriticalSection);
  return v3;
}
