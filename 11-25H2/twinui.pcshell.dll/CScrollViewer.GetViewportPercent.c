/*
 * XREFs of ?GetViewportPercent@CScrollViewer@@UEAANXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetTotalRect@CScrollViewer@@AEAA?AUCRect@Geometry@@XZ
 *     ?_GetVisibleRect@CScrollViewer@@AEAA?AUCRect@Geometry@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

double __fastcall CScrollViewer::GetViewportPercent(CScrollViewer *this)
{
  __int64 (__fastcall *v2)(Geometry::CRect *); // rdi
  __int64 VisibleRect; // rax
  double v4; // xmm6_8
  __int64 TotalRect; // rax
  _BYTE v7[16]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v8[16]; // [rsp+30h] [rbp-38h] BYREF

  v2 = Geometry::CRect::GetWidth;
  if ( !(*(unsigned __int8 (__fastcall **)(CScrollViewer *))(*(_QWORD *)this + 96LL))(this) )
  {
    v2 = Geometry::CRect::GetHeight;
  }
  if ( !(*(unsigned __int8 (__fastcall **)(CScrollViewer *))(*(_QWORD *)this + 64LL))(this) )
  {
    return DOUBLE_100_0;
  }
  VisibleRect = CScrollViewer::_GetVisibleRect((__int64)this - 208, (__int64)v7);
  v4 = (double)(int)v2((Geometry::CRect *)VisibleRect);
  TotalRect = CScrollViewer::_GetTotalRect((__int64)this - 208, (__int64)v8);
  return v4 * 100.0 / (double)(int)v2((Geometry::CRect *)TotalRect);
}
