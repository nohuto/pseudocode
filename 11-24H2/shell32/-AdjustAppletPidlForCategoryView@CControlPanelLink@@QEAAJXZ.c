/*
 * XREFs of ?AdjustAppletPidlForCategoryView@CControlPanelLink@@QEAAJXZ @ 0x180359F50
 * Callers:
 *     ?_BeginDrag@CControlPanelLink@@AEAAJXZ @ 0x18035A0A0 (-_BeginDrag@CControlPanelLink@@AEAAJXZ.c)
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18035B940 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?CPL_AdjustPidlForCategoryView@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@_NW4tagCPCAT@@PEAPEAU1@@Z @ 0x1803230A0 (-CPL_AdjustPidlForCategoryView@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@_NW4tagCPCAT@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall CControlPanelLink::AdjustAppletPidlForCategoryView(CControlPanelLink *this)
{
  int v1; // edi
  unsigned int v3; // r8d
  char v4; // dl
  const ITEMIDLIST *v5; // rcx
  struct _ITEMIDLIST_RELATIVE *v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( *((_DWORD *)this + 54) == 2 && !*((_BYTE *)this + 344) )
  {
    if ( !*((_QWORD *)this + 29) )
      CPL_AdjustPidlForCategoryView(
        *((const ITEMIDLIST **)this + 28),
        1,
        0xFFFFFFFF,
        (struct _ITEMIDLIST_RELATIVE **)this + 29);
    v3 = *((_DWORD *)this + 87);
    v4 = *((_BYTE *)this + 345);
    v5 = (const ITEMIDLIST *)*((_QWORD *)this + 28);
    v7 = 0LL;
    v1 = CPL_AdjustPidlForCategoryView(v5, v4, v3, &v7);
    if ( v1 >= 0 )
    {
      ILFree(*((LPITEMIDLIST *)this + 28));
      *((_QWORD *)this + 28) = v7;
      *((_BYTE *)this + 344) = 1;
    }
  }
  return (unsigned int)v1;
}
