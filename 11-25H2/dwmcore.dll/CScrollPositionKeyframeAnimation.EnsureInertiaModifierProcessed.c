/*
 * XREFs of ?EnsureInertiaModifierProcessed@CScrollPositionKeyframeAnimation@@MEAAJPEAVCExpressionValueStack@@_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetNaturalEndpoint@CScrollPositionKeyframeAnimation@@QEBA?AUD2DVector3@@XZ
 *     ?InternalRelease@?$ComPtr@VCPathData@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReplaceLastKeyframeValueConstant@CKeyframeAnimation@@IEAAXPEAVCExpressionValue@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryProcessInertiaModifier@CScrollKeyframeAnimation@@IEAAJPEAVCExpressionValueStack@@_KW4ModifierType@1@W4ScrollAxis@@PEAVCExpressionValue@@@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CScrollPositionKeyframeAnimation::EnsureInertiaModifierProcessed(
        CScrollPositionKeyframeAnimation *this,
        struct CExpressionValueStack *a2,
        __int64 a3)
{
  char v3; // al
  int v8; // r14d
  __int64 v9; // r8
  const char *v10; // r9
  int v11; // esi
  float v12; // xmm0_4
  int v13; // eax
  unsigned int v14; // edi
  __int64 v15; // rdx
  int v16; // xmm0_4
  int v17; // xmm0_4
  __int64 v18; // r8
  const char *v19; // r9
  __int64 v20; // [rsp+30h] [rbp-D0h] BYREF
  int v21; // [rsp+38h] [rbp-C8h]
  _DWORD v22[16]; // [rsp+40h] [rbp-C0h] BYREF
  CPolygonBuilder *v23; // [rsp+80h] [rbp-80h] BYREF
  int v24; // [rsp+88h] [rbp-78h]
  _DWORD v25[16]; // [rsp+90h] [rbp-70h] BYREF
  CPolygonBuilder *v26; // [rsp+D0h] [rbp-30h] BYREF
  int v27; // [rsp+D8h] [rbp-28h]
  __int64 v28; // [rsp+E0h] [rbp-20h] BYREF
  int v29; // [rsp+E8h] [rbp-18h]
  CPolygonBuilder *v30; // [rsp+120h] [rbp+20h] BYREF
  int v31; // [rsp+128h] [rbp+28h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v3 = *((_BYTE *)this + 720);
  if ( (v3 & 4) != 0 )
  {
    return 0LL;
  }
  *((_BYTE *)this + 720) = v3 | 4;
  memset_0(v25, 0, sizeof(v25));
  v26 = 0LL;
  v8 = 0;
  v27 = 0;
  memset_0(v22, 0, sizeof(v22));
  v11 = 0;
  LODWORD(v12) = *((_DWORD *)this + 182) & _xmm;
  v23 = 0LL;
  v24 = 0;
  if ( v12 >= 0.0000011920929 )
  {
    v13 = CScrollKeyframeAnimation::TryProcessInertiaModifier((__int64)this, a2, a3, 0LL, 0, v25);
    v14 = v13;
    if ( v13 < 0 )
    {
      v15 = 93LL;
      goto LABEL_15;
    }
    v8 = v27;
  }
  if ( COERCE_FLOAT(*((_DWORD *)this + 183) & _xmm) < 0.0000011920929 )
  {
    goto LABEL_5;
  }
  v13 = CScrollKeyframeAnimation::TryProcessInertiaModifier((__int64)this, a2, a3, 0LL, 1, v22);
  v14 = v13;
  if ( v13 >= 0 )
  {
    v11 = v24;
LABEL_5:
    if ( v8 || v11 )
    {
      CScrollPositionKeyframeAnimation::GetNaturalEndpoint((__int64)this, (__int64)&v20, v9, v10);
      if ( v8 == 18 )
      {
        v16 = v25[0];
        *((_BYTE *)this + 720) |= 8u;
        LODWORD(v20) = v16;
      }
      if ( v11 == 18 )
      {
        v17 = v22[0];
        *((_BYTE *)this + 720) |= 8u;
        HIDWORD(v20) = v17;
      }
      if ( (*((_BYTE *)this + 720) & 8) != 0 )
      {
        memset_0(&v28, 0, 0x40uLL);
        v30 = 0LL;
        v28 = v20;
        v31 = 52;
        v29 = v21;
        CKeyframeAnimation::ReplaceLastKeyframeValueConstant(this, (struct CExpressionValue *)&v28, v18, v19);
        Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v30);
      }
    }
    Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v23);
    Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v26);
    return 0LL;
  }
  v15 = 103LL;
LABEL_15:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v15,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\scrollpositionkeyframeanimation.cpp",
    (const char *)(unsigned int)v13);
  Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v23);
  Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v26);
  return v14;
}
