/*
 * XREFs of ?SetBorderRegion@CLegacyNonClientBackground@@QEAAJAEBUtagRECT@@@Z
 * Callers:
 *     ?UpdateNCAreaGeometry@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?CreateRgnGeometryProxy@CCompositor@@QEAAJPEAPEAVCRgnGeometryProxy@@@Z
 *     ?DirtyForRebuild@CLegacyNonClientBackground@@AEAAXXZ
 *     ?reset@?$com_ptr_t@VCSolidRectangleInstruction@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Update@CRgnGeometryProxy@@QEAAJPEBUtagRECT@@I@Z
 */

__int64 __fastcall CLegacyNonClientBackground::SetBorderRegion(
        CLegacyNonClientBackground *this,
        const struct tagRECT *a2)
{
  CBaseObject **v2; // rdi
  __int64 v5; // rbx
  int RgnGeometryProxy; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (CBaseObject **)((char *)this + 272);
  if ( !*((_QWORD *)this + 34) )
  {
    v5 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6);
    wil::com_ptr_t<CSolidRectangleInstruction,wil::err_returncode_policy>::reset(v2);
    RgnGeometryProxy = CCompositor::CreateRgnGeometryProxy(v5, v2);
    if ( RgnGeometryProxy < 0 )
    {
      v7 = 84LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        (__int64)"clientcore\\windows\\dwm\\udwm\\legacynonclientbackground.cpp",
        (const char *)(unsigned int)RgnGeometryProxy);
      return (unsigned int)RgnGeometryProxy;
    }
    CLegacyNonClientBackground::DirtyForRebuild(this);
  }
  RgnGeometryProxy = CRgnGeometryProxy::Update(*v2, a2, 1u);
  if ( RgnGeometryProxy < 0 )
  {
    v7 = 88LL;
    goto LABEL_4;
  }
  return 0LL;
}
