/*
 * XREFs of ?Notify@CControlPanelCategoryModuleInner@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ
 *     ?_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CControlPanelCategoryModuleInner::Notify(
        CControlPanelCategoryModuleInner *this,
        const unsigned __int16 *a2)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // r8
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+30h] [rbp-28h] BYREF

  if ( !StrCmpICW(a2, L"SearchText")
    && *((_BYTE *)this + 161)
    && (int)CControlPanelCategoryModuleInner::_GetSearchQuery((CControlPanelCategoryModuleInner *)((char *)this - 224)) >= 0 )
  {
    if ( *((_QWORD *)this + 17) )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x400) != 0 )
      {
        McGenEventWrite_EtwEventWriteTransfer(v3, &Shell32_ControlPanel_Search_Start, v4, 1u, &v8);
      }
    }
    else if ( !*((_BYTE *)this + 160) )
    {
      return 0LL;
    }
    CControlPanelCategoryModuleInner::_AddElements((CControlPanelCategoryModuleInner *)((char *)this - 224));
    if ( *((_QWORD *)this + 17) && (Microsoft_Windows_Shell_CoreEnableBits & 0x400) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(v5, &Shell32_ControlPanel_Search_Stop, v6, 1u, &v8);
    }
  }
  return 0LL;
}
