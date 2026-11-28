/*
 * XREFs of ?PassThroughDragEnter@CDefView@@UEAAJPEAUIItem@@PEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802E5A00
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DragEnter@PassThroughDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802DCAB4 (-DragEnter@PassThroughDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragLeave@PassThroughDropTarget@@QEAAJXZ @ 0x1802DCCB4 (-DragLeave@PassThroughDropTarget@@QEAAJXZ.c)
 *     ?Init@PassThroughDropTarget@@QEAAJPEAUIItem@@PEAUIDataObject@@PEAUIDefViewDropTargetHelper@@@Z @ 0x1802E2A20 (-Init@PassThroughDropTarget@@QEAAJPEAUIItem@@PEAUIDataObject@@PEAUIDefViewDropTargetHelper@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::PassThroughDragEnter(
        CDefView *this,
        struct IItem *a2,
        struct IDataObject *a3,
        unsigned int a4,
        struct _POINTL a5,
        unsigned int *a6)
{
  char *v9; // rdi
  unsigned __int64 v10; // r15
  PassThroughDropTarget *v11; // rsi
  int v12; // eax
  unsigned int v13; // edi
  int v15; // ebx
  __int64 v16; // rdx
  PassThroughDropTarget *v17; // rsi
  __int64 v18; // r14
  __int64 v19; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v9 = (char *)this - 472;
  v10 = (unsigned __int64)this + 8;
  if ( a2 )
  {
    v11 = (CDefView *)((char *)this + 1496);
    v12 = PassThroughDropTarget::Init(
            (CDefView *)((char *)this + 1496),
            a2,
            a3,
            (struct IDefViewDropTargetHelper *)(v10 & -(__int64)(this != (CDefView *)472)));
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x35FC,
        (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
        (const char *)(unsigned int)v12);
      return v13;
    }
    *((_BYTE *)this + 1592) = 1;
    v15 = PassThroughDropTarget::DragEnter(v11, a3, a4, a5, a6);
    if ( v15 < 0 )
    {
      v16 = 13822LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
        (const char *)(unsigned int)v15);
      return (unsigned int)v15;
    }
  }
  else
  {
    v17 = (CDefView *)((char *)this + 1544);
    v18 = *((_QWORD *)this + 41);
    PassThroughDropTarget::DragLeave((CDefView *)((char *)this + 1544));
    *((_QWORD *)v17 + 5) = v10 & -(__int64)(v9 != 0LL);
    v19 = *((_QWORD *)v17 + 4);
    *((_QWORD *)v17 + 4) = v18;
    if ( v18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 8LL))(v18);
    if ( v19 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    *((_BYTE *)this + 1592) = 0;
    v15 = PassThroughDropTarget::DragEnter(v17, a3, a4, a5, a6);
    if ( v15 < 0 )
    {
      v16 = 13828LL;
      goto LABEL_6;
    }
  }
  return 0LL;
}
