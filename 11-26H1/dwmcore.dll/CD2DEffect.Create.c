/*
 * XREFs of ?Create@CD2DEffect@@SAJPEAVCD2DResourceManager@@PEAUID2D1Effect@@PEAPEAV1@@Z
 * Callers:
 *     ?CreateD2DEffect@CD2DContext@@UEAAJAEBU_GUID@@PEAPEAVCD2DEffect@@@Z
 * Callees:
 *     ??$?0$$V@?$CDeviceResourceT@V?$CMILCOMBaseT@VIDeviceResource@@V1@VCMilObjectDeleter@@@@@@IEAA@XZ
 *     ??$ReleaseInterfaceNoNULL@UID2D1Ink@@@@YAXPEAUID2D1Ink@@@Z
 *     ??2@YAPEAX_K@Z
 *     ?AddResource@CD2DResourceManager@@QEAAXPEAVCD2DResource@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CD2DEffect::Create(struct CD2DResourceManager *a1, struct ID2D1Effect *a2, struct CD2DEffect **a3)
{
  _OWORD *v6; // rax
  _OWORD *v7; // rbx
  unsigned int v8; // edi
  void (*v10)(void); // rax

  *a3 = 0LL;
  v6 = operator new(0x50uLL);
  v7 = v6;
  if ( v6 )
  {
    CDeviceResourceT<CMILCOMBaseT<IDeviceResource,IDeviceResource,CMilObjectDeleter>>::CDeviceResourceT<CMILCOMBaseT<IDeviceResource,IDeviceResource,CMilObjectDeleter>>(v6);
    *((_QWORD *)v7 + 5) = a1;
    *(_QWORD *)v7 = &CD2DEffect::`vftable';
    v10 = (void (*)(void))*(&CD2DEffect::`vftable' + 1);
    *((_WORD *)v7 + 24) = 0;
    *((_BYTE *)v7 + 50) = 0;
    *((_QWORD *)v7 + 9) = 0LL;
    v10();
    *((_QWORD *)v7 + 9) = a2;
    if ( a2 )
    {
      (*(void (__fastcall **)(struct ID2D1Effect *))(*(_QWORD *)a2 + 8LL))(a2);
    }
    CD2DResourceManager::AddResource(*((CD2DResourceManager **)v7 + 5), (struct CD2DResource *)v7);
    v8 = 0;
    *a3 = (struct CD2DEffect *)v7;
  }
  else
  {
    v8 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x15u, 0LL);
  }
  ReleaseInterfaceNoNULL<ID2D1Ink>(0LL);
  return v8;
}
