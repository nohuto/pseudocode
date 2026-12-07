/*
 * XREFs of ?Create@CPrimitiveGroupDrawListBrush@@SAJPEAVCPrimitiveGroupDrawListGenerator@@USamplerMode@@PEAPEAV1@@Z
 * Callers:
 *     ?GetBrushParameters@CPrimitiveGroupRenderStrategy@@UEBAJPEBVCSurfaceBrush@@PEAVCBrushDrawListGenerator@@@Z
 * Callees:
 *     ?Alloc@CObjectCache@@QEAAPEAX_K@Z
 *     ?GetObjectCache@CThreadContext@@SAPEAVCObjectCache@@PEAVCPrimitiveGroupDrawListBrush@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPrimitiveGroupDrawListBrush::Create(
        struct CPrimitiveGroupDrawListBrush *a1,
        __int16 *a2,
        _QWORD *a3)
{
  unsigned int v6; // edi
  CObjectCache *ObjectCache; // rax
  _QWORD *v8; // rax
  _QWORD *v9; // rbx
  __int16 v10; // bp
  char v11; // r15

  v6 = 0;
  ObjectCache = CThreadContext::GetObjectCache(a1);
  v8 = CObjectCache::Alloc(ObjectCache, 0x58uLL);
  v9 = v8;
  if ( v8 )
  {
    v10 = *a2;
    v11 = *((_BYTE *)a2 + 2);
    *((_DWORD *)v8 + 2) = 1065353216;
    *((_DWORD *)v8 + 3) = 0;
    *((_DWORD *)v8 + 4) = 0;
    *((_DWORD *)v8 + 5) = 1065353216;
    *((_DWORD *)v8 + 6) = 0;
    *((_DWORD *)v8 + 7) = 0;
    *((_BYTE *)v8 + 52) = 0;
    *((_BYTE *)v8 + 64) = 0;
    *v8 = &CPrimitiveGroupDrawListBrush::`vftable';
    v8[9] = a1;
    if ( a1 )
    {
      (**(void (__fastcall ***)(struct CPrimitiveGroupDrawListBrush *))a1)(a1);
    }
    *((_WORD *)v9 + 40) = v10;
    *((_BYTE *)v9 + 82) = v11;
    *a3 = v9;
  }
  else
  {
    *a3 = 0LL;
    v6 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x13u, 0LL);
  }
  return v6;
}
