/*
 * XREFs of ?EnsureInertiaModifierProcessed@CScrollScaleKeyframeAnimation@@MEAAJPEAVCExpressionValueStack@@_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCPathData@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReplaceLastKeyframeValueConstant@CKeyframeAnimation@@IEAAXPEAVCExpressionValue@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryProcessInertiaModifier@CScrollKeyframeAnimation@@IEAAJPEAVCExpressionValueStack@@_KW4ModifierType@1@W4ScrollAxis@@PEAVCExpressionValue@@@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CScrollScaleKeyframeAnimation::EnsureInertiaModifierProcessed(
        CScrollScaleKeyframeAnimation *this,
        struct CExpressionValueStack *a2,
        __int64 a3)
{
  char v3; // al
  int v7; // eax
  unsigned int v8; // edi
  __int64 v9; // rdx
  __int64 v11; // r8
  const char *v12; // r9
  int v13; // eax
  _DWORD v14[16]; // [rsp+30h] [rbp-D0h] BYREF
  CPolygonBuilder *v15; // [rsp+70h] [rbp-90h] BYREF
  int v16; // [rsp+78h] [rbp-88h]
  _DWORD v17[16]; // [rsp+80h] [rbp-80h] BYREF
  CPolygonBuilder *v18; // [rsp+C0h] [rbp-40h] BYREF
  int v19; // [rsp+C8h] [rbp-38h]
  _DWORD v20[16]; // [rsp+D0h] [rbp-30h] BYREF
  CPolygonBuilder *v21; // [rsp+110h] [rbp+10h] BYREF
  int v22; // [rsp+118h] [rbp+18h]
  _DWORD v23[16]; // [rsp+120h] [rbp+20h] BYREF
  CPolygonBuilder *v24; // [rsp+160h] [rbp+60h] BYREF
  int v25; // [rsp+168h] [rbp+68h]
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v3 = *((_BYTE *)this + 720);
  if ( (v3 & 4) == 0 )
  {
    *((_BYTE *)this + 720) = v3 | 4;
    memset_0(v20, 0, sizeof(v20));
    v21 = 0LL;
    v22 = 0;
    memset_0(v17, 0, sizeof(v17));
    v18 = 0LL;
    v19 = 0;
    memset_0(v14, 0, sizeof(v14));
    v15 = 0LL;
    v16 = 0;
    v7 = CScrollKeyframeAnimation::TryProcessInertiaModifier((__int64)this, a2, a3, 0LL, 2, v20);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 96LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v9,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\scrollscalekeyframeanimation.cpp",
        (const char *)(unsigned int)v7);
      Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v15);
      Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v18);
      Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v21);
      return v8;
    }
    v7 = CScrollKeyframeAnimation::TryProcessInertiaModifier((__int64)this, a2, a3, (const char *)1, 0, v17);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 103LL;
      goto LABEL_8;
    }
    v7 = CScrollKeyframeAnimation::TryProcessInertiaModifier((__int64)this, a2, a3, (const char *)1, 1, v14);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 110LL;
      goto LABEL_8;
    }
    if ( v22 == 18 )
    {
      memset_0(v23, 0, sizeof(v23));
      v24 = 0LL;
      v23[0] = v20[0];
      v25 = 18;
      CKeyframeAnimation::ReplaceLastKeyframeValueConstant(this, (struct CExpressionValue *)v23, v11, v12);
      *((_BYTE *)this + 720) |= 8u;
      Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v24);
    }
    v13 = v16;
    if ( v19 || v16 )
    {
      if ( v19 == 18 )
      {
        *((_DWORD *)this + 182) = v17[0] ^ _xmm;
      }
      if ( v13 == 18 )
      {
        *((_DWORD *)this + 183) = v14[0] ^ _xmm;
      }
    }
    *(_QWORD *)(*((_QWORD *)this + 69) + 156LL) = *((_QWORD *)this + 91);
    Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v15);
    Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v18);
    Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v21);
  }
  return 0LL;
}
