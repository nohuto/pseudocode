/*
 * XREFs of ?Create@CD2DBrush@@SAJPEAVCD2DResourceManager@@PEAUID2D1Brush@@PEAPEAV1@@Z
 * Callers:
 *     ?Generate@CGradientSource@@IEAAJPEAVCD3DDevice@@AEBVRetrievalParams@1@V?$span@$$CBUD2D1_GRADIENT_STOP@@$0?0@gsl@@_N33W4D2D1_EXTEND_MODE@@@Z
 * Callees:
 *     ??$?0$$V@?$CDeviceResourceT@V?$CMILCOMBaseT@VIDeviceResource@@V1@VCMilObjectDeleter@@@@@@IEAA@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MIDL_user_allocate
 */

__int64 __fastcall CD2DBrush::Create(struct CD2DResourceManager *a1, struct ID2D1Brush *a2, struct CD2DBrush **a3)
{
  struct CD2DBrush *v6; // rax
  struct CD2DBrush *v7; // rbx
  __int64 v8; // rcx
  DWORD v9; // edi
  unsigned int v10; // eax

  v6 = (struct CD2DBrush *)MIDL_user_allocate(0x50uLL);
  v7 = v6;
  if ( v6 )
  {
    CDeviceResourceT<CMILCOMBaseT<IDeviceResource,IDeviceResource,CMilObjectDeleter>>::CDeviceResourceT<CMILCOMBaseT<IDeviceResource,IDeviceResource,CMilObjectDeleter>>(v6);
    *(_QWORD *)(v8 + 40) = a1;
    *(_QWORD *)v8 = &CD2DBrush::`vftable';
    *(_WORD *)(v8 + 48) = 0;
    *(_BYTE *)(v8 + 50) = 0;
    *(_QWORD *)(v8 + 72) = a2;
    if ( a2 )
    {
      (*(void (__fastcall **)(struct ID2D1Brush *))(*(_QWORD *)a2 + 8LL))(a2);
    }
    (*(void (__fastcall **)(struct CD2DBrush *))(*(_QWORD *)v7 + 8LL))(v7);
    v9 = (*(__int64 (__fastcall **)(struct CD2DBrush *))(*(_QWORD *)v7 + 112LL))(v7);
    if ( (v9 & 0x80000000) == 0 )
    {
      *a3 = v7;
      return v9;
    }
    v10 = 16;
  }
  else
  {
    v7 = 0LL;
    v9 = -2147024882;
    v10 = 14;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, v10, 0LL);
  if ( v7 )
  {
    (*(void (__fastcall **)(struct CD2DBrush *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v9;
}
