/*
 * XREFs of ?OnChanged@CWindowNode@@UEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRectanglesShape@@UEAA@XZ
 *     ??A?$CPtrArray@$$CBX@@QEBAPEBX_K@Z
 *     ?AddAdditionalDirtyRect@CVisual@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_N@Z
 *     ?ClearContentTreeDataCaches@CVisual@@IEAAXXZ
 *     ?GetDirtyRegion@CCompositionSurfaceBitmap@@UEBA_NAEBUD2D_SIZE_F@@PEAVCRectanglesShape@@@Z
 *     ?GetSizePreference@CCompositionSurfaceBitmap@@QEBA?AW4SizePreference@@XZ
 *     ?InternalQueryInterface@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     ?ProcessReadyFlipExSurfaces@CWindowNode@@AEAA_NXZ
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 *     ?Release@CGenericInk@@WJA@EAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWindowNode::OnChanged(__int64 a1, int a2, CMaskBrush *a3)
{
  unsigned int v5; // r14d
  __int64 v6; // rbx
  __int64 *v7; // rbx
  __int64 v8; // rax
  __int64 (__fastcall **v9)(CMaskBrush *, const struct _GUID *, void **); // rax
  __int64 (__fastcall *v10)(CMaskBrush *, const struct _GUID *, void **); // rax
  int Interface; // eax
  __int64 v12; // rax
  float v13; // xmm6_4
  __m128i v14; // xmm7
  __int64 v15; // rax
  float v16; // xmm7_4
  __int64 (__fastcall *v17)(CCompositionSurfaceBitmap *, const struct D2D_SIZE_F *, struct CRectanglesShape *); // rax
  char DirtyRegion; // al
  const char *v19; // r9
  const __m128i *v20; // rbx
  const __m128i *v21; // rsi
  void (*v22)(void); // rax
  __m128i v24; // xmm0
  unsigned __int64 *v25; // rax
  CCompositionSurfaceBitmap *v26; // [rsp+28h] [rbp-59h] BYREF
  CMaskBrush *v27; // [rsp+30h] [rbp-51h] BYREF
  float v28[4]; // [rsp+38h] [rbp-49h] BYREF
  struct D2D_SIZE_F v29; // [rsp+48h] [rbp-39h] BYREF
  _QWORD v30[2]; // [rsp+58h] [rbp-29h] BYREF
  const __m128i *v31; // [rsp+68h] [rbp-19h]
  const __m128i *v32; // [rsp+70h] [rbp-11h]
  __int64 *v33; // [rsp+78h] [rbp-9h]
  _BYTE v34[16]; // [rsp+80h] [rbp-1h] BYREF
  __int64 v35; // [rsp+90h] [rbp+Fh] BYREF

  v5 = 4;
  if ( a2 == 5 )
  {
    CVisual::ClearContentTreeDataCaches((CVisual *)a1);
  }
  else
  {
    v27 = 0LL;
    if ( a2 == 1 && (*(_BYTE *)(a1 + 96) & 4) == 0 )
    {
      if ( a3 )
      {
        if ( (*(_BYTE *)(a1 + 896) & 0x10) != 0 )
        {
          if ( !*(_BYTE *)(a1 + 755)
            || (v25 = __A__CPtrArray___CBX__QEBAPEBX_K_Z((__int64 *)(a1 + 840), 0LL),
                (unsigned int)CCompositionSurfaceBitmap::GetSizePreference((__int64)v25) != 1) )
          {
            v6 = *(_QWORD *)(a1 + 840);
            if ( (v6 & 2) != 0 )
            {
              v7 = (__int64 *)(v6 & 0xFFFFFFFFFFFFFFFCuLL);
              v8 = *v7;
            }
            else
            {
              v8 = *(_QWORD *)(a1 + 840) & 1LL;
              v7 = (__int64 *)(v6 & 0xFFFFFFFFFFFFFFFCuLL);
            }
            if ( v8 )
            {
              if ( v8 != 1 )
              {
                v7 = (__int64 *)v7[2];
              }
            }
            else
            {
              v7 = 0LL;
            }
            if ( (int)CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalQueryInterface(
                        (CMaskBrush *)v7,
                        &GUID_00000000_0000_0000_c000_000000000046,
                        (void **)&v27) >= 0
              && a3 == v27 )
            {
              v9 = *(__int64 (__fastcall ***)(CMaskBrush *, const struct _GUID *, void **))a3;
              v26 = 0LL;
              v10 = *v9;
              if ( v10 == CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalQueryInterface )
              {
                Interface = CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalQueryInterface(
                              a3,
                              &GUID_c155b649_2c5b_416a_b836_bbda56b2ec27,
                              (void **)&v26);
              }
              else
              {
                Interface = v10(a3, &GUID_c155b649_2c5b_416a_b836_bbda56b2ec27, (void **)&v26);
              }
              if ( Interface >= 0 )
              {
                v12 = *(_QWORD *)(a1 + 696);
                v30[1] = 0LL;
                v35 = 0LL;
                v13 = (float)(int)v12;
                v14 = _mm_cvtsi32_si128(HIDWORD(v12));
                v15 = *(_QWORD *)(a1 + 704);
                v16 = _mm_cvtepi32_ps(v14).m128_f32[0];
                v29.width = (float)(int)v15 - v13;
                v30[0] = &CRectanglesShape::`vftable';
                v31 = (const __m128i *)v34;
                v32 = (const __m128i *)v34;
                v33 = &v35;
                v29.height = (float)SHIDWORD(v15) - v16;
                v17 = *(__int64 (__fastcall **)(CCompositionSurfaceBitmap *, const struct D2D_SIZE_F *, struct CRectanglesShape *))(*(_QWORD *)v26 + 24LL);
                if ( v17 == CCompositionSurfaceBitmap::GetDirtyRegion )
                {
                  DirtyRegion = CCompositionSurfaceBitmap::GetDirtyRegion(v26, &v29, (struct CRectanglesShape *)v30);
                }
                else
                {
                  DirtyRegion = v17(v26, &v29, (struct CRectanglesShape *)v30);
                }
                if ( DirtyRegion )
                {
                  v20 = v31;
                  v21 = v32;
                  while ( v20 != v21 )
                  {
                    v24 = _mm_loadu_si128(v20);
                    v28[0] = *(float *)v24.m128i_i32 + v13;
                    v28[2] = *(float *)&v24.m128i_i32[2] + v13;
                    v28[1] = *(float *)&v24.m128i_i32[1] + v16;
                    v28[3] = *(float *)&v24.m128i_i32[3] + v16;
                    CVisual::AddAdditionalDirtyRect((CWindowNode *)a1, v28, 1, v19);
                    ++v20;
                  }
                  v5 = 0;
                }
                CRectanglesShape::~CRectanglesShape((CRectanglesShape *)v30);
              }
              if ( v26 )
              {
                v22 = *(void (**)(void))(*(_QWORD *)v26 + 16LL);
                if ( (char *)v22 == (char *)CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease )
                {
                  CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v26);
                }
                else if ( (char *)v22 == (char *)CGenericInk::Release )
                {
                  CGenericInk::Release((__int64)v26);
                }
                else
                {
                  v22();
                }
              }
            }
          }
        }
      }
    }
    if ( !CWindowNode::ProcessReadyFlipExSurfaces((CWindowNode *)a1) && v5 )
    {
      CVisual::PropagateFlags((CWindowNode *)a1, v5);
    }
    if ( v27 )
    {
      (*(void (__fastcall **)(CMaskBrush *))(*(_QWORD *)v27 + 16LL))(v27);
    }
  }
  return 0LL;
}
