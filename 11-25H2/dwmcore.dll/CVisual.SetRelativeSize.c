/*
 * XREFs of ?SetRelativeSize@CVisual@@QEAAXMM@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 *     ?SetProperty@CVisual@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callees:
 *     ?FindSlot@AllocatedStorage@CSparseStorage@@AEBAPEAVDataInfo@2@I@Z
 *     ?InvalidateAnimationSources@CResource@@IEAAXI@Z
 *     ?NotifyVector2PropertyChanged@CPropertyChangeResource@@IEBAJIAEBUD2DVector2@@@Z
 *     ?OnOuterTransformChanged@CVisual@@AEAAXXZ
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 *     ?SetData@CSparseStorage@@QEAAXIIPEBX@Z
 */

// local variable allocation has failed, the output may be wrong!
void __fastcall CVisual::SetRelativeSize(CVisual *this, double a2, double a3)
{
  struct CSparseStorage::AllocatedStorage **v3; // r11
  __int64 v4; // r10
  int v6; // edx
  int v7; // r9d
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // [rsp+50h] [rbp+8h] BYREF

  v3 = (struct CSparseStorage::AllocatedStorage **)((char *)this + 224);
  v4 = *((_QWORD *)this + 28);
  v6 = 3;
  v7 = *(_DWORD *)(v4 + 4);
  if ( (v7 & 0x20000000) != 0 )
  {
    v8 = *(_QWORD *)((char *)CSparseStorage::AllocatedStorage::FindSlot(
                               *((CSparseStorage::AllocatedStorage **)this + 28),
                               3)
                   + 4);
  }
  else
  {
    v8 = 0LL;
  }
  v9 = v8;
  if ( *(float *)&v8 != *(float *)&a2 || *((float *)&v9 + 1) != *(float *)&a3 )
  {
    v9 = _mm_unpacklo_ps(*(__m128 *)&a2, *(__m128 *)&a3).m128_u64[0];
    if ( v9 == *(_QWORD *)&`CVisual::SetRelativeLayoutSizeInternal'::`2'::sc_defaultValue )
    {
      *(_DWORD *)(v4 + 4) = v7 & 0xDFFFFFFF;
    }
    else
    {
      CSparseStorage::SetData(v3, v6, 8u, &v9);
    }
    CVisual::PropagateFlags(this, 5u);
    CVisual::OnOuterTransformChanged(this);
    v9 = __PAIR64__(LODWORD(a3), LODWORD(a2));
    CPropertyChangeResource::NotifyVector2PropertyChanged(this, 0x1Fu, (const struct D2DVector2 *)&v9);
    CResource::InvalidateAnimationSources(this, 31);
  }
}
