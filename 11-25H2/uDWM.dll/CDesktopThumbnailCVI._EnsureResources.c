/*
 * XREFs of ?_EnsureResources@CDesktopThumbnailCVI@@IEAAJXZ
 * Callers:
 *     ?CreateBrush@CDesktopThumbnailCVI@@QEAAJPEAPEAVCImageLegacyMilBrushProxy@@PEAPEAVCCachedVisualImageProxy@@PEAPEAVCRectResourceProxy@@AEBUtagRECT@@@Z
 *     ?FreezeDesktopThumbnail@CPerMonitorDesktopThumbnail@@QEAAJ_N@Z
 * Callees:
 *     ?CreateCachedVisualImageProxy@CCompositor@@QEAAJPEAPEAVCCachedVisualImageProxy@@@Z
 *     ?Height@?$TMilRect@HUtagRECT@@U_CMilRectL_@RectUniqueness@@@@QEBAHXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Update@CCachedVisualImageProxy@@QEAAJAEBUD2D_RECT_F@@AEBUD2D_SIZE_F@@PEBVCRectResourceProxy@@PEBVCSizeResourceProxy@@PEAVCVisualProxy@@W4Enum@MilBrushMappingMode@@@Z
 *     ?Width@?$TMilRect@HUtagRECT@@U_CMilRectL_@RectUniqueness@@@@QEBAHXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDesktopThumbnailCVI::_EnsureResources(CDesktopThumbnailCVI *this)
{
  signed __int32 CachedVisualImageProxy; // edi
  CBaseObject **v2; // rsi
  __int64 v4; // rax
  __int64 v5; // rax
  _DWORD *v6; // rcx
  __int64 v7; // rdx
  int v8; // r9d
  int v9; // r10d
  __int64 v10; // r8
  __int64 v11; // rcx
  float v12; // xmm2_4
  __int64 v13; // rcx
  unsigned int v14; // eax
  CBaseObject *v15; // rcx
  __m128i v16; // xmm0
  __int64 v17; // rax
  int v18; // r8d
  int v19; // edx
  unsigned int v20; // eax
  __int64 v22; // [rsp+40h] [rbp-40h] BYREF
  float v23[2]; // [rsp+48h] [rbp-38h] BYREF
  __int128 v24; // [rsp+50h] [rbp-30h] BYREF
  float v25[4]; // [rsp+60h] [rbp-20h] BYREF

  CachedVisualImageProxy = 0;
  v2 = (CBaseObject **)((char *)this + 24);
  if ( *((_QWORD *)this + 3) )
  {
    return (unsigned int)CachedVisualImageProxy;
  }
  CachedVisualImageProxy = CCompositor::CreateCachedVisualImageProxy(
                             *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
                             (CBaseTransformProxy **)this + 3);
  if ( CachedVisualImageProxy < 0 )
  {
    v20 = 595;
LABEL_13:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, CachedVisualImageProxy, v20, 0LL);
    if ( *v2 )
    {
      CBaseObject::Release(*v2);
      *v2 = 0LL;
    }
    return (unsigned int)CachedVisualImageProxy;
  }
  v4 = *(_QWORD *)this;
  v24 = 0LL;
  CachedVisualImageProxy = (*(__int64 (__fastcall **)(CDesktopThumbnailCVI *, __int128 *))(v4 + 16))(this, &v24);
  if ( CachedVisualImageProxy < 0 )
  {
    v20 = 598;
    goto LABEL_13;
  }
  v5 = *(_QWORD *)this;
  v22 = 0LL;
  CachedVisualImageProxy = (*(__int64 (__fastcall **)(CDesktopThumbnailCVI *, __int64 *))(v5 + 24))(this, &v22);
  if ( CachedVisualImageProxy < 0 )
  {
    v20 = 601;
    goto LABEL_13;
  }
  v6 = (_DWORD *)((char *)this + 32);
  v7 = v22;
  v8 = v24;
  v9 = DWORD1(v24);
  v10 = HIDWORD(v22);
  *((_QWORD *)this + 5) = *((_QWORD *)&v24 + 1);
  *((_DWORD *)this + 8) = v8;
  *((_DWORD *)this + 9) = v9;
  *((_QWORD *)this + 6) = v7;
  if ( !(_DWORD)v7 || !(_DWORD)v10 )
  {
    *((_DWORD *)this + 12) = TMilRect<int,tagRECT,RectUniqueness::_CMilRectL_>::Width(v6, v7, v10);
    *((_DWORD *)this + 13) = TMilRect<int,tagRECT,RectUniqueness::_CMilRectL_>::Height(v11);
  }
  v12 = (float)v9;
  v25[0] = (float)v8;
  v25[1] = (float)v9;
  v25[2] = (float)(int)TMilRect<int,tagRECT,RectUniqueness::_CMilRectL_>::Width(v6) + (float)v8;
  v14 = TMilRect<int,tagRECT,RectUniqueness::_CMilRectL_>::Height(v13);
  v15 = *v2;
  v16 = _mm_cvtsi32_si128(v14);
  v17 = *((_QWORD *)this + 2);
  v23[1] = (float)v18;
  v25[3] = _mm_cvtepi32_ps(v16).m128_f32[0] + v12;
  v23[0] = (float)v19;
  CachedVisualImageProxy = CCachedVisualImageProxy::Update(
                             (__int64)v15,
                             (__int64)v25,
                             (__int64)v23,
                             0LL,
                             0LL,
                             *(_QWORD *)(v17 + 16),
                             0);
  if ( CachedVisualImageProxy < 0 )
  {
    v20 = 633;
    goto LABEL_13;
  }
  return (unsigned int)CachedVisualImageProxy;
}
