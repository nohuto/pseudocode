/*
 * XREFs of ?Create@CD2DInk@@SAJPEAVCD2DResourceManager@@PEAUID2D1Ink@@PEAUID2D1InkStyle@@PEAPEAV1@@Z
 * Callers:
 *     ?CreateD2DInk@CD2DContext@@UEAAJAEBUD2D1_INK_POINT@@AEBUD2D1_INK_STYLE_PROPERTIES@@PEAPEAVCD2DInk@@@Z
 * Callees:
 *     ??$ReleaseInterfaceNoNULL@UIHolographicExclusivePresentData@@@@YAXPEAUIHolographicExclusivePresentData@@@Z
 *     ??0CD2DResource@@IEAA@PEAVCD2DResourceManager@@_N@Z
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
  CD2DResource *v8; // rax
  CD2DResource *v9; // rbx
  __int64 v10; // r8
  void (__fastcall *v11)(CD2DResource *); // rax
  unsigned int v12; // edi

  *a4 = 0LL;
  v8 = (CD2DResource *)operator new(0x58uLL);
  v9 = v8;
  if ( v8 )
  {
    CD2DResource::CD2DResource(v8, a1);
    *((_QWORD *)v9 + 9) &= v10;
    v11 = (void (__fastcall *)(CD2DResource *))*(&CD2DInk::`vftable' + 1);
    *((_QWORD *)v9 + 10) &= v10;
    *(_QWORD *)v9 = &CD2DInk::`vftable';
    v11(v9);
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
    CD2DResourceManager::AddResource(*((CD2DResourceManager **)v9 + 5), v9);
    v12 = 0;
    *a4 = v9;
  }
  else
  {
    v12 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x13u, 0LL);
  }
  ReleaseInterfaceNoNULL<IHolographicExclusivePresentData>(0LL);
  return v12;
}
