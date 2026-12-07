/*
 * XREFs of ?_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z
 * Callers:
 *     ?_DefWindowProc@CMenuSFToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_FindMinPromotedItems@CMenuSFToolbar@@IEAAXH@Z
 *     ?_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z
 *     ?_OnFSNotifyUpdate@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@@Z
 *     ?_RefreshIcons@CSFToolbar@@IEAAXXZ
 *     ?_RefreshInfo@CMenuSFToolbar@@IEAAXXZ
 *     ?CallbackSM@CFlyoutMenuCallback@@UEAAJPEAUtagSMDATA@@I_K_J@Z
 *     ?v_CallCBItem@CMenuSFToolbar@@MEAAJHI_K_J@Z
 *     ?v_ExecItem@CMenuSFToolbar@@MEAAJH@Z
 *     ?v_GetFlags@CMenuSFToolbar@@MEAAKH@Z
 *     ?v_GetInfoTip@CMenuSFToolbar@@MEAAJHPEAGI@Z
 *     ?v_GetState@CMenuSFToolbar@@MEAAJHPEAUtagSMDATA@@@Z
 *     ?v_GetSubMenu@CMenuSFToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z
 *     ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z
 *     ?v_OnOpen@CMenuSFToolbar@@MEAAJHH@Z
 *     ?v_SendMenuNotification@CMenuSFToolbar@@UEAAXIH@Z
 * Callees:
 *     __security_check_cookie
 */

struct IBDATA *__fastcall CSFToolbar::_IDToPibData(CSFToolbar *this, unsigned int a2, int *a3)
{
  HWND v3; // rcx
  __int64 v5; // rbx
  int v6; // eax
  LPARAM lParam[2]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v9; // [rsp+30h] [rbp-38h]
  __int128 v10; // [rsp+40h] [rbp-28h]

  v3 = (HWND)*((_QWORD *)this + 30);
  lParam[1] = 0LL;
  v5 = 0LL;
  lParam[0] = 0x1000000030LL;
  v9 = 0LL;
  v10 = 0LL;
  v6 = SendMessageW(v3, 0x43Fu, a2, (LPARAM)lParam);
  if ( v6 >= 0 )
  {
    v5 = *((_QWORD *)&v9 + 1);
    if ( *((_QWORD *)&v9 + 1) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v9 + 1) + 8LL));
    }
  }
  if ( a3 )
  {
    *a3 = v6;
  }
  return (struct IBDATA *)v5;
}
