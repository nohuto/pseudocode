/*
 * XREFs of ?_CreateUI@CShareFlow@@EEAAJPEAUHWND__@@PEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAPEAVElement@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Register@KeyboardNavigationBehaviorFactory@@SAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0q_EventWriteTransfer
 *     WPP_SF_dqq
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
  __int64 v14; // rdx
  __int64 v16[2]; // [rsp+40h] [rbp-28h] BYREF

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
        {
          McTemplateU0q_EventWriteTransfer(
            &MICROSOFT_TWINUI_PUBLISHER_Context,
            &Share_LoadDUIFailure_Info,
            (unsigned int)Element);
        }
      }
      else
      {
        v12 = *(_QWORD *)this;
        v16[0] = 0LL;
        v13 = *(__int64 (__fastcall **)(CShareFlow *, __int64 *))(v12 + 56);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v16);
        v10 = v13(this, v16);
        if ( v10 >= 0 )
        {
          (*((void (__fastcall **)(struct DirectUI::Element **, HWND, _QWORD, struct IPopupWindow *, struct IDataTransferBroker *, __int64))*a5
           + 45))(
            a5,
            a2,
            *((unsigned int *)this + 4),
            a3,
            a4,
            v16[0]);
          LOBYTE(v14) = 1;
          DirectUI::Element::SetVisible((__int64)a5, v14);
          *v5 = (struct DirectUI::Element *)a5;
        }
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v16);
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
