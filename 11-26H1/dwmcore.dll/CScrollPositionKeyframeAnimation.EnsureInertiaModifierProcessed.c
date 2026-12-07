/*
 * XREFs of ?EnsureInertiaModifierProcessed@CScrollPositionKeyframeAnimation@@MEAAJPEAVCExpressionValueStack@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyCurrent@CExpressionValue@@AEAAXXZ
 *     ?GetNaturalEndpoint@CScrollPositionKeyframeAnimation@@QEBA?AUD2DVector3@@XZ
 *     ?ReplaceLastKeyframeValueConstant@CKeyframeAnimation@@IEAAXPEAVCExpressionValue@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryProcessInertiaModifier@CScrollKeyframeAnimation@@IEAAJPEAVCExpressionValueStack@@W4ModifierType@1@W4ScrollAxis@@PEAVCExpressionValue@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CScrollPositionKeyframeAnimation::EnsureInertiaModifierProcessed(
        CScrollPositionKeyframeAnimation *this,
        struct CExpressionValueStack *a2,
        __int64 a3,
        const char *a4)
{
  char v4; // al
  __int32 v7; // xmm1_4
  int v8; // edi
  int v9; // esi
  int v10; // xmm0_4
  int v11; // eax
  unsigned int v12; // edi
  int v13; // eax
  int v14; // esi
  int v16; // xmm0_4
  int v17; // xmm0_4
  __int64 v18; // r8
  const char *v19; // r9
  __int64 v20; // [rsp+38h] [rbp-D0h] BYREF
  int v21; // [rsp+40h] [rbp-C8h]
  int v22[16]; // [rsp+48h] [rbp-C0h] BYREF
  int v23; // [rsp+88h] [rbp-80h]
  int v24[16]; // [rsp+98h] [rbp-70h] BYREF
  int v25; // [rsp+D8h] [rbp-30h]
  __int64 v26; // [rsp+E8h] [rbp-20h] BYREF
  int v27; // [rsp+F0h] [rbp-18h]
  int v28; // [rsp+128h] [rbp+20h]
  wil::details::in1diag3 *retaddr; // [rsp+170h] [rbp+68h]

  v4 = *((_BYTE *)this + 624);
  if ( (v4 & 4) == 0 )
  {
    COERCE_FLOAT(v7 = _mm_load_si128((const __m128i *)&_xmm).m128i_i32[0]);
    v8 = 0;
    v9 = 0;
    v10 = *((_DWORD *)this + 158) & v7;
    *((_BYTE *)this + 624) = v4 | 4;
    v25 = 0;
    v23 = 0;
    if ( *(float *)&v10 >= 0.0000011920929 )
    {
      v11 = CScrollKeyframeAnimation::TryProcessInertiaModifier((__int64)this, a2, 0, 0LL, (CExpressionValue *)v24);
      v12 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          91LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\scrollpositionkeyframeanimation.cpp",
          (const char *)(unsigned int)v11);
LABEL_9:
        CExpressionValue::DestroyCurrent((CExpressionValue *)v22);
        CExpressionValue::DestroyCurrent((CExpressionValue *)v24);
        return v12;
      }
      v8 = v25;
      v7 = _mm_load_si128((const __m128i *)&_xmm).m128i_u32[0];
    }
    if ( COERCE_FLOAT(*((_DWORD *)this + 159) & v7) >= 0.0000011920929 )
    {
      v13 = CScrollKeyframeAnimation::TryProcessInertiaModifier(
              (__int64)this,
              a2,
              0,
              (const char *)1,
              (CExpressionValue *)v22);
      v14 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          100LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\scrollpositionkeyframeanimation.cpp",
          (const char *)(unsigned int)v13);
        v12 = v14;
        goto LABEL_9;
      }
      v9 = v23;
    }
    if ( v8 || v9 )
    {
      CScrollPositionKeyframeAnimation::GetNaturalEndpoint((__int64)this, (__int64)&v20, a3, a4);
      if ( v8 == 18 )
      {
        v16 = v24[0];
        *((_BYTE *)this + 624) |= 8u;
        LODWORD(v20) = v16;
      }
      if ( v9 == 18 )
      {
        v17 = v22[0];
        *((_BYTE *)this + 624) |= 8u;
        HIDWORD(v20) = v17;
      }
      if ( (*((_BYTE *)this + 624) & 8) != 0 )
      {
        v28 = 0;
        CExpressionValue::DestroyCurrent((CExpressionValue *)&v26);
        v26 = v20;
        v28 = 52;
        v27 = v21;
        CKeyframeAnimation::ReplaceLastKeyframeValueConstant(this, (struct CExpressionValue *)&v26, v18, v19);
        CExpressionValue::DestroyCurrent((CExpressionValue *)&v26);
      }
    }
    CExpressionValue::DestroyCurrent((CExpressionValue *)v22);
    CExpressionValue::DestroyCurrent((CExpressionValue *)v24);
  }
  return 0LL;
}
