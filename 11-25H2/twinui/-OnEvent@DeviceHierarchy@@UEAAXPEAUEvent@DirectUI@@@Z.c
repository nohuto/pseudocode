/*
 * XREFs of ?OnEvent@DeviceHierarchy@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803B1E10
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180136ACC (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x1802F069C (-FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z.c)
 *     ?OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180302D60 (-OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_TraceConnectCharmDisplayUI@DeviceHierarchy@@CAX_N@Z @ 0x1803B2CD8 (-_TraceConnectCharmDisplayUI@DeviceHierarchy@@CAX_N@Z.c)
 */

void __fastcall DeviceHierarchy::OnEvent(DeviceHierarchy *this, DirectUI::Element **a2)
{
  unsigned __int16 ID; // bx
  __int64 (__fastcall *v5)(char *); // [rsp+38h] [rbp+10h] BYREF

  v5 = (__int64 (__fastcall *)(char *))AnimatedTouchButton::ClickDone;
  if ( operator==(a2 + 1, &v5) )
  {
    ID = DirectUI::Element::GetID(*a2);
    if ( ID == (unsigned __int16)StrToID(L"eTapToSendView") )
    {
      if ( !*((_BYTE *)this + 442) )
      {
        if ( *((_BYTE *)this + 440) )
        {
          DeviceHierarchy::_TraceConnectCharmDisplayUI(0);
          PostMessageW(*((HWND *)this + 56), 0x403u, 0LL, 4LL);
        }
        else
        {
          DeviceHierarchy::_TraceConnectCharmDisplayUI(0);
          FireContentTransition(
            *((struct DirectUI::Element **)this + 58),
            *((struct DirectUI::Element **)this + 57),
            0LL);
          *((_BYTE *)this + 442) = 1;
        }
      }
      *((_BYTE *)a2 + 16) = 1;
    }
  }
  if ( !*((_BYTE *)a2 + 16) )
    FlowUIBase::OnEvent(this, (struct DirectUI::Event *)a2);
}
