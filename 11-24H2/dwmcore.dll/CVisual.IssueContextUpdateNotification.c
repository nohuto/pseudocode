/*
 * XREFs of ?IssueContextUpdateNotification@CVisual@@IEAAXMAEBUD2D_VECTOR_2F@@@Z
 * Callers:
 *     ?PreSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ?CalculateWorldRenderingScale@CVisual@@IEAAMXZ
 *     ?FindSlot@AllocatedStorage@CSparseStorage@@AEBAPEAVDataInfo@2@I@Z
 *     ?GetChannelCallbackId@CNotificationResource@@IEBAIXZ
 *     ?GetNotifiedWorldRenderingScale@CVisual@@QEBAMXZ
 *     ?GetPointInLocalSpace@CHitTestContext@@SA_NAEBUD2D_POINT_2F@@AEBVCMILMatrix@@PEAU2@@Z
 *     ?SetData@CSparseStorage@@QEAAXIIPEBX@Z
 *     ?SetNotifiedEffectiveLayoutSize@CVisual@@QEAAXUVector2@Numerics@Foundation@Windows@@@Z
 *     ?SetNotifiedWorldRenderingScale@CVisual@@QEAAXM@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     sqrtf_0
 */

void __fastcall CVisual::IssueContextUpdateNotification(CVisual *this, float a2, const struct D2D_VECTOR_2F *a3)
{
  struct CSparseStorage::AllocatedStorage **v3; // r14
  char v4; // si
  __int64 v5; // r10
  const struct CMILMatrix *v6; // r15
  int v10; // edx
  int v11; // r9d
  struct CSparseStorage::DataInfo *Slot; // rax
  __int64 v13; // xmm0_8
  unsigned int v14; // eax
  __int64 v15; // rcx
  __m128 v16; // xmm11
  __m128 v17; // xmm12
  __m128i v18; // xmm0
  unsigned int v19; // r12d
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // rcx
  __int64 v22; // rax
  __int64 x_low; // xmm0_8
  __m128 v24; // xmm1
  unsigned __int64 v25; // xmm10_8
  double v26; // xmm8_8
  float v27; // xmm1_4
  float v28; // xmm0_4
  float v29; // xmm1_4
  float v30; // xmm0_4
  __m128 y_low; // xmm7
  __m128 v32; // xmm6
  float v33; // xmm0_4
  unsigned int v34; // edi
  struct CSparseStorage::AllocatedStorage *v35; // r10
  int v36; // edx
  int v37; // r9d
  struct CSparseStorage::DataInfo *v38; // rax
  struct D2D_POINT_2F v39; // xmm0_8
  int v40; // eax
  unsigned __int64 v41; // xmm9_8
  __int64 v42; // r10
  unsigned __int64 v43; // rcx
  __int64 v44; // [rsp+28h] [rbp-E0h]
  struct D2D_POINT_2F v45; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v46; // [rsp+60h] [rbp-A8h]
  struct D2D_POINT_2F v47; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v48; // [rsp+70h] [rbp-98h]
  _QWORD v49[2]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v50[12]; // [rsp+88h] [rbp-80h] BYREF

  v3 = (struct CSparseStorage::AllocatedStorage **)((char *)this + 224);
  v4 = 0;
  v5 = *((_QWORD *)this + 28);
  v6 = (CVisual *)((char *)this + 608);
  v10 = 10;
  v11 = *(_DWORD *)(v5 + 4);
  if ( (v11 & 0x400000) != 0 )
  {
    Slot = CSparseStorage::AllocatedStorage::FindSlot(*((CSparseStorage::AllocatedStorage **)this + 28), 10);
    v13 = *(_QWORD *)((char *)Slot + 4);
    v14 = *((_DWORD *)Slot + 3);
    *(_QWORD *)v50 = v13;
    v15 = v13;
  }
  else
  {
    v15 = 0LL;
    v14 = 0;
  }
  v16 = (__m128)*((unsigned int *)this + 164);
  v17 = (__m128)*((unsigned int *)this + 165);
  v18 = (__m128i)*((unsigned int *)this + 166);
  *(_DWORD *)v50 = *((_DWORD *)this + 164);
  *(_DWORD *)&v50[4] = v17.m128_i32[0];
  v19 = _mm_cvtsi128_si32(v18);
  v20 = v15 - *(_QWORD *)v50;
  if ( !v20 )
  {
    v20 = v14 - (unsigned __int64)v19;
  }
  if ( v20 )
  {
    v45 = (struct D2D_POINT_2F)__PAIR64__(v17.m128_u32[0], v16.m128_u32[0]);
    v21 = __PAIR64__(v17.m128_u32[0], v16.m128_u32[0]) - `CVisual::SetNotifiedWorldUpVector'::`2'::sc_defaultValue;
    LODWORD(v46) = v18.m128i_i32[0];
    if ( __PAIR64__(v17.m128_u32[0], v16.m128_u32[0]) == `CVisual::SetNotifiedWorldUpVector'::`2'::sc_defaultValue )
    {
      v21 = (unsigned int)_mm_cvtsi128_si32(v18);
    }
    if ( v21 )
    {
      CSparseStorage::SetData(v3, v10, 0xCu, &v45);
    }
    else
    {
      *(_DWORD *)(v5 + 4) = v11 & 0xFFBFFFFF;
    }
    v4 = 1;
  }
  if ( (*((_DWORD *)*v3 + 1) & 0x800000) != 0 )
  {
    v22 = *(_QWORD *)((char *)CSparseStorage::AllocatedStorage::FindSlot(*v3, 9) + 4);
  }
  else
  {
    v22 = 0LL;
  }
  v24 = (__m128)*((unsigned int *)this + 37);
  v47.x = *((FLOAT *)this + 36);
  x_low = LODWORD(v47.x);
  LODWORD(v47.y) = v24.m128_i32[0];
  v25 = _mm_unpacklo_ps((__m128)LODWORD(v47.x), v24).m128_u64[0];
  if ( v22 != v47 )
  {
    CVisual::SetNotifiedEffectiveLayoutSize((__int64)this, v25);
    v4 = 1;
  }
  HIDWORD(v26) = HIDWORD(x_low);
  *(float *)&v26 = CVisual::CalculateWorldRenderingScale(this) * a2;
  if ( CVisual::GetNotifiedWorldRenderingScale(this) != *(float *)&v26 )
  {
    CVisual::SetNotifiedWorldRenderingScale(this, v26);
    v4 = 1;
  }
  v27 = *((float *)this + 156);
  v28 = *(float *)v6;
  *(_QWORD *)&v50[4] = 0LL;
  v47 = 0LL;
  v29 = (float)(v27 * 0.0) + (float)(v28 * 0.0);
  v30 = *((float *)this + 153) * 0.0;
  v45.x = (float)(v29 + *((float *)this + 164)) + a3->x;
  v45.y = (float)((float)((float)(*((float *)this + 157) * 0.0) + v30) + *((float *)this + 165)) + a3->y;
  if ( CHitTestContext::GetPointInLocalSpace(&v45, v6, &v47) )
  {
    y_low = (__m128)LODWORD(v47.y);
    v32 = (__m128)LODWORD(v47.x);
    v33 = sqrtf_0((float)(y_low.m128_f32[0] * y_low.m128_f32[0]) + (float)(v32.m128_f32[0] * v32.m128_f32[0]));
    if ( v33 > 0.00000011920929 )
    {
      v32.m128_f32[0] = v32.m128_f32[0] / v33;
      y_low.m128_f32[0] = y_low.m128_f32[0] / v33;
      v34 = _mm_cvtsi128_si32((__m128i)0LL);
      goto LABEL_20;
    }
    v34 = 0;
    *(_QWORD *)v50 = 0LL;
    v32 = (__m128)_mm_cvtsi32_si128(0);
  }
  else
  {
    *(_QWORD *)v50 = 0LL;
    v34 = 0;
    v32 = (__m128)_mm_cvtsi32_si128(0);
  }
  y_low = (__m128)*(unsigned int *)&v50[4];
LABEL_20:
  v35 = *v3;
  v36 = 11;
  v37 = *((_DWORD *)*v3 + 1);
  if ( (v37 & 0x200000) != 0 )
  {
    v38 = CSparseStorage::AllocatedStorage::FindSlot(*v3, 11);
    v39 = *(struct D2D_POINT_2F *)((char *)v38 + 4);
    v40 = *((_DWORD *)v38 + 3);
    v45 = v39;
  }
  else
  {
    v40 = 0;
    v45 = 0LL;
  }
  LODWORD(v46) = v40;
  v41 = _mm_unpacklo_ps(v32, y_low).m128_u64[0];
  if ( v45.x == v32.m128_f32[0] && v45.y == y_low.m128_f32[0] )
  {
    if ( !v4 )
    {
      return;
    }
  }
  else
  {
    *(_QWORD *)v50 = v41;
    v43 = v41 - `CVisual::SetNotifiedWorldUpVector'::`2'::sc_defaultValue;
    *(_DWORD *)&v50[8] = v34;
    if ( v41 == `CVisual::SetNotifiedWorldUpVector'::`2'::sc_defaultValue )
    {
      v43 = v34;
    }
    if ( v43 )
    {
      CSparseStorage::SetData(v3, v36, 0xCu, v50);
    }
    else
    {
      *((_DWORD *)v35 + 1) = v37 & 0xFFDFFFFF;
    }
  }
  if ( (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*((_QWORD *)this + 3) + 6432LL) + 72LL))(
         *(_QWORD *)(*((_QWORD *)this + 3) + 6432LL),
         12LL) )
  {
    v49[0] = (unsigned int)CNotificationResource::GetChannelCallbackId(this);
    v49[1] = *((unsigned int *)this + 18);
    v47 = (struct D2D_POINT_2F)_mm_unpacklo_ps(v16, v17).m128_u64[0];
    *(_DWORD *)&v50[8] = v34;
    LODWORD(v48) = v19;
    *(_QWORD *)v50 = v41;
    LOWORD(v44) = 9;
    v45 = (struct D2D_POINT_2F)v25;
    CoreUICallSend(
      v42,
      (__int64)v49,
      2LL,
      12LL,
      v44,
      (__int64)&unk_180343F7C,
      COERCE__INT64(*(float *)&v26),
      (__int64)&v45,
      &v47,
      v50);
  }
}
