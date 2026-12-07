/*
 * XREFs of ?Create@CD2DInk@@SAJPEAVCD2DResourceManager@@PEAUID2D1Ink@@PEAUID2D1InkStyle@@PEAPEAV1@@Z
 * Callers:
 *     ?CreateD2DInk@CD2DContext@@UEAAJAEBUD2D1_INK_POINT@@AEBUD2D1_INK_STYLE_PROPERTIES@@PEAPEAVCD2DInk@@@Z
 * Callees:
 *     ??$?0$$V@?$CDeviceResourceT@V?$CMILCOMBaseT@VIDeviceResource@@V1@VCMilObjectDeleter@@@@@@IEAA@XZ
 *     ??$ReleaseInterfaceNoNULL@UID2D1Ink@@@@YAXPEAUID2D1Ink@@@Z
 *     ??2@YAPEAX_K@Z
 *     ?AddResource@CD2DResourceManager@@QEAAXPEAVCD2DResource@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CD2DInk::Create(
        struct CD2DResourceManager *a1,
        struct ID2D1Ink *a2,
        struct ID2D1InkStyle *a3,
        struct CD2DInk **a4)
{
  _OWORD *v8; // rax
  _OWORD *v9; // rbx
  __int64 v10; // rcx
  void (*v11)(void); // rax
  unsigned int v12; // edi

  *a4 = 0LL;
  v8 = operator new(0x58uLL);
  v9 = v8;
  if ( v8 )
  {
    CDeviceResourceT<CMILCOMBaseT<IDeviceResource,IDeviceResource,CMilObjectDeleter>>::CDeviceResourceT<CMILCOMBaseT<IDeviceResource,IDeviceResource,CMilObjectDeleter>>(v8);
    *(_QWORD *)(v10 + 40) = a1;
    *(_QWORD *)v10 = &CD2DInk::`vftable';
    v11 = (void (*)(void))*(&CD2DInk::`vftable' + 1);
    *(_WORD *)(v10 + 48) = 0;
    *(_BYTE *)(v10 + 50) = 0;
    *(_QWORD *)(v10 + 72) = 0LL;
    *(_QWORD *)(v10 + 80) = 0LL;
    v11();
    *((_QWORD *)v9 + 9) = a2;
    if ( a2 )
    {
      (*(void (__fastcall **)(struct ID2D1Ink *))(*(_QWORD *)a2 + 8LL))(a2);
    }
    *((_QWORD *)v9 + 10) = a3;
    if ( a3 )
    {
      (*(void (__fastcall **)(struct ID2D1InkStyle *))(*(_QWORD *)a3 + 8LL))(a3);
    }
    CD2DResourceManager::AddResource(*((CD2DResourceManager **)v9 + 5), (struct CD2DResource *)v9);
    v12 = 0;
    *a4 = (struct CD2DInk *)v9;
  }
  else
  {
    v12 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x13u, 0LL);
  }
  ReleaseInterfaceNoNULL<ID2D1Ink>(0LL);
  return v12;
}
