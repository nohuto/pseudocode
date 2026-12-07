/*
 * XREFs of ?UpdateReceiverEntry@CProjectedShadowScene@@AEAAJPEAVCDrawingContext@@PEAUReceiverEntry@1@@Z
 * Callers:
 *     ?PrepareShadows@CProjectedShadowScene@@AEAAJPEAVCDrawingContext@@PEAVCProjectedShadowReceiver@@@Z
 * Callees:
 *     ?CalcSrcToDestVisualTransform@CVisual@@SAJPEBVCVisualTree@@PEAV1@1PEAVCMILMatrix@@@Z
 *     ?DiscardCachesForReceiver@CProjectedShadowScene@@QEAAXPEAVCProjectedShadowReceiver@@@Z
 *     ?FindTreeData@CVisual@@QEBAPEAVCTreeData@@PEBVCVisualTree@@@Z
 *     ?GetEffectiveMaskBrush@CProjectedShadowReceiver@@QEBAPEAVCBrush@@XZ
 *     ?IsEmptyMaskContent@CProjectedShadowReceiver@@QEBA_NXZ
 *     ?IsShadowInFrontOfReceiver@CProjectedShadowScene@@AEBA_NPEBVCDrawingContext@@PEBUReceiverEntry@1@@Z
 *     ?IsValidVisual@CProjectedShadowScene@@CA_NPEBVCVisualTree@@PEAVCVisual@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CProjectedShadowScene::UpdateReceiverEntry(
        CProjectedShadowScene *this,
        struct CDrawingContext *a2,
        __m128 *a3)
{
  CProjectedShadowReceiver *v3; // r14
  const struct CVisualTree *v6; // r15
  unsigned __int32 v8; // esi
  CVisual *v9; // rbp
  __int64 v10; // rax
  struct CVisual *v11; // r12
  struct CBrush *EffectiveMaskBrush; // rax
  signed __int32 v14; // eax
  __int128 v15; // [rsp+30h] [rbp-58h] BYREF

  v3 = (CProjectedShadowReceiver *)a3->m128_u64[0];
  v6 = (const struct CVisualTree *)*((_QWORD *)a2 + 993);
  v8 = 0;
  v9 = *(CVisual **)(a3->m128_u64[0] + 72);
  v10 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 13) + 208LL))(*((_QWORD *)this + 13));
  a3[6].m128_i8[4] = 1;
  v11 = (struct CVisual *)v10;
  v15 = 0LL;
  if ( !CProjectedShadowReceiver::IsEmptyMaskContent(v3)
    && CProjectedShadowScene::IsValidVisual((struct CVisual **)v6, v9) )
  {
    EffectiveMaskBrush = CProjectedShadowReceiver::GetEffectiveMaskBrush(v3);
    if ( (*(int (__fastcall **)(struct CBrush *, __int64, __int128 *))(*(_QWORD *)EffectiveMaskBrush + 192LL))(
           EffectiveMaskBrush,
           (__int64)v9 + 140,
           &v15) >= 0
      && (float)(*((float *)&v15 + 2) - *(float *)&v15) >= 0.5
      && (float)(*((float *)&v15 + 3) - *((float *)&v15 + 1)) >= 0.5 )
    {
      if ( a3[1].m128_u64[1] >= *((_QWORD *)this + 14)
        && a3[1].m128_u64[1] >= (unsigned __int64)CVisual::FindTreeData(v9, v6)[28] )
      {
        return v8;
      }
      v14 = CVisual::CalcSrcToDestVisualTransform(v6, v9, v11, (struct CMILMatrix *)&a3[2]);
      v8 = v14;
      if ( v14 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0x2E7u, 0LL);
      }
      else
      {
        a3[1].m128_u64[1] = *(_QWORD *)(*((_QWORD *)this + 3) + 920LL);
        if ( !CProjectedShadowScene::IsShadowInFrontOfReceiver(this, (ShadowHelpers **)a2, a3) )
        {
          a3[6].m128_i8[4] = 0;
          goto LABEL_10;
        }
      }
      return v8;
    }
  }
  a3[6].m128_i8[4] = 0;
LABEL_10:
  CProjectedShadowScene::DiscardCachesForReceiver(this, v3);
  return 0LL;
}
