/*
 * XREFs of ?OnEvent@DevicesUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803AE470
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180136ACC (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180302D60 (-OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_HandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@@Z @ 0x1803AF2B0 (-_HandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@@.c)
 *     ?_PrintHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1803B01C4 (-_PrintHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_PrintHandleEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1803B025C (-_PrintHandleEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ProjectHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1803B0424 (-_ProjectHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall DevicesUI::OnEvent(HWND *this, struct DirectUI::Event *a2)
{
  __int64 v4; // rcx
  struct IDeviceItemElement *v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 114) == 1 )
    DevicesUI::_PrintHandleEvent((DevicesUI *)this, a2);
  if ( !*((_BYTE *)a2 + 16) )
  {
    if ( (*((_DWORD *)a2 + 5) & 0xFFFFFFFD) != 0
      || (v5 = (struct IDeviceItemElement *)DirectUI::TouchButton::Click,
          !operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v5))
      && (v5 = (struct IDeviceItemElement *)AnimatedTouchButton::ClickDone,
          !operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v5)) )
    {
LABEL_16:
      if ( !*((_BYTE *)a2 + 16) )
        FlowUIBase::OnEvent((FlowUIBase *)this, a2);
      return;
    }
    if ( *((_DWORD *)this + 114) == 1 )
    {
      DevicesUI::_PrintHandleButtonClickEvent((DevicesUI *)this, a2);
    }
    else if ( *((_DWORD *)this + 114) == 8 )
    {
      DevicesUI::_ProjectHandleButtonClickEvent((DevicesUI *)this, a2);
    }
    if ( !*((_BYTE *)a2 + 16) )
    {
      if ( *(HWND *)a2 == this[65] )
      {
        PostMessageW(this[67], 0x400u, 0LL, 0LL);
        *((_BYTE *)a2 + 16) = 1;
      }
      else
      {
        v4 = *(_QWORD *)a2;
        v5 = 0LL;
        if ( (*(int (__fastcall **)(__int64, GUID *, struct IDeviceItemElement **))(*(_QWORD *)v4 + 200LL))(
               v4,
               &GUID_412f42fd_8062_4c98_9e11_71714464587c,
               &v5) >= 0 )
          DevicesUI::_HandleDeviceTileClickEvent((DevicesUI *)this, v5, a2);
      }
      goto LABEL_16;
    }
  }
}
