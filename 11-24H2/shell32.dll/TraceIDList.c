/*
 * XREFs of ?TraceIDList@@YAXPEBGPEAU_ITEMIDLIST_ABSOLUTE@@PEAG@Z
 * Callers:
 *     ?FireNotificationFromChangeData@@YAJPEAUIShellFolder@@PEAUIPublicationServicesChangeData@@@Z
 *     ?FireNotificationsForComputer@@YAJPEAUIShellFolder@@PEBGJ_N@Z
 *     ?s_PubSvcListenerCallback@CFDFolderNotifySource@@CAXPEAXE@Z
 * Callees:
 *     ?TraceShellItem@@YAXPEBGPEAUIShellItem@@PEAG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_SS
 */

void __fastcall TraceIDList(const unsigned __int16 *a1, LPCITEMIDLIST pidl, unsigned __int16 *a3)
{
  unsigned __int16 *v4; // r8
  void *ppv; // [rsp+30h] [rbp-18h] BYREF

  ppv = 0LL;
  if ( SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) < 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0 )
    {
      WPP_SF_SS(
        WPP_GLOBAL_Control[2].Logger,
        0xBu,
        (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids,
        a1,
        &pszStart);
    }
  }
  else
  {
    TraceShellItem(a1, (struct IShellItem *)ppv, v4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
}
