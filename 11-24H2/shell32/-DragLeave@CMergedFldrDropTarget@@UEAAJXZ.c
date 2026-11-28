/*
 * XREFs of ?DragLeave@CMergedFldrDropTarget@@UEAAJXZ @ 0x1803EB550
 * Callers:
 *     ?Drop@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803EB660 (-Drop@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z @ 0x18002923C (-DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMergedFldrDropTarget::DragLeave(CMergedFldrDropTarget *this)
{
  IUnknown **v1; // rdi
  __int64 v3; // rcx
  _DWORD *v4; // rax
  void *v5; // rsi
  ITEMIDLIST *v6; // rcx

  v1 = (IUnknown **)((char *)this + 32);
  v3 = *((_QWORD *)this + 4);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 40LL))(v3);
    IUnknown_SetSite(*v1, 0LL);
    SafeRelease<IViewSettings>((__int64 *)v1);
  }
  if ( *((_QWORD *)this + 6) )
  {
    v4 = LocalAlloc(0x40u, 8uLL);
    v5 = v4;
    if ( v4 )
    {
      v4[1] = 0;
      *v4 = 0;
      DataObj_SetBlobWithIndex(*((struct IDataObject **)this + 6), word_180742636, v4, 8u);
      LocalFree(v5);
    }
    SafeRelease<IViewSettings>((__int64 *)this + 6);
  }
  v6 = (ITEMIDLIST *)*((_QWORD *)this + 9);
  *((_DWORD *)this + 16) = 0;
  ILFree(v6);
  *((_QWORD *)this + 9) = 0LL;
  return 0LL;
}
