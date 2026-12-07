/*
 * XREFs of ?UpdateAtlas@CAtlasedRectsVisual@@UEAAJXZ
 * Callers:
 *     ?ValidateVisualPostSubgraph@CAtlasedRectsVisual@@UEAAJXZ
 * Callees:
 *     ??3CDisplayBlackCurtainAnimatedVisual@@KAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?CreateAtlasedRectsGroupProxy@CCompositor@@QEAAJPEAPEAVCAtlasedRectsGroupProxy@@@Z
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetContent@CContainerVisual@@UEAAJPEAVCResourceProxy@@@Z
 *     ?SetMarginClip@CAtlasedImage@@QEAAXPEAUtagRECT@@@Z
 *     ?Update@CAtlasedRectsGroupProxy@@QEAAJPEBVCBitmapSourceProxy@@PEAPEAVCAtlasedRectsMeshProxy@@I@Z
 *     ?Validate@CAtlasedImage@@QEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAtlasedRectsVisual::UpdateAtlas(CAtlasedRectsVisual *this)
{
  unsigned int v2; // ebx
  struct CResourceProxy *v3; // rdx
  struct CAtlasedRectsMeshProxy **v4; // r14
  unsigned __int64 v5; // r12
  const struct CBitmapSourceProxy *v6; // r13
  __int32 *v7; // rcx
  __int64 v8; // rbx
  int v9; // eax
  unsigned __int128 v10; // rax
  __int64 v11; // r15
  __int64 i; // rsi
  CAtlasedImage *v13; // r8
  const struct CBitmapSourceProxy *v14; // rcx
  const struct CBitmapSourceProxy *v15; // rax
  __int64 (__fastcall *v16)(CContainerVisual *, struct CResourceProxy *); // rax
  const struct std::nothrow_t *v17; // rdx
  CBaseObject *v18; // rcx
  DWORD v20; // r9d
  unsigned int v21; // [rsp+20h] [rbp-40h]
  CAtlasedRectsGroupProxy *v22; // [rsp+30h] [rbp-30h] BYREF
  struct tagRECT *p_si128; // [rsp+38h] [rbp-28h]
  __m128i si128; // [rsp+40h] [rbp-20h] BYREF

  v2 = 0;
  v3 = 0LL;
  v22 = 0LL;
  v4 = 0LL;
  v5 = *((unsigned int *)this + 56);
  if ( (_DWORD)v5 )
  {
    v6 = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    p_si128 = 0LL;
    v7 = (__int32 *)*((_QWORD *)this + 29);
    if ( v7 )
    {
      si128.m128i_i32[0] = *v7;
      si128.m128i_i32[1] = v7[2];
      si128.m128i_i32[2] = *((_DWORD *)this + 18) - v7[1];
      si128.m128i_i32[3] = *((_DWORD *)this + 19) - v7[3];
      p_si128 = (struct tagRECT *)&si128;
    }
    v8 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6);
    Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v22);
    v9 = CCompositor::CreateAtlasedRectsGroupProxy(v8, &v22);
    v2 = v9;
    if ( v9 < 0 )
    {
      v21 = 172;
    }
    else
    {
      v10 = v5 * (unsigned __int128)8uLL;
      if ( !is_mul_ok(v5, 8uLL) )
      {
        *(_QWORD *)&v10 = -1LL;
      }
      v4 = (struct CAtlasedRectsMeshProxy **)operator new[](v10, *((const struct std::nothrow_t **)&v10 + 1));
      if ( !v4 )
      {
        v2 = -2147024882;
        v21 = 174;
        v20 = -2147024882;
LABEL_27:
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v20, v21, 0LL);
        goto LABEL_23;
      }
      v11 = 0LL;
      for ( i = 0LL; (unsigned int)i < (unsigned int)v5; i = (unsigned int)(i + 1) )
      {
        v13 = *(CAtlasedImage **)(*((_QWORD *)this + 25) + 8 * i);
        v14 = (const struct CBitmapSourceProxy *)*((_QWORD *)v13 + 9);
        if ( v14 )
        {
          v14 = (const struct CBitmapSourceProxy *)*((_QWORD *)v14 + 2);
        }
        v15 = v14;
        if ( v6 )
        {
          v15 = v6;
        }
        v6 = v15;
        if ( v14 )
        {
          CAtlasedImage::SetMarginClip(v13, p_si128);
          v9 = CAtlasedImage::Validate(*(CAtlasedImage **)(*((_QWORD *)this + 25) + 8 * i));
          v2 = v9;
          if ( v9 < 0 )
          {
            v21 = 191;
            goto LABEL_29;
          }
          if ( (*(unsigned __int8 (__fastcall **)(CAtlasedRectsVisual *, _QWORD))(*(_QWORD *)this + 208LL))(
                 this,
                 *(_QWORD *)(*((_QWORD *)this + 25) + 8 * i)) )
          {
            v4[v11] = *(struct CAtlasedRectsMeshProxy **)(*(_QWORD *)(*((_QWORD *)this + 25) + 8 * i) + 88LL);
            v11 = (unsigned int)(v11 + 1);
          }
        }
      }
      v9 = CAtlasedRectsGroupProxy::Update(v22, v6, v4, v11);
      v2 = v9;
      if ( v9 >= 0 )
      {
        v3 = v22;
        goto LABEL_21;
      }
      v21 = 200;
    }
LABEL_29:
    v20 = v9;
    goto LABEL_27;
  }
LABEL_21:
  v16 = *(__int64 (__fastcall **)(CContainerVisual *, struct CResourceProxy *))(*(_QWORD *)this + 192LL);
  if ( v16 == CContainerVisual::SetContent )
  {
    CContainerVisual::SetContent(this, v3);
  }
  else
  {
    ((void (__fastcall *)(CAtlasedRectsVisual *))v16)(this);
  }
LABEL_23:
  CDisplayBlackCurtainAnimatedVisual::operator delete(v4, v17);
  v18 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    CBaseObject::Release(v18);
  }
  return v2;
}
