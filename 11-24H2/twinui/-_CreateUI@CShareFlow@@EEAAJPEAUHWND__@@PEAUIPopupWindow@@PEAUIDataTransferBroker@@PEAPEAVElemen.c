/*
 * XREFs of ?_CreateUI@CShareFlow@@EEAAJPEAUHWND__@@PEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAPEAVElement@DirectUI@@@Z @ 0x180309490
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180025140 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x18005D4C4 (McTemplateU0q_EventWriteTransfer.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x1800D5E0C (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ?Register@KeyboardNavigationBehaviorFactory@@SAJXZ @ 0x1802F7530 (-Register@KeyboardNavigationBehaviorFactory@@SAJXZ.c)
 *     WPP_SF_dqq @ 0x1802F8644 (WPP_SF_dqq.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CShareFlow::_CreateUI(
        CShareFlow *this,
        HWND a2,
        struct IPopupWindow *a3,
        struct IDataTransferBroker *a4,
        struct DirectUI::Element **a5)
{
  struct DirectUI::Element **v5; // r14
  int v10; // ebx
  int Element; // eax
  __int64 v12; // rax
  __int64 (__fastcall *v13)(CShareFlow *, __int64 *); // rbx
  __int64 v15[2]; // [rsp+40h] [rbp-28h] BYREF

  v5 = a5;
  *a5 = 0LL;
  v10 = KeyboardNavigationBehaviorFactory::Register();
  if ( v10 >= 0 )
  {
    v10 = RegisterPVLBehaviorFactory();
    if ( v10 >= 0 )
    {
      a5 = 0LL;
      Element = CDUIResourceManager::CreateElement(
                  (CDUIResourceManager *)g_SharingAndDevicesDUILifetimeManager,
                  L"SharingUI",
                  0LL,
                  0LL,
                  0LL,
                  (struct DirectUI::Element **)&a5);
      v10 = Element;
      if ( Element < 0 )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          McTemplateU0q_EventWriteTransfer(
            (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
            (__int64)&Share_LoadDUIFailure_Info,
            (unsigned int)Element);
      }
      else
      {
        v12 = *(_QWORD *)this;
        v15[0] = 0LL;
        v13 = *(__int64 (__fastcall **)(CShareFlow *, __int64 *))(v12 + 56);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v15);
        v10 = v13(this, v15);
        if ( v10 >= 0 )
        {
          (*((void (__fastcall **)(struct DirectUI::Element **, HWND, _QWORD, struct IPopupWindow *, struct IDataTransferBroker *, __int64))*a5
           + 45))(
            a5,
            a2,
            *((unsigned int *)this + 4),
            a3,
            a4,
            v15[0]);
          DirectUI::Element::SetVisible((DirectUI::Element *)a5, 1);
          *v5 = (struct DirectUI::Element *)a5;
        }
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v15);
      }
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_dqq(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0xAu,
      &WPP_bbcf0dd7faf234cddcabaf460b634f6c_Traceguids,
      v10,
      a2,
      a3);
  }
  return (unsigned int)v10;
}
