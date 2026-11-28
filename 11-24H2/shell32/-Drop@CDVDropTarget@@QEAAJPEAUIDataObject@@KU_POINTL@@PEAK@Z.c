/*
 * XREFs of ?Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18018E6A4
 * Callers:
 *     ?Drop@CDefView@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802DCF10 (-Drop@CDefView@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?IsSafeToDrop@CDefView@@UEAAHPEAUIDataObject@@H@Z @ 0x18008DA60 (-IsSafeToDrop@CDefView@@UEAAHPEAUIDataObject@@H@Z.c)
 *     ?Release@CDefView@@UEAAKXZ @ 0x1800A2A00 (-Release@CDefView@@UEAAKXZ.c)
 *     ??$DVDropTargetDrop@AEBKAEAKAEAKAEAJAEAJAEAPEAUIItem@@@DefViewTelemetry@@SAXAEBKAEAK1AEAJ2AEAPEAUIItem@@@Z @ 0x18018E9D4 (--$DVDropTargetDrop@AEBKAEAKAEAKAEAJAEAJAEAPEAUIItem@@@DefViewTelemetry@@SAXAEBKAEAK1AEAJ2AEAPEA.c)
 *     ?_AlterEffect@CDefView@@AEAAXKPEAKI@Z @ 0x18018EA9C (-_AlterEffect@CDefView@@AEAAXKPEAKI@Z.c)
 *     ?IsMoveInSameFolder@CDefView@@UEAAJXZ @ 0x18018EB60 (-IsMoveInSameFolder@CDefView@@UEAAJXZ.c)
 *     ?_SameViewMoveIcons@CDefView@@AEAAXXZ @ 0x1801BAF9C (-_SameViewMoveIcons@CDefView@@AEAAXXZ.c)
 *     ?DragLeave@CDVDropTarget@@QEAAJXZ @ 0x180228F90 (-DragLeave@CDVDropTarget@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_GetItemAfterInsertMark@CDVDropTarget@@AEAAJPEAPEAUIChildId@@@Z @ 0x1802EEDC4 (-_GetItemAfterInsertMark@CDVDropTarget@@AEAAJPEAPEAUIChildId@@@Z.c)
 *     ?_PerformDrop@CDVDropTarget@@AEAAXPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@KU_POINTL@@PEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1802F0760 (-_PerformDrop@CDVDropTarget@@AEAAXPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@KU_POINTL@@PEFBU.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDVDropTarget::Drop(
        CDVDropTarget *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  char *v5; // rsi
  __int64 v8; // rcx
  struct _POINTL v9; // rbx
  const struct _ITEMID_CHILD *v10; // rdi
  unsigned int v11; // edx
  int (__fastcall ***v12)(_QWORD, GUID *, IUnknown **); // rcx
  const struct _ITEMID_CHILD *v13; // rax
  struct IDropTarget *v14; // r15
  unsigned int v15; // r13d
  __int64 v16; // rcx
  unsigned int v18; // [rsp+40h] [rbp-31h] BYREF
  struct IDataObject *v19; // [rsp+48h] [rbp-29h]
  struct IChildId *v20; // [rsp+50h] [rbp-21h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp-19h] BYREF
  unsigned int v22; // [rsp+60h] [rbp-11h] BYREF
  struct _POINTL v23; // [rsp+68h] [rbp-9h] BYREF

  v5 = (char *)this - 544;
  v19 = a2;
  v22 = a3;
  v23 = a4;
  _InterlockedIncrement((volatile signed __int32 *)this - 1);
  IUnknown_Set((IUnknown **)this, (IUnknown *)a2);
  v8 = *((_QWORD *)v5 + 162);
  v9 = v23;
  v10 = 0LL;
  *((struct _POINTL *)v5 + 96) = v23;
  if ( v8 )
    (*(void (__fastcall **)(__int64, _QWORD, char *, __int64, char *))(*(_QWORD *)v8 + 112LL))(
      v8,
      0LL,
      v5 + 768,
      1LL,
      v5 + 768);
  v11 = *((_DWORD *)this + 15);
  v18 = *a5;
  CDefView::_AlterEffect((CDefView *)v5, v11, a5, 3u);
  if ( (*((_BYTE *)this + 60) & 1) != 0 && *a5 == 2 && !(unsigned int)CDefView::IsMoveInSameFolder((CDefView *)(v5 + 8)) )
  {
    v20 = 0LL;
    CDVDropTarget::_GetItemAfterInsertMark(this, &v20);
    CDefView::_SameViewMoveIcons((CDefView *)v5);
    v12 = (int (__fastcall ***)(_QWORD, GUID *, IUnknown **))*((_QWORD *)this + 5);
    punk = 0LL;
    if ( v12 && (**v12)(v12, &GUID_e0eecf93_8b48_44af_a377_07852487b85c, &punk) >= 0 )
    {
      IUnknown_SetSite(punk, (IUnknown *)v5);
      if ( v20 )
        v13 = (const struct _ITEMID_CHILD *)(*(__int64 (__fastcall **)(struct IChildId *))(*(_QWORD *)v20 + 24LL))(v20);
      else
        v13 = 0LL;
      CDVDropTarget::_PerformDrop(this, *((HWND *)v5 + 89), *((struct IDropTarget **)this + 5), a2, v22, v9, v13, a5);
      IUnknown_SetSite(punk, 0LL);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    SetForegroundWindow(*((HWND *)v5 + 89));
    *a5 = 0;
    SafeRelease<IViewSettings>((__int64 *)&v20);
  }
  else
  {
    v14 = (struct IDropTarget *)*((_QWORD *)this + 5);
    if ( v14 && *((_DWORD *)this + 14) )
    {
      *((_QWORD *)this + 5) = 0LL;
      v15 = v22;
      *((_DWORD *)v5 + 222) |= 2u;
      CDefView::_AlterEffect((CDefView *)v5, v15, a5, 3u);
      v16 = *((_QWORD *)v5 + 132);
      if ( v16 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 32LL))(v16);
      IUnknown_SetSite(v14, (IUnknown *)v5);
      if ( (unsigned int)CDefView::IsSafeToDrop((CDefView *)(v5 + 480), v19, 1) )
      {
        v20 = 0LL;
        CDVDropTarget::_GetItemAfterInsertMark(this, &v20);
        if ( v20 )
          v10 = (const struct _ITEMID_CHILD *)(*(__int64 (__fastcall **)(struct IChildId *))(*(_QWORD *)v20 + 24LL))(v20);
        CDVDropTarget::_PerformDrop(this, *((HWND *)v5 + 89), v14, v19, v15, v9, v10, a5);
        SafeRelease<IViewSettings>((__int64 *)&v20);
      }
      else
      {
        ((void (__fastcall *)(struct IDropTarget *))v14->lpVtbl[1].Release)(v14);
      }
      IUnknown_SetSite(v14, 0LL);
      ((void (__fastcall *)(struct IDropTarget *))v14->lpVtbl->Release)(v14);
      *((_DWORD *)v5 + 222) &= ~2u;
    }
    else
    {
      *a5 = 0;
    }
  }
  DefViewTelemetry::DVDropTargetDrop<unsigned long const &,unsigned long &,unsigned long &,long &,long &,IItem * &>(
    (unsigned int)&v18,
    (_DWORD)a5,
    (unsigned int)&v22,
    (unsigned int)&v23,
    (__int64)&v23.y,
    (__int64)this + 8);
  CDVDropTarget::DragLeave(this);
  CDefView::Release((CDefView *)v5);
  return 0LL;
}
