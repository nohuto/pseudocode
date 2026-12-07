/*
 * XREFs of ?_DoAction@ViewControl@@AEAAXH@Z
 * Callers:
 *     ?DefaultAction@ViewControl@@UEAAJXZ
 *     ?OnEvent@ViewControl@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ?_ShowViewSlider@ViewControl@@AEAAJPEAVElement@DirectUI@@@Z
 *     ?ViewControlClick@@YAXPEAUIFolderView2@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 */

void __fastcall ViewControl::_DoAction(ViewControl *this, int a2, __int64 a3)
{
  IUnknown *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // rax
  _EVENT_DATA_DESCRIPTOR ppvOut; // [rsp+30h] [rbp-28h] BYREF

  if ( a2 )
  {
    if ( !*((_DWORD *)this + 66) )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        McGenEventWrite_EtwEventWriteTransfer((__int64)this, &ViewControl_UserSplitButtonClick_Start, a3, 1u, &ppvOut);
      }
      *((_DWORD *)this + 66) = 1;
      v7 = StrToID((__int64)L"SplitMenuButton");
      Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v7);
      ViewControl::_ShowViewSlider(this, Descendent);
    }
  }
  else
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer((__int64)this, &ViewControl_ViewModeChangeNotify_Start, a3, 1u, &ppvOut);
    }
    v4 = (IUnknown *)*((_QWORD *)this + 27);
    ppvOut.Ptr = 0LL;
    if ( IUnknown_QueryService(v4, &IID_IFolderView, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, (void **)&ppvOut) >= 0 )
    {
      ViewControlClick((struct IUnknown *)ppvOut.Ptr);
      (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)ppvOut.Ptr + 16LL))(ppvOut.Ptr);
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(v5, &ViewControl_ViewModeChangeNotify_Stop, v6, 1u, &ppvOut);
    }
  }
}
