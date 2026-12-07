/*
 * XREFs of ?CalculateMoveRectHints@COverlayContext@@IEAA?AV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@XZ
 * Callers:
 *     ?AppendMoveRectHintsToDirtyRects@COverlayContext@@IEAA?AV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@AEBV23@@Z
 * Callees:
 *     ??$emplace_back@AEAV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QEAA?A_TAEAV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@Z
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ?GetDeviceTransform@COverlayContext@@QEBAAEBVCMILMatrix@@XZ
 *     ?GetMonitorTransform@COverlayContext@@QEBAAEBVCMonitorTransform@@XZ
 *     ?IsEmpty@?$TMilRect@HUtagRECT@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@QEBA_NXZ
 *     ?PixelAlign@@YA?AV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@AEBUD2D_RECT_F@@@Z
 *     ?PixelAlign@@YAHMW4Enum@PixelAlignMode@@@Z
 *     ?reserve@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QEAAX_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_790d0b26c8afdaa1661ebdb4712c17c5_::operator()
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0nnn_EventWriteTransfer
 */

__int64 __fastcall COverlayContext::CalculateMoveRectHints(CLegacyRenderTarget **this, __int64 a2, double a3)
{
  __int64 v5; // rsi
  __int64 v6; // r15
  __int64 i; // r14
  float v8; // xmm1_4
  FLOAT v9; // xmm0_4
  FLOAT v10; // xmm1_4
  const struct CMILMatrix *DeviceTransform; // rax
  const struct CMILMatrix *v12; // rbx
  float v13; // xmm7_4
  double v14; // xmm8_8
  float v15; // xmm6_4
  double v16; // xmm0_8
  int v17; // eax
  const struct CMonitorTransform *MonitorTransform; // rax
  unsigned __int64 v19; // xmm0_8
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r8
  int v24; // [rsp+28h] [rbp-99h]
  int v25; // [rsp+38h] [rbp-89h]
  __int64 v26; // [rsp+48h] [rbp-79h] BYREF
  _DWORD v27[2]; // [rsp+50h] [rbp-71h] BYREF
  __int64 v28; // [rsp+58h] [rbp-69h] BYREF
  struct D2D_RECT_F v29; // [rsp+60h] [rbp-61h] BYREF
  _QWORD v30[2]; // [rsp+70h] [rbp-51h] BYREF
  __int128 v31; // [rsp+80h] [rbp-41h] BYREF
  __int128 v32; // [rsp+90h] [rbp-31h] BYREF
  __int128 v33; // [rsp+A0h] [rbp-21h] BYREF
  _EVENT_DATA_DESCRIPTOR v34; // [rsp+B0h] [rbp-11h] BYREF

  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  v5 = (*(__int64 (__fastcall **)(CLegacyRenderTarget *))(*(_QWORD *)*this + 56LL))(*this);
  v6 = *(_QWORD *)(v5 + 5344);
  for ( i = *(_QWORD *)(v5 + 5336); i != v6; i += 24LL )
  {
    v8 = *(float *)(i + 4);
    v29.left = *(FLOAT *)i;
    v9 = v29.left + *(float *)(i + 16);
    v29.top = v8;
    v10 = v8 + *(float *)(i + 20);
    v29.right = v9;
    v33 = 0LL;
    v29.bottom = v10;
    DeviceTransform = COverlayContext::GetDeviceTransform(this);
    CMILMatrix::Transform2DBoundsHelper<0>((__int64)DeviceTransform, &v29, (float *)&v33);
    v12 = COverlayContext::GetDeviceTransform(this);
    v13 = *((float *)v12 + 5);
    *(_QWORD *)&v14 = *((unsigned int *)v12 + 1);
    v15 = *((float *)v12 + 13);
    PixelAlign((int *)&v31, (unsigned int *)&v33, a3);
    *(_QWORD *)&v16 = *(unsigned int *)(i + 12);
    *(float *)&v16 = (float)((float)(*(float *)&v16 * *((float *)v12 + 4)) + (float)(*(float *)(i + 8) * *(float *)v12))
                   + *((float *)v12 + 12);
    v17 = PixelAlign(v16, 0, a3);
    *(float *)&v14 = *(float *)&v14 * *(float *)(i + 8);
    LODWORD(v26) = v17;
    *(float *)&v14 = (float)(*(float *)&v14 + (float)(v13 * *(float *)(i + 12))) + v15;
    HIDWORD(v26) = PixelAlign(v14, 0, a3);
    MonitorTransform = COverlayContext::GetMonitorTransform((COverlayContext *)this);
    v19 = _mm_srli_si128(*(__m128i *)((char *)MonitorTransform + 40), 8).m128i_u64[0];
    v30[0] = *((_QWORD *)MonitorTransform + 5);
    v30[1] = v19;
    lambda_790d0b26c8afdaa1661ebdb4712c17c5_::operator()(v20, (signed int *)&v31, (signed int *)&v26, (int *)v30);
    if ( TMilRect<int,tagRECT,D2D_POINTANDSIZE_L,RectUniqueness::_CMilRectL_>::IsEmpty(&v31) )
    {
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
      {
        McGenEventWrite_EventWriteTransfer(
          &Microsoft_Windows_Dwm_Core_Provider_Context,
          &DWMMoveHintClippedAway,
          v21,
          1u,
          &v34);
      }
    }
    else
    {
      DWORD2(v32) = v26 + DWORD2(v31) - v31;
      *(_QWORD *)&v32 = v26;
      HIDWORD(v32) = HIDWORD(v26) + HIDWORD(v31) - DWORD1(v31);
      if ( *(_QWORD *)a2 == *(_QWORD *)(a2 + 8) )
      {
        std::vector<tagRECT>::reserve(
          (const void **)a2,
          0x5555555555555556LL * ((__int64)(*(_QWORD *)(v5 + 5344) - *(_QWORD *)(v5 + 5336)) >> 3));
      }
      std::vector<tagRECT>::emplace_back<TMilRect_<int,tagRECT,D2D_POINTANDSIZE_L,Mil3DRectL,RectUniqueness::_CMilRectL_> &>(
        (_QWORD *)a2,
        &v31);
      std::vector<tagRECT>::emplace_back<TMilRect_<int,tagRECT,D2D_POINTANDSIZE_L,Mil3DRectL,RectUniqueness::_CMilRectL_> &>(
        (_QWORD *)a2,
        &v32);
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
      {
        v28 = v31;
        v27[0] = DWORD2(v31) - v31;
        v27[1] = HIDWORD(v31) - DWORD1(v31);
        McTemplateU0nnn_EventWriteTransfer(
          (unsigned int)v31,
          DWORD1(v31),
          v22,
          (__int64)&v28,
          v24,
          (__int64)&v26,
          v25,
          (__int64)v27);
      }
    }
  }
  return a2;
}
