/*
 * XREFs of ?Create@CD2DGenericInk@@SAJPEAVCD2DResourceManager@@PEAUIDCompositionDirectInkWetStrokePartner@@PEAPEAV1@@Z
 * Callers:
 *     ?CreateGenericInk@CD2DContext@@UEAAJPEAPEAVCD2DGenericInk@@@Z
 * Callees:
 *     ??$?0$$V@?$CDeviceResourceT@V?$CMILCOMBaseT@VIDeviceResource@@V1@VCMilObjectDeleter@@@@@@IEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?AddResource@CD2DResourceManager@@QEAAXPEAVCD2DResource@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CD2DGenericInk::Create(
        struct CD2DResourceManager *a1,
        struct IDCompositionDirectInkWetStrokePartner *a2,
        CD2DResourceManager ***a3)
{
  CD2DResourceManager **v6; // rax
  CD2DResourceManager **v7; // rbx
  __int64 v8; // rcx
  unsigned int v9; // edi

  *a3 = 0LL;
  v6 = (CD2DResourceManager **)operator new(0x50uLL);
  v7 = v6;
  if ( v6 )
  {
    CDeviceResourceT<CMILCOMBaseT<IDeviceResource,IDeviceResource,CMilObjectDeleter>>::CDeviceResourceT<CMILCOMBaseT<IDeviceResource,IDeviceResource,CMilObjectDeleter>>(v6);
    *(_QWORD *)(v8 + 40) = a1;
    *(_QWORD *)v8 = &CD2DGenericInk::`vftable';
    *(_WORD *)(v8 + 48) = 0;
    *(_BYTE *)(v8 + 50) = 0;
    *(_QWORD *)(v8 + 72) = a2;
    if ( a2 )
    {
      (*(void (__fastcall **)(struct IDCompositionDirectInkWetStrokePartner *))(*(_QWORD *)a2 + 8LL))(a2);
    }
    CMILRefCountImpl::AddReference((CMILRefCountImpl *)(v7 + 1));
    CD2DResourceManager::AddResource(v7[5], (struct CD2DResource *)v7);
    v9 = 0;
    *a3 = v7;
  }
  else
  {
    v9 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x15u, 0LL);
  }
  return v9;
}
