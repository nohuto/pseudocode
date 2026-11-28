/*
 * XREFs of ?PassThroughDragLeave@CDefView@@UEAAJPEAUIItem@@@Z @ 0x1802EBB30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DragLeave@PassThroughDropTarget@@QEAAJXZ @ 0x1802E12B4 (-DragLeave@PassThroughDropTarget@@QEAAJXZ.c)
 */

__int64 __fastcall CDefView::PassThroughDragLeave(CDefView *this, struct IItem *a2)
{
  int v3; // edi
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    v3 = PassThroughDropTarget::DragLeave((CDefView *)((char *)this + 1496));
    if ( v3 < 0 )
    {
      v4 = 13921LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v4,
        (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
        (const char *)(unsigned int)v3);
      return (unsigned int)v3;
    }
  }
  else
  {
    v3 = PassThroughDropTarget::DragLeave((CDefView *)((char *)this + 1544));
    if ( v3 < 0 )
    {
      v4 = 13925LL;
      goto LABEL_4;
    }
  }
  *((_BYTE *)this + 1592) = 0;
  return 0LL;
}
