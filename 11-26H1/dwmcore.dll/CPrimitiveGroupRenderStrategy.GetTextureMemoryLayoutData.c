/*
 * XREFs of ?GetTextureMemoryLayoutData@CPrimitiveGroupRenderStrategy@@UEBAJPEBVCSurfaceBrush@@AEBUD2D_SIZE_F@@AEAV?$vector@ULayoutData@CContent@@V?$allocator@ULayoutData@CContent@@@std@@@std@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ?ComputeLayout@CSurfaceBrush@@QEBAJAEBUD2D_SIZE_F@@PEAULayoutData@CContent@@@Z
 *     ?GetSurface@CSurfaceBrush@@QEBAPEAVCResource@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetProduct@Matrix3x2F@D2D1@@QEAAXAEBV12@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPrimitiveGroupRenderStrategy::GetTextureMemoryLayoutData(
        __int64 a1,
        CSurfaceBrush *a2,
        const struct D2D_SIZE_F *a3,
        char **a4)
{
  struct CResource *Surface; // rsi
  signed __int32 v8; // eax
  unsigned __int32 v9; // edi
  signed __int32 v10; // eax
  char *v11; // rcx
  char *v12; // r9
  unsigned __int64 v13; // rdx
  int v14; // r11d
  __int64 v15; // xmm0_8
  __int64 v16; // r10
  __int64 v17; // rax
  __int64 v18; // r9
  char *v19; // rax
  char *v20; // rax
  char *v21; // rcx
  __int128 v23; // [rsp+30h] [rbp-39h] BYREF
  char *v24; // [rsp+40h] [rbp-29h]
  __int128 v25; // [rsp+48h] [rbp-21h] BYREF
  __int64 v26; // [rsp+58h] [rbp-11h]
  _OWORD v27[3]; // [rsp+60h] [rbp-9h] BYREF
  __int64 v28; // [rsp+90h] [rbp+27h]

  if ( *a4 != a4[1] )
  {
    a4[1] = *a4;
  }
  v28 = 0LL;
  memset(v27, 0, sizeof(v27));
  v24 = 0LL;
  v23 = 0LL;
  Surface = CSurfaceBrush::GetSurface(a2);
  v8 = CSurfaceBrush::ComputeLayout(a2, a3, (struct CContent::LayoutData *)v27);
  v9 = v8;
  if ( v8 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x6E5u, 0LL);
    goto LABEL_12;
  }
  v10 = (*(__int64 (__fastcall **)(struct CResource *, const struct D2D_SIZE_F *, __int128 *))(*(_QWORD *)Surface + 296LL))(
          Surface,
          a3,
          &v23);
  v9 = v10;
  if ( v10 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x6E6u, 0LL);
LABEL_12:
    v12 = (char *)v23;
    goto LABEL_13;
  }
  v11 = (char *)*((_QWORD *)&v23 + 1);
  v12 = (char *)v23;
  if ( 0x6DB6DB6DB6DB6DB7LL * ((__int64)(*((_QWORD *)&v23 + 1) - v23) >> 3) )
  {
    v13 = 0LL;
    do
    {
      D2D1::Matrix3x2F::SetProduct(
        (D2D1::Matrix3x2F *)&v25,
        (const struct D2D1::Matrix3x2F *)v27,
        (const struct D2D1::Matrix3x2F *)&v12[56 * v13]);
      v15 = v26;
      v17 = 56 * v16;
      v13 = (unsigned int)(v14 + 1);
      *(_OWORD *)(v17 + v18) = v25;
      *(_QWORD *)(v17 + v18 + 16) = v15;
      v11 = (char *)*((_QWORD *)&v23 + 1);
      v12 = (char *)v23;
    }
    while ( v13 < 0x6DB6DB6DB6DB6DB7LL * ((__int64)(*((_QWORD *)&v23 + 1) - v23) >> 3) );
  }
  if ( a4 != (char **)&v23 )
  {
    v19 = *a4;
    *a4 = v12;
    v12 = v19;
    *(_QWORD *)&v23 = v19;
    v20 = a4[1];
    a4[1] = v11;
    v21 = a4[2];
    *((_QWORD *)&v23 + 1) = v20;
    a4[2] = v24;
    v24 = v21;
  }
LABEL_13:
  if ( v12 )
  {
    std::_Deallocate<16>(v12, 8 * ((v24 - v12) >> 3));
  }
  return v9;
}
