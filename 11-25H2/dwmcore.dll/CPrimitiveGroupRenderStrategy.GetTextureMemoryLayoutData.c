/*
 * XREFs of ?GetTextureMemoryLayoutData@CPrimitiveGroupRenderStrategy@@UEBAJPEBVCSurfaceBrush@@AEBUD2D_SIZE_F@@AEAV?$vector@ULayoutData@CContent@@V?$allocator@ULayoutData@CContent@@@std@@@std@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ?ComputeLayout@CSurfaceBrush@@QEBAJAEBUD2D_SIZE_F@@PEAULayoutData@CContent@@PEAPEAVCShape@@@Z
 *     ?GetSurface@CSurfaceBrush@@QEBAPEAVCResource@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetProduct@Matrix3x2F@D2D1@@QEAAXAEBV12@0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPrimitiveGroupRenderStrategy::GetTextureMemoryLayoutData(
        __int64 a1,
        CSurfaceBrush *a2,
        const struct D2D_SIZE_F *a3,
        __int64 a4)
{
  struct CResource *Surface; // r14
  signed __int32 v8; // eax
  unsigned __int32 v9; // edi
  signed __int32 v10; // eax
  __int64 v11; // rcx
  _QWORD *v12; // r8
  unsigned __int64 v13; // rdx
  int v14; // r9d
  __int64 v15; // xmm0_8
  __int64 v16; // r8
  _QWORD *v17; // rax
  __int64 v18; // rax
  __int64 v19; // rcx
  __int128 v21; // [rsp+30h] [rbp-29h] BYREF
  __int64 v22; // [rsp+40h] [rbp-19h]
  __int128 v23; // [rsp+48h] [rbp-11h] BYREF
  __int64 v24; // [rsp+58h] [rbp-1h]
  _OWORD v25[2]; // [rsp+60h] [rbp+7h] BYREF
  __int64 v26; // [rsp+80h] [rbp+27h]

  if ( *(_QWORD *)a4 != *(_QWORD *)(a4 + 8) )
  {
    *(_QWORD *)(a4 + 8) = *(_QWORD *)a4;
  }
  v22 = 0LL;
  memset(v25, 0, sizeof(v25));
  v26 = 0LL;
  v21 = 0LL;
  Surface = CSurfaceBrush::GetSurface(a2, (__int64)a2, (__int64)a3);
  v8 = CSurfaceBrush::ComputeLayout(a2, a3, (struct CContent::LayoutData *)v25, 0LL);
  v9 = v8;
  if ( v8 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x6F0u, 0LL);
    goto LABEL_12;
  }
  v10 = (*(__int64 (__fastcall **)(struct CResource *, const struct D2D_SIZE_F *, __int128 *))(*(_QWORD *)Surface + 288LL))(
          Surface,
          a3,
          &v21);
  v9 = v10;
  if ( v10 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x6F1u, 0LL);
LABEL_12:
    v12 = (_QWORD *)v21;
    goto LABEL_13;
  }
  v11 = *((_QWORD *)&v21 + 1);
  v12 = (_QWORD *)v21;
  if ( 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)&v21 + 1) - v21) >> 3) )
  {
    v13 = 0LL;
    do
    {
      D2D1::Matrix3x2F::SetProduct(
        (D2D1::Matrix3x2F *)&v23,
        (const struct D2D1::Matrix3x2F *)v25,
        (const struct D2D1::Matrix3x2F *)&v12[5 * v13]);
      v15 = v24;
      *(_OWORD *)v16 = v23;
      v13 = (unsigned int)(v14 + 1);
      *(_QWORD *)(v16 + 16) = v15;
      v11 = *((_QWORD *)&v21 + 1);
      v12 = (_QWORD *)v21;
    }
    while ( v13 < 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)&v21 + 1) - v21) >> 3) );
  }
  if ( (__int128 *)a4 != &v21 )
  {
    v17 = *(_QWORD **)a4;
    *(_QWORD *)a4 = v12;
    v12 = v17;
    *(_QWORD *)&v21 = v17;
    v18 = *(_QWORD *)(a4 + 8);
    *(_QWORD *)(a4 + 8) = v11;
    v19 = *(_QWORD *)(a4 + 16);
    *((_QWORD *)&v21 + 1) = v18;
    *(_QWORD *)(a4 + 16) = v22;
    v22 = v19;
  }
LABEL_13:
  if ( v12 )
  {
    std::_Deallocate<16,0>(v12, 8 * ((v22 - (__int64)v12) >> 3));
  }
  return v9;
}
