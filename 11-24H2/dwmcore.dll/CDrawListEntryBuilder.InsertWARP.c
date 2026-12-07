/*
 * XREFs of ?InsertWARP@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@_N@Z
 * Callers:
 *     ?InsertWorker@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@@Z
 * Callees:
 *     ??0CMILMatrix@@QEAA@AEBUD2D_MATRIX_3X2_F@@@Z
 *     ?AppendReconstructableEntry@CDrawListEntryBuilder@@AEAAJAEBUD2D_RECT_F@@W4D2D1_EDGE_FLAGS@@_N2PEBUPrimitiveVertexAttributesDesc@@I@Z
 *     ?ClipRectAndEdgeFlags@@YA?AW4D2D1_EDGE_FLAGS@@AEBUD2D_RECT_F@@W41@01PEAU2@PEAW41@@Z
 *     ?HasAntialiasEdgeFlags@@YA_NW4D2D1_EDGE_FLAGS@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 *     ?ResolveClip@CCpuClip@@QEAAJPEAPEBVCShape@@PEAVCMILMatrix@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDrawListEntryBuilder::InsertWARP(
        CDrawListEntryBuilder *this,
        const struct PrimitiveGeometryDesc *a2,
        struct _D3DCOLORVALUE *a3,
        char a4)
{
  unsigned __int32 v4; // ebx
  bool v6; // zf
  int v8; // esi
  bool v9; // r14
  signed __int32 appended; // eax
  signed __int32 v12; // eax
  CCpuClip *v13; // rcx
  signed __int32 v14; // eax
  signed __int32 v15; // eax
  int v16; // eax
  signed __int32 v17; // eax
  int v18; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v19; // [rsp+48h] [rbp-B8h] BYREF
  struct CShape *v20; // [rsp+58h] [rbp-A8h] BYREF
  __m128 v21[4]; // [rsp+60h] [rbp-A0h] BYREF
  int v22; // [rsp+A0h] [rbp-60h]
  __m128 v23[4]; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v24; // [rsp+F8h] [rbp-8h] BYREF

  v4 = 0;
  v6 = *((_DWORD *)this + 3) == 1;
  v19 = *(_OWORD *)a2;
  if ( v6 )
  {
    v8 = 0;
  }
  else
  {
    v8 = *((_DWORD *)a2 + 4);
  }
  v9 = 0;
  v18 = v8;
  if ( a4 )
  {
    v13 = (CCpuClip *)*((_QWORD *)this + 2);
    v20 = 0LL;
    v22 = 0;
    v14 = CCpuClip::ResolveClip(v13, &v20, (struct CMILMatrix *)v21);
    v4 = v14;
    if ( v14 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0x286u, 0LL);
      return v4;
    }
    if ( *((_BYTE *)this + 4489) )
    {
      CMILMatrix::CMILMatrix((CMILMatrix *)v23, (const struct D2D_MATRIX_3X2_F *)((char *)this + 32));
      CMILMatrix::Multiply(v21, v23);
    }
    v24 = 0LL;
    v15 = (*(__int64 (__fastcall **)(struct CShape *, __int128 *, __m128 *))(*(_QWORD *)v20 + 48LL))(v20, &v24, v21);
    v4 = v15;
    if ( v15 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v15, 0x28Fu, 0LL);
      return v4;
    }
    v16 = ClipRectAndEdgeFlags(
            (__int64)&v19,
            v8,
            (__int64)&v24,
            *(_DWORD *)(*((_QWORD *)this + 2) + 100LL) != 1 ? 0x3030303 : 0,
            &v19,
            &v18);
    v8 = v18;
    v9 = v16 != 0;
  }
  if ( *((float *)&v19 + 2) > *(float *)&v19 && *((float *)&v19 + 3) > *((float *)&v19 + 1) )
  {
    if ( *((_BYTE *)this + 4491)
      && (float)((float)(*((float *)&v19 + 3) - *((float *)&v19 + 1)) * (float)(*((float *)&v19 + 2) - *(float *)&v19)) >= (float)CCommonRegistryData::MegaRectSize )
    {
      appended = CDrawListEntryBuilder::AppendReconstructableEntry((unsigned int *)this, &v19, v8, 1u, 0, a3, 1026);
      v4 = appended;
      if ( appended < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, appended, 0x2A8u, 0LL);
        return v4;
      }
      if ( HasAntialiasEdgeFlags(v8) )
      {
        v17 = CDrawListEntryBuilder::AppendReconstructableEntry((unsigned int *)this, &v19, v8, 0, 1, a3, 1024);
        v4 = v17;
        if ( v17 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0x2B3u, 0LL);
          return v4;
        }
      }
    }
    else
    {
      v12 = CDrawListEntryBuilder::AppendReconstructableEntry((unsigned int *)this, &v19, v8, 1u, 1, a3, 1024);
      v4 = v12;
      if ( v12 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x2BEu, 0LL);
        return v4;
      }
    }
  }
  if ( v9 && **((_QWORD **)this + 2) )
  {
    *((_BYTE *)this + 4488) = 1;
  }
  return v4;
}
