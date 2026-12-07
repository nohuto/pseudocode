/*
 * XREFs of ?CaptureAndPositionToExtendedDisplayLegacy@CDisplayDuplicateToExtendAnimatedVisual@@AEAAJXZ
 * Callers:
 *     ?CaptureAndPositionToExtendedDisplay@CDisplayDuplicateToExtendAnimatedVisual@@AEAAJXZ
 * Callees:
 *     ?CaptureAndAddVisual@CDisplayAnimatedVisual@@IEAAJ_KAEBUtagRECT@@1PEAPEAVCAnimatedTransitionVisual@@@Z
 *     ?ClipIntersection@CDisplayAnimatedVisual@@KA?AUtagRECT@@AEBUD2D_RECT_U@@0AEBU2@W4DXGI_MODE_ROTATION@@@Z
 *     ?GetMatchedPhysicalDisplayNoRef@CDWMDisplaySet@@QEBAPEBVCDWMDisplay@@PEBV2@@Z
 *     ?GetRotationAngle@CDWMDisplay@@QEBAHXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetCenter@CVisual@@QEAAXMM@Z
 *     ?SetRotation@CVisual@@QEAAXN@Z
 *     ?TransposeRectAroundCenter@@YA?AUtagRECT@@AEBU1@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDisplayDuplicateToExtendAnimatedVisual::CaptureAndPositionToExtendedDisplayLegacy(
        CDisplayDuplicateToExtendAnimatedVisual *this)
{
  __int64 v2; // rdx
  int v3; // esi
  __int64 v4; // rax
  CDWMDisplaySet *v5; // rcx
  struct D2D_RECT_U v6; // xmm6
  const struct CDWMDisplay *MatchedPhysicalDisplayNoRef; // rbx
  const struct CDWMDisplay *v8; // r14
  UINT32 v9; // eax
  UINT32 v10; // edx
  UINT32 v11; // ecx
  struct tagRECT *v12; // rax
  __int64 v13; // rbx
  enum DXGI_MODE_ROTATION v14; // edx
  int RotationAngle; // esi
  char *v16; // rbx
  __int64 v17; // rcx
  unsigned __int64 v19; // [rsp+38h] [rbp-19h] BYREF
  struct tagRECT v20; // [rsp+40h] [rbp-11h] BYREF
  struct D2D_RECT_U v21; // [rsp+50h] [rbp-1h] BYREF
  struct D2D_RECT_U v22; // [rsp+60h] [rbp+Fh] BYREF
  struct tagRECT v23; // [rsp+70h] [rbp+1Fh] BYREF

  if ( *((_QWORD *)this + 51) )
  {
    v19 = 0LL;
    GetDesktopID(1LL, (__int64)&v19);
    v2 = *((_QWORD *)this + 50);
    v3 = 0;
    v4 = *((_QWORD *)this + 51);
    v5 = (CDWMDisplaySet *)*((_QWORD *)this + 35);
    v23 = *(struct tagRECT *)(v2 + 56);
    v6 = *(struct D2D_RECT_U *)(v4 + 56);
    v21 = v6;
    MatchedPhysicalDisplayNoRef = CDWMDisplaySet::GetMatchedPhysicalDisplayNoRef(v5, (const struct CDWMDisplay *)v2);
    v8 = CDWMDisplaySet::GetMatchedPhysicalDisplayNoRef(
           *((CDWMDisplaySet **)this + 35),
           *((const struct CDWMDisplay **)this + 51));
    if ( v8 )
    {
      if ( MatchedPhysicalDisplayNoRef )
      {
        v9 = *((_DWORD *)MatchedPhysicalDisplayNoRef + 13);
        v10 = *((_DWORD *)MatchedPhysicalDisplayNoRef + 11);
        v11 = *((_DWORD *)MatchedPhysicalDisplayNoRef + 12);
        v22.left = *((_DWORD *)MatchedPhysicalDisplayNoRef + 10);
        v22.top = v10;
        v22.right = v11;
        v22.bottom = v9;
        v21.left = v22.left;
        v21.top = v10;
        v21.right = v11;
        v21.bottom = v9;
        v12 = CDisplayAnimatedVisual::ClipIntersection(
                &v20,
                &v21,
                &v22,
                (const struct tagRECT *)((char *)MatchedPhysicalDisplayNoRef + 56),
                (enum DXGI_MODE_ROTATION)*((_DWORD *)MatchedPhysicalDisplayNoRef + 62));
        v13 = *((_QWORD *)this + 51);
        v23 = *v12;
        v14 = *(_DWORD *)(v13 + 248);
        v21 = *(struct D2D_RECT_U *)(v13 + 40);
        v22 = *(struct D2D_RECT_U *)((char *)v8 + 40);
        v6 = (struct D2D_RECT_U)*CDisplayAnimatedVisual::ClipIntersection(
                                   &v20,
                                   &v22,
                                   &v21,
                                   (const struct tagRECT *)(v13 + 56),
                                   v14);
        v21 = v6;
        RotationAngle = CDWMDisplay::GetRotationAngle((CDWMDisplay *)v13);
        v3 = RotationAngle - CDWMDisplay::GetRotationAngle(v8);
        if ( (v3 + 360) % 180 == 90 )
        {
          v6 = (struct D2D_RECT_U)*TransposeRectAroundCenter(&v20, (const struct tagRECT *)&v21);
          *((_BYTE *)this + 496) = 1;
          v21 = v6;
        }
      }
    }
    v16 = (char *)this + 448;
    v17 = *((_QWORD *)this + 56);
    *((_QWORD *)this + 56) = 0LL;
    if ( v17 )
    {
      CBaseObject::Release((CBaseObject *)(v17 + 8));
    }
    CDisplayAnimatedVisual::CaptureAndAddVisual(
      this,
      v19,
      &v23,
      (const struct tagRECT *)&v21,
      (struct CAnimatedTransitionVisual **)this + 56);
    if ( v3 )
    {
      CVisual::SetRotation((CVisual *)(*(_QWORD *)v16 + 8LL), (double)v3);
      CVisual::SetCenter(
        (CVisual *)(*(_QWORD *)v16 + 8LL),
        (float)(_mm_cvtsi128_si32((__m128i)v6) + _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v6, 8))) * 0.5,
        (float)(_mm_cvtsi128_si32(_mm_srli_si128((__m128i)v6, 4)) + _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v6, 12)))
      * 0.5);
    }
  }
  return 0LL;
}
