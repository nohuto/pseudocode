/*
 * XREFs of ??1CoordMap@@QEAA@XZ
 * Callers:
 *     ??1CNineGridDrawListBrush@@UEAA@XZ
 *     ??_GCNineGridDrawListBrush@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$expandable_buffer_base@PEAVCOverlayContext@@$01@detail@@QEAA@XZ
 */

void __fastcall CoordMap::~CoordMap(CoordMap *this)
{
  char *v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax

  v2 = (char *)this + 368;
  v3 = (__int64)(*((_QWORD *)v2 + 1) - *(_QWORD *)v2) >> 4;
  if ( v3 )
  {
    *((_QWORD *)v2 + 1) -= 16 * v3;
  }
  detail::expandable_buffer_base<COverlayContext *,2>::~expandable_buffer_base<COverlayContext *,2>((void **)v2);
  v4 = (__int64)(*((_QWORD *)this + 24) - *((_QWORD *)this + 23)) >> 4;
  if ( v4 )
  {
    *((_QWORD *)this + 24) -= 16 * v4;
  }
  detail::expandable_buffer_base<COverlayContext *,2>::~expandable_buffer_base<COverlayContext *,2>((void **)this + 23);
  v5 = (__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 4;
  if ( v5 )
  {
    *((_QWORD *)this + 1) -= 16 * v5;
  }
  detail::expandable_buffer_base<COverlayContext *,2>::~expandable_buffer_base<COverlayContext *,2>((void **)this);
}
