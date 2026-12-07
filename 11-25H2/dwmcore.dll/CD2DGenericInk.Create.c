/*
 * XREFs of ?Create@CD2DGenericInk@@SAJPEAVCD2DResourceManager@@PEAUIDCompositionDirectInkWetStrokePartner@@PEAPEAV1@@Z
 * Callers:
 *     ?CreateGenericInk@CD2DContext@@UEAAJPEAPEAVCD2DGenericInk@@@Z
 * Callees:
 *     ??0CD2DResource@@IEAA@PEAVCD2DResourceManager@@_N@Z
 *     ??2@YAPEAX_K@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?AddResource@CD2DResourceManager@@QEAAXPEAVCD2DResource@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CD2DGenericInk::Create(
        struct CD2DResourceManager *a1,
        struct IDCompositionDirectInkWetStrokePartner *a2,
        struct CD2DGenericInk **a3)
{
  CD2DResource *v6; // rax
  CD2DResource *v7; // rbx
  unsigned int v8; // edi

  *a3 = 0LL;
  v6 = (CD2DResource *)operator new(0x50uLL);
  v7 = v6;
  if ( v6 )
  {
    CD2DResource::CD2DResource(v6, a1);
    *(_QWORD *)v7 = &CD2DGenericInk::`vftable';
    *((_QWORD *)v7 + 9) = a2;
    if ( a2 )
    {
      (*(void (__fastcall **)(struct IDCompositionDirectInkWetStrokePartner *))(*(_QWORD *)a2 + 8LL))(a2);
    }
    CMILRefCountImpl::AddReference((CD2DResource *)((char *)v7 + 8));
    CD2DResourceManager::AddResource(*((CD2DResourceManager **)v7 + 5), v7);
    v8 = 0;
    *a3 = v7;
  }
  else
  {
    v8 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x15u, 0LL);
  }
  return v8;
}
