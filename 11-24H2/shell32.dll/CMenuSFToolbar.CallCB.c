/*
 * XREFs of ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z
 * Callers:
 *     ?_DefWindowProc@CMenuSFToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_FillDPA@CMenuSFToolbar@@MEAAXK@Z
 *     ?_FillToolbar@CMenuSFToolbar@@MEAAXXZ
 *     ?_FilterPidl@CMenuSFToolbar@@MEAAHPEFBU_ITEMID_CHILD@@@Z
 *     ?_FindMinPromotedItems@CMenuSFToolbar@@IEAAXH@Z
 *     ?_GetBitmap@CMenuSFToolbar@@MEAAHHPEAVIBDATA@@H@Z
 *     ?_GetInfo@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUtagSMINFO@@@Z
 *     ?_LoadOrderStream@CMenuSFToolbar@@MEAAJXZ
 *     ?_MergeSeparator@CMenuSFToolbar@@IEAAXPEAU_DPA@@0@Z
 *     ?_NotifyBulkOperation@CMenuSFToolbar@@MEAAXH@Z
 *     ?_OnDefaultContextCommand@CMenuSFToolbar@@MEAAXH@Z
 *     ?_OnDragBegin@CMenuSFToolbar@@MEAAXHK@Z
 *     ?_OnFSNotifyAdd@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z
 *     ?_OnNotify@CMenuSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z
 *     ?_OnShowComplete@CMenuSFToolbar@@IEAAXXZ
 *     ?_SaveOrderStream@CMenuSFToolbar@@MEAAJXZ
 *     ?GetObjectDDT@CMenuSFToolbar@@UEAAJ_KAEBU_GUID@@PEAPEAX@Z
 *     ?HitTestDDT@CMenuSFToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z
 *     ?OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z
 *     ?OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z
 *     ?v_CallCBItem@CMenuSFToolbar@@MEAAJHI_K_J@Z
 *     ?v_ExecItem@CMenuSFToolbar@@MEAAJH@Z
 *     ?v_GetInfoTip@CMenuSFToolbar@@MEAAJHPEAGI@Z
 *     ?v_GetSubMenu@CMenuSFToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z
 *     ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z
 *     ?v_NewItem@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@@Z
 *     ?v_OnOpen@CMenuSFToolbar@@MEAAJHH@Z
 *     ?v_SendMenuNotification@CMenuSFToolbar@@UEAAXIH@Z
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ?_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CMenuSFToolbar::CallCB(
        CMenuSFToolbar *this,
        ITEMIDLIST *a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5)
{
  int v10; // ebx
  const ITEMIDLIST *ID; // rax
  ITEMIDLIST *v12; // rax
  const ITEMIDLIST *v13; // rcx
  HRESULT v14; // esi
  __int64 v15; // rcx
  int v16[4]; // [rsp+30h] [rbp-51h] BYREF
  _DWORD v17[6]; // [rsp+40h] [rbp-41h] BYREF
  int v18; // [rsp+58h] [rbp-29h]
  int v19; // [rsp+5Ch] [rbp-25h]
  int v20; // [rsp+60h] [rbp-21h]
  __int64 v21; // [rsp+68h] [rbp-19h]
  LPCITEMIDLIST pidl; // [rsp+70h] [rbp-11h]
  LPITEMIDLIST v23; // [rsp+78h] [rbp-9h]
  void *ppv[2]; // [rsp+80h] [rbp-1h] BYREF

  if ( !*(_QWORD *)(*((_QWORD *)this + 52) + 288LL) )
  {
    return 1LL;
  }
  memset_0(v17, 0, 0x50uLL);
  v16[0] = 0;
  v10 = 1;
  v17[0] = 1;
  if ( a2 )
  {
    ppv[0] = *((void **)this + 27);
    pidl = (LPCITEMIDLIST)*((_QWORD *)this + 26);
    v23 = a2;
    if ( (int)CSFToolbar::_GetButtonFromPidl(this, (const struct _ITEMID_CHILD *)a2, 0LL, v16, 0LL) < 0 )
    {
      v18 = -1;
    }
    else
    {
      v18 = v16[0];
    }
    v10 = 0;
LABEL_9:
    v15 = *((_QWORD *)this + 52);
    v19 = *(_DWORD *)(v15 + 240);
    v20 = *(_DWORD *)(v15 + 244);
    if ( v15 )
    {
      v21 = v15 + 112;
    }
    else
    {
      v21 = 0LL;
    }
    ppv[1] = *(void **)(v15 + 328);
    v14 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, _QWORD, __int64, __int64))(**(_QWORD **)(v15 + 288) + 24LL))(
            *(_QWORD *)(v15 + 288),
            v17,
            a3,
            a4,
            a5);
    if ( !v10 )
    {
      return (unsigned int)v14;
    }
    goto LABEL_13;
  }
  ID = ILFindLastID(*((LPCITEMIDLIST *)this + 26));
  v12 = ILCloneFirst(ID);
  v13 = (const ITEMIDLIST *)*((_QWORD *)this + 26);
  v23 = v12;
  pidl = ILClone(v13);
  ILRemoveLastID((LPITEMIDLIST)pidl);
  ppv[0] = 0LL;
  v14 = SHBindToObject(0LL, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, ppv);
  if ( v14 >= 0 )
  {
    goto LABEL_9;
  }
LABEL_13:
  SafeRelease<IViewSettings>((IUnknown *)ppv);
  ILFree((LPITEMIDLIST)pidl);
  ILFree(v23);
  return (unsigned int)v14;
}
