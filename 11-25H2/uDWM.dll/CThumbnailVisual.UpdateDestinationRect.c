/*
 * XREFs of ?UpdateDestinationRect@CThumbnailVisual@@QEAAJXZ
 * Callers:
 *     ?ValidateVisual@CThumbnailVisual@@UEAAJXZ
 * Callees:
 *     ??$IntersectRectT@UD2D_POINTANDSIZE_L@@@@YAHPEAUD2D_POINTANDSIZE_L@@PEBU0@1@Z
 *     ?_HasBorder@CThumbnailVisual@@AEAA_NXZ
 *     ?_IsImmersiveIconic@CThumbnailVisual@@AEAA_NXZ
 *     ?_IsThumbnailCVIStatic@CThumbnailVisual@@AEAA_NXZ
 *     ?ClampToMaxTextureSizeImpl@CDesktopManager@@AEAA?AUD2D_SIZE_F@@KK@Z
 *     ?CreateRectangleGeometry@ResourceHelper@@SAJHHHHPEAPEAVCRectangleGeometryProxy@@@Z
 *     ?EnsureSecondaryWindowRepresentation@CThumbnailVisual@@QEAAJPEAPEAVCSecondaryWindowRepresentation@@@Z
 *     ?GetIconicHeight@CSecondaryWindowRepresentation@@QEAAHXZ
 *     ?GetIconicWidth@CSecondaryWindowRepresentation@@QEAAHXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetDirtyFlags@CThumbnailVisual@@UEAAXK@Z
 *     ?Update@CRectResourceProxy@@QEAAJAEBUD2D_RECT_F@@@Z
 *     ?Update@CSizeResourceProxy@@QEAAJAEBUD2D_SIZE_F@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CThumbnailVisual::UpdateDestinationRect(CThumbnailVisual *this)
{
  unsigned __int32 v2; // edi
  char IsImmersiveIconic; // r15
  bool IsThumbnailCVIStatic; // al
  __int64 v5; // rdx
  __m128i v6; // xmm6
  bool v7; // r9
  char v8; // r13
  FLOAT v9; // esi
  FLOAT v10; // r14d
  CRectResourceProxy *v11; // rcx
  signed __int32 v12; // eax
  __int64 v13; // rax
  CDesktopManager *v14; // rcx
  unsigned int v15; // r9d
  unsigned int v16; // r8d
  float *v17; // rax
  float IconicWidth; // xmm1_4
  float v19; // xmm2_4
  signed __int32 v20; // eax
  int v21; // r12d
  int v22; // r15d
  int v23; // r14d
  unsigned int v24; // esi
  struct CRectangleGeometryProxy **v25; // rbx
  signed __int32 v26; // eax
  CSecondaryWindowRepresentation *v28; // rcx
  _DWORD *v29; // r8
  int v30; // ecx
  __int32 v31; // eax
  int v32; // ecx
  int v33; // ecx
  __int32 v34; // eax
  int v35; // ecx
  signed __int32 v36; // eax
  FLOAT v37; // xmm2_4
  CSecondaryWindowRepresentation *v38; // r9
  int IconicHeight; // eax
  int v40; // r10d
  FLOAT v41; // xmm1_4
  CSecondaryWindowRepresentation *v42; // rcx
  CSecondaryWindowRepresentation *v43; // rcx
  int v44; // eax
  CRectResourceProxy *v45; // rcx
  signed __int32 v46; // eax
  signed __int32 RectangleGeometry; // eax
  FLOAT v48; // edx
  int v49; // r8d
  int v50; // ecx
  FLOAT v51; // r8d
  FLOAT v52; // ecx
  D2D_SIZE_F v53; // [rsp+38h] [rbp-39h] BYREF
  unsigned int v54[4]; // [rsp+48h] [rbp-29h] BYREF
  struct D2D_RECT_F v55; // [rsp+58h] [rbp-19h] BYREF
  __m128i v56; // [rsp+68h] [rbp-9h] BYREF
  struct D2D_RECT_F v57; // [rsp+78h] [rbp+7h] BYREF

  v2 = 0;
  IsImmersiveIconic = CThumbnailVisual::_IsImmersiveIconic(this);
  IsThumbnailCVIStatic = CThumbnailVisual::_IsThumbnailCVIStatic(this);
  v5 = *((_QWORD *)this + 41);
  v6 = 0LL;
  v7 = IsThumbnailCVIStatic;
  v56 = 0LL;
  v8 = *(_BYTE *)(v5 + 34);
  if ( !v8 )
  {
    if ( v5 )
    {
      v29 = *(_DWORD **)(v5 + 16);
      if ( v29 )
      {
        v30 = 0;
        v56.m128i_i32[0] = -*((_DWORD *)this + 16);
        v56.m128i_i32[1] = -*((_DWORD *)this + 17);
        if ( v29[57] - v29[55] >= 0 )
        {
          v30 = v29[57] - v29[55];
        }
        v31 = v56.m128i_i32[2];
        v32 = v30 - v29[68] - v29[67];
        if ( v32 > 0 )
        {
          v31 = v32;
        }
        v33 = 0;
        v56.m128i_i32[2] = v31;
        if ( v29[58] - v29[56] >= 0 )
        {
          v33 = v29[58] - v29[56];
        }
        v34 = v56.m128i_i32[3];
        v35 = v33 - v29[70] - v29[69];
        if ( v35 > 0 )
        {
          v34 = v35;
        }
        v56.m128i_i32[3] = v34;
        v6 = _mm_loadu_si128(&v56);
      }
    }
  }
  if ( v7 )
  {
    *((__m128i *)this + 30) = v6;
    return v2;
  }
  if ( *((_QWORD *)this + 45) && *((_QWORD *)this + 46) )
  {
    v9 = *((float *)this + 18);
    v10 = *((float *)this + 19);
    v55.right = v9;
    v55.bottom = v10;
    *(_QWORD *)&v55.left = 0LL;
    if ( !v8 && v5 && *(_QWORD *)(v5 + 16) && (*(_DWORD *)(v5 + 36) & 0x100000) != 0 && *((_BYTE *)this + 434) )
    {
      CThumbnailVisual::SetDirtyFlags(this, 0x10000);
    }
    if ( IsImmersiveIconic )
    {
      v36 = CThumbnailVisual::EnsureSecondaryWindowRepresentation(this, 0LL);
      v2 = v36;
      if ( v36 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v36, 0x3FCu, 0LL);
        return v2;
      }
      v37 = (float)(SLODWORD(v9) / 2
                  - (int)CSecondaryWindowRepresentation::GetIconicWidth(*((CSecondaryWindowRepresentation **)this + 42))
                  / 2);
      v57.left = v37;
      IconicHeight = CSecondaryWindowRepresentation::GetIconicHeight(v38);
      v41 = (float)(SLODWORD(v10) / v40 - IconicHeight / v40);
      v57.top = v41;
      v57.right = (float)(int)CSecondaryWindowRepresentation::GetIconicWidth(v42) + v37;
      v44 = CSecondaryWindowRepresentation::GetIconicHeight(v43);
      v45 = (CRectResourceProxy *)*((_QWORD *)this + 45);
      v57.bottom = (float)v44 + v41;
      v46 = CRectResourceProxy::Update(v45, &v57);
      v2 = v46;
      if ( v46 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v46, 0x404u, 0LL);
        return v2;
      }
    }
    else
    {
      v11 = (CRectResourceProxy *)*((_QWORD *)this + 45);
      v57.left = 0.0;
      v57.top = 0.0;
      v57.right = (float)SLODWORD(v9) + 0.0;
      v57.bottom = (float)SLODWORD(v10) + 0.0;
      v12 = CRectResourceProxy::Update(v11, &v57);
      v2 = v12;
      if ( v12 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v12, 0x40Fu, 0LL);
        return v2;
      }
    }
    v13 = *((_QWORD *)this + 53);
    if ( !v13 || !*((_BYTE *)this + 434) )
    {
      v14 = 0LL;
      v53 = 0LL;
      if ( IsImmersiveIconic )
      {
        IconicWidth = (float)(int)CSecondaryWindowRepresentation::GetIconicWidth(*((CSecondaryWindowRepresentation **)this
                                                                                 + 42));
        v53.width = IconicWidth;
        v19 = (float)(int)CSecondaryWindowRepresentation::GetIconicHeight(v28);
      }
      else
      {
        if ( v13 )
        {
          v15 = 0;
          v14 = (CDesktopManager *)(unsigned int)(*((_DWORD *)this + 69) - *((_DWORD *)this + 67));
          v16 = 0;
          if ( (int)v14 >= 0 )
          {
            v15 = *((_DWORD *)this + 69) - *((_DWORD *)this + 67);
          }
          if ( *((_DWORD *)this + 68) - *((_DWORD *)this + 66) >= 0 )
          {
            v16 = *((_DWORD *)this + 68) - *((_DWORD *)this + 66);
          }
        }
        else
        {
          v15 = LODWORD(v10);
          v16 = LODWORD(v9);
        }
        v17 = (float *)CDesktopManager::ClampToMaxTextureSizeImpl(v14, (float *)v54, v16, v15);
        IconicWidth = *v17;
        v19 = v17[1];
        v53.width = *v17;
      }
      v53.height = v19;
      if ( !*((_BYTE *)this + 434)
        || (*((float *)this + 109) != IconicWidth || *((float *)this + 110) != v19)
        && (*(_DWORD *)(*((_QWORD *)this + 41) + 36LL) & 0x100000) == 0 )
      {
        v20 = CSizeResourceProxy::Update(*((CSizeResourceProxy **)this + 46), &v53);
        v2 = v20;
        if ( v20 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v20, 0x42Du, 0LL);
          return v2;
        }
        *(D2D_SIZE_F *)((char *)this + 436) = v53;
        *((_BYTE *)this + 434) = 1;
      }
    }
    *(_OWORD *)v54 = 0LL;
    if ( v8 )
    {
      *(struct D2D_RECT_F *)v54 = v55;
    }
    else
    {
      IntersectRectT<D2D_POINTANDSIZE_L>(v54, &v55, v56.m128i_i32);
    }
    if ( CThumbnailVisual::_HasBorder(this) && *((_QWORD *)this + 48) )
    {
      v24 = v54[3];
      v23 = v54[2];
      v22 = v54[1];
      v21 = v54[0];
      RectangleGeometry = ResourceHelper::CreateRectangleGeometry(
                            v54[0],
                            v54[1],
                            v54[2],
                            v54[3],
                            (struct CRectangleGeometryProxy **)this + 48);
      v2 = RectangleGeometry;
      if ( RectangleGeometry < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, RectangleGeometry, 0x443u, 0LL);
        return v2;
      }
      v48 = *((float *)this + 111);
      v49 = *((_DWORD *)this + 18);
      v50 = *((_DWORD *)this + 19);
      v55.left = v48;
      v55.top = v48;
      LODWORD(v51) = v49 - 2 * LODWORD(v48);
      LODWORD(v52) = v50 - 2 * LODWORD(v48);
      v55.right = v51;
      v55.bottom = v52;
      if ( SLODWORD(v51) <= 0 || SLODWORD(v52) <= 0 )
      {
        goto LABEL_20;
      }
      if ( v8 )
      {
        v21 = LODWORD(v48);
        v22 = LODWORD(v48);
        v23 = LODWORD(v51);
        v24 = LODWORD(v52);
        goto LABEL_20;
      }
      IntersectRectT<D2D_POINTANDSIZE_L>(v54, &v55, v56.m128i_i32);
    }
    v21 = v54[0];
    v22 = v54[1];
    v23 = v54[2];
    v24 = v54[3];
LABEL_20:
    *((struct D2D_RECT_F *)this + 28) = v55;
    *((__m128i *)this + 30) = v6;
    v25 = (struct CRectangleGeometryProxy **)((char *)this + 376);
    if ( *v25 )
    {
      v26 = ResourceHelper::CreateRectangleGeometry(v21, v22, v23, v24, v25);
      v2 = v26;
      if ( v26 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v26, 0x45Cu, 0LL);
      }
    }
  }
  return v2;
}
