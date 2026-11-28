/*
 * XREFs of ?_DoAction@ViewControl@@AEAAXH@Z @ 0x180369A3C
 * Callers:
 *     ?DefaultAction@ViewControl@@UEAAJXZ @ 0x180368690 (-DefaultAction@ViewControl@@UEAAJXZ.c)
 *     ?OnEvent@ViewControl@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180368980 (-OnEvent@ViewControl@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800803D8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?ViewControlClick@@YAXPEAUIFolderView2@@@Z @ 0x1803695E0 (-ViewControlClick@@YAXPEAUIFolderView2@@@Z.c)
 *     ?_ShowViewSlider@ViewControl@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18036A260 (-_ShowViewSlider@ViewControl@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall ViewControl::_DoAction(ViewControl *this, int a2, __int64 a3)
{
  IUnknown *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // rax
  void *ppvOut[2]; // [rsp+30h] [rbp-28h] BYREF

  if ( a2 )
  {
    if ( !*((_DWORD *)this + 66) )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(
          (__int64)this,
          &ViewControl_UserSplitButtonClick_Start,
          a3,
          1u,
          (PEVENT_DATA_DESCRIPTOR)ppvOut);
      *((_DWORD *)this + 66) = 1;
      v7 = StrToID(L"SplitMenuButton");
      Descendent = DirectUI::Element::FindDescendent(this, v7);
      ViewControl::_ShowViewSlider(this, Descendent);
    }
  }
  else
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        (__int64)this,
        &ViewControl_ViewModeChangeNotify_Start,
        a3,
        1u,
        (PEVENT_DATA_DESCRIPTOR)ppvOut);
    v4 = (IUnknown *)*((_QWORD *)this + 27);
    ppvOut[0] = 0LL;
    if ( IUnknown_QueryService(v4, &IID_IFolderView, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, ppvOut) >= 0 )
    {
      ViewControlClick((struct IUnknown *)ppvOut[0]);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut[0] + 16LL))(ppvOut[0]);
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v5,
        &ViewControl_ViewModeChangeNotify_Stop,
        v6,
        1u,
        (PEVENT_DATA_DESCRIPTOR)ppvOut);
  }
}
