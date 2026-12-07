/*
 * XREFs of ?RestoreStateToLastMark@CDrawingContext@@QEAAXXZ
 * Callers:
 *     ?GenerateMaskIntermediate@ShadowHelpers@@YAJAEBVCResourceTag@@PEAVCDrawingContext@@PEBUD2D_SIZE_F@@AEBU4@PEAVCBrush@@PEBVCShape@@_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAPEAVIRenderTargetBitmap@@@Z
 *     gsl::final_action__lambda_0a12ce3aab97bc899ecedabbabafaf28___::_final_action__lambda_0a12ce3aab97bc899ecedabbabafaf28___
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Pop@CDrawingContext@@UEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDrawingContext::RestoreStateToLastMark(__m128 *this)
{
  __int32 v2; // edx
  unsigned __int64 *v3; // r8
  unsigned __int32 v4; // r9d
  __int64 (*v5)(void); // rax
  signed __int32 v6; // eax

  while ( 1 )
  {
    v2 = this[17].m128_i32[0];
    v3 = &this[16].m128_u64[1];
    v4 = v2 - 1;
    if ( !v2 )
    {
      break;
    }
    if ( *(_DWORD *)(*v3 + 16LL * v4) == 12 )
    {
      this[17].m128_i32[0] = v4;
      return;
    }
    v5 = *(__int64 (**)(void))(this[1].m128_u64[0] + 96);
    if ( (char *)v5 == (char *)CDrawingContext::Pop )
    {
      v6 = CDrawingContext::Pop(this + 1, (__int64)CDrawingContext::Pop, (__int64)v3);
    }
    else
    {
      v6 = v5();
    }
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x110Du, 0LL);
    }
  }
}
