/*
 * XREFs of ?OnRepresentationUpdated@CSecondaryWindowRepresentation@@QEAAJXZ
 * Callers:
 *     ?Initialize@CSecondaryWindowRepresentation@@IEAAJU?$TMILFlagsEnum@W4FlagsEnum@SWRUsage@@@@PEAUISecondaryWindowRepresentationChangedListener@@PEAVCWindowData@@HW4DEVICE_SCALE_FACTOR@@@Z
 *     ?NotifyRepresentationChanged@CWindowData@@QEAAJXZ
 * Callees:
 *     ?ChangeSecondaryWindowRepresentation@CWindowData@@QEAAJPEAVCSecondaryWindowRepresentation@@PEAVCWindowRepresentation@@@Z
 *     ?Create@CImmersiveWindowIconic@@SAJPEAVCWindowData@@HW4DEVICE_SCALE_FACTOR@@_NPEAPEAV1@@Z
 *     ?GetIdealWindowRepresentation@CWindowData@@QEAAX_NPEAVCWindowRepresentation@@@Z
 *     ?GetRepresentationWindowData@CWindowRepresentation@@QEBAPEAVCWindowData@@XZ
 *     ?IsImmersiveWindow@CWindowData@@QEBA_NXZ
 *     ?IsSimpleClientArea@CWindowData@@QEAA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnMarginsOrSizeUpdated@CSecondaryWindowRepresentation@@QEAAXXZ
 *     ?OnRootVisualChanged@CThumbnailVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 *     ?OnSourceConstantAlphaUpdated@CSecondaryWindowRepresentation@@QEAAJXZ
 *     ?PropagateDirtyChildren@CVisual@@QEAAXXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?ReleaseAllResources@CSecondaryWindowRepresentation@@AEAAXXZ
 *     ?SetDirtyFlags@CSecondaryWindowRepresentation@@AEAAXK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSecondaryWindowRepresentation::OnRepresentationUpdated(CSecondaryWindowRepresentation *this)
{
  CWindowData *v2; // rcx
  unsigned __int32 v3; // edi
  int v4; // edx
  CWindowData **v5; // r14
  char v6; // si
  __m128i v7; // xmm6
  char v8; // r15
  signed __int32 v9; // eax
  signed __int32 v10; // eax
  char v11; // bp
  CWindowData *RepresentationWindowData; // rax
  CThumbnailVisual *v13; // rcx
  void (__fastcall *v14)(CThumbnailVisual *, const struct CSecondaryWindowRepresentation *); // rax
  CVisual *v15; // rcx
  CBaseObject *v17; // rcx
  CWindowData *v18; // rax
  CBaseObject *v19; // rcx
  signed __int32 v20; // eax
  __m128i v21; // [rsp+30h] [rbp-38h] BYREF

  v2 = (CWindowData *)*((_QWORD *)this + 4);
  v3 = 0;
  if ( v2 && !*((_BYTE *)this + 161) )
  {
    v4 = *((_DWORD *)this + 10);
    v5 = (CWindowData **)((char *)this + 64);
    v6 = 1;
    v7 = *((__m128i *)this + 4);
    v21 = v7;
    if ( (v4 & 0x800) != 0 )
    {
      *((_DWORD *)this + 18) = 3;
      *v5 = v2;
    }
    else
    {
      CWindowData::GetIdealWindowRepresentation(
        v2,
        (v4 & 0x20) != 0,
        (CSecondaryWindowRepresentation *)((char *)this + 64));
    }
    v8 = 0;
    if ( (CWindowData *)v7.m128i_i64[0] != *v5 || _mm_cvtsi128_si32(_mm_srli_si128(v7, 8)) != *((_DWORD *)this + 18) )
    {
      CSecondaryWindowRepresentation::ReleaseAllResources(this);
      v8 = 1;
      if ( *((_DWORD *)this + 18) == 3 && CWindowData::IsImmersiveWindow(*((CWindowData **)this + 4)) )
      {
        v19 = (CBaseObject *)*((_QWORD *)this + 47);
        if ( v19 )
        {
          CBaseObject::Release(v19);
          *((_QWORD *)this + 47) = 0LL;
        }
        v20 = CImmersiveWindowIconic::Create(
                *((HWND **)this + 4),
                *((_DWORD *)this + 41),
                *((_DWORD *)this + 30),
                (*((_DWORD *)this + 10) & 0x1000) != 0,
                (struct CImmersiveWindowIconic **)this + 47);
        v3 = v20;
        if ( v20 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v20, 0x1C2u, 0LL);
          return v3;
        }
      }
      v9 = CWindowData::ChangeSecondaryWindowRepresentation(
             *((CWindowData **)this + 4),
             (__m128i *)this,
             (struct CWindowRepresentation *)&v21);
      v3 = v9;
      if ( v9 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0x1C5u, 0LL);
        return v3;
      }
      v10 = CSecondaryWindowRepresentation::OnSourceConstantAlphaUpdated(this);
      v3 = v10;
      if ( v10 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0x1C6u, 0LL);
        return v3;
      }
    }
    v11 = *((_BYTE *)this + 336);
    RepresentationWindowData = CWindowRepresentation::GetRepresentationWindowData((CSecondaryWindowRepresentation *)((char *)this + 64));
    if ( !CWindowData::IsSimpleClientArea(RepresentationWindowData)
      || *((_QWORD *)this + 6)
      || (v18 = CWindowRepresentation::GetRepresentationWindowData((CSecondaryWindowRepresentation *)((char *)this + 64)),
          CWindowData::IsImmersiveWindow(v18)) )
    {
      v6 = 0;
    }
    *((_BYTE *)this + 336) = v6;
    if ( !v8 )
    {
      if ( !v11 && !v6 )
      {
        return v3;
      }
      v17 = (CBaseObject *)*((_QWORD *)this + 38);
      if ( v17 )
      {
        CBaseObject::Release(v17);
        *((_QWORD *)this + 38) = 0LL;
      }
    }
    if ( (*((_BYTE *)this + 40) & 2) != 0 )
    {
      v13 = (CThumbnailVisual *)*((_QWORD *)this + 21);
      v14 = *(void (__fastcall **)(CThumbnailVisual *, const struct CSecondaryWindowRepresentation *))(*(_QWORD *)v13 + 16LL);
      if ( v14 == CThumbnailVisual::OnRootVisualChanged )
      {
        CThumbnailVisual::OnRootVisualChanged(v13, this);
      }
      else
      {
        v14(v13, this);
      }
    }
    CSecondaryWindowRepresentation::SetDirtyFlags(this, 4);
    v15 = (CVisual *)*((_QWORD *)CWindowRepresentation::GetRepresentationWindowData((CSecondaryWindowRepresentation *)((char *)this + 64))
                     + 55);
    if ( v15 )
    {
      CVisual::PropagateDirtyChildren(v15);
    }
    CSecondaryWindowRepresentation::OnMarginsOrSizeUpdated(this);
  }
  return v3;
}
