/*
 * XREFs of ?_RemoveBorderShadowAtlas@CAccent@@IEAAJXZ
 * Callers:
 *     ?UpdateAccentPolicy@CAccent@@QEAAJPEBUtagRECT@@PEBUACCENT_POLICY@@PEAVCBaseGeometryProxy@@@Z
 * Callees:
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CAccent::_RemoveBorderShadowAtlas(CAccent *this)
{
  struct CVisualProxy **v1; // rdx
  int v4; // edi
  __int64 v5; // rdx
  CBaseObject *v6; // rcx
  CBaseObject *v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (struct CVisualProxy **)*((_QWORD *)this + 43);
  if ( !v1 )
  {
    return 0LL;
  }
  v4 = CContainerVisual::RemoveChild(*((CContainerVisual **)this + 44), v1);
  if ( v4 >= 0 )
  {
    v4 = CContainerVisual::RemoveChild(this, *((struct CVisualProxy ***)this + 44));
    if ( v4 >= 0 )
    {
      v6 = (CBaseObject *)*((_QWORD *)this + 44);
      if ( v6 )
      {
        CBaseObject::Release(v6);
        *((_QWORD *)this + 44) = 0LL;
      }
      v7 = (CBaseObject *)*((_QWORD *)this + 43);
      if ( v7 )
      {
        CBaseObject::Release(v7);
        *((_QWORD *)this + 43) = 0LL;
      }
      return 0LL;
    }
    v5 = 903LL;
  }
  else
  {
    v5 = 902LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    (__int64)"clientcore\\windows\\dwm\\udwm\\accent.cpp",
    (const char *)(unsigned int)v4);
  return (unsigned int)v4;
}
