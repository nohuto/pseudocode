/*
 * XREFs of ?Create@CD2DEffect@@SAJPEAVCD2DResourceManager@@PEAUID2D1Effect@@PEAPEAV1@@Z
 * Callers:
 *     ?CreateD2DEffect@CD2DContext@@UEAAJAEBU_GUID@@PEAPEAVCD2DEffect@@@Z
 * Callees:
 *     ??$ReleaseInterfaceNoNULL@UID2D1PathGeometry@@@@YAXPEAUID2D1PathGeometry@@@Z
 *     ??0CD2DResource@@IEAA@PEAVCD2DResourceManager@@_N@Z
 *     ??2@YAPEAX_K@Z
 *     ?AddResource@CD2DResourceManager@@QEAAXPEAVCD2DResource@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CD2DEffect::Create(struct CD2DResourceManager *a1, struct ID2D1Effect *a2, struct CD2DEffect **a3)
{
  CD2DResource *v6; // rax
  CD2DResource *v7; // rbx
  __int64 v8; // r8
  void (__fastcall *v9)(CD2DResource *); // rax
  unsigned int v10; // edi

  *a3 = 0LL;
  v6 = (CD2DResource *)operator new(0x50uLL);
  v7 = v6;
  if ( v6 )
  {
    CD2DResource::CD2DResource(v6, a1);
    *((_QWORD *)v7 + 9) &= v8;
    v9 = (void (__fastcall *)(CD2DResource *))*(&CD2DEffect::`vftable' + 1);
    *(_QWORD *)v7 = &CD2DEffect::`vftable';
    v9(v7);
    *((_QWORD *)v7 + 9) = a2;
    if ( a2 )
    {
      (*(void (__fastcall **)(struct ID2D1Effect *))(*(_QWORD *)a2 + 8LL))(a2);
    }
    CD2DResourceManager::AddResource(*((CD2DResourceManager **)v7 + 5), v7);
    v10 = 0;
    *a3 = v7;
  }
  else
  {
    v10 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x15u, 0LL);
  }
  ReleaseInterfaceNoNULL<ID2D1PathGeometry>(0LL);
  return v10;
}
