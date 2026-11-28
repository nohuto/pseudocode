/*
 * XREFs of ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18030BAA0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB80 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18013617C (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     WPP_SF_qd @ 0x1802F168C (WPP_SF_qd.c)
 *     WPP_SF_q @ 0x1802FC9AC (WPP_SF_q.c)
 *     ?OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180303F60 (-OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ActivateApplication@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x18030C458 (-_ActivateApplication@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ActivateShortcut@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x18030C724 (-_ActivateShortcut@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ActivateStore@SharingUI@@AEAAJXZ @ 0x18030C808 (-_ActivateStore@SharingUI@@AEAAJXZ.c)
 *     ?_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z @ 0x18030CBB0 (-_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z.c)
 *     ?_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x18030CFD4 (-_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 *     ?_SelectSharableItem@SharingUI@@AEAAXK@Z @ 0x18030E300 (-_SelectSharableItem@SharingUI@@AEAAXK@Z.c)
 *     ?_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18030E534 (-_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_StopTimers@SharingUI@@AEAAXXZ @ 0x18030E6F8 (-_StopTimers@SharingUI@@AEAAXXZ.c)
 *     ?_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x18030E9B0 (-_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z.c)
 *     ?_UpdateMainView@SharingUI@@AEAAXXZ @ 0x18030EE18 (-_UpdateMainView@SharingUI@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall SharingUI::OnEvent(SharingUI *this, struct DirectUI::Event *a2)
{
  void **v2; // r14
  __int64 v5; // r8
  int v6; // eax
  const EVENT_DESCRIPTOR *v7; // rdx
  unsigned __int16 ID; // bx
  void *v9; // rax
  unsigned __int16 v10; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v12; // rdx
  struct DirectUI::IClassInfo *v13; // rbx
  struct DirectUI::IClassInfo *v14; // rbx
  void *v15; // rax
  unsigned __int16 v16; // ax
  struct DirectUI::Element *v17; // rax
  int v18; // ebx
  char v19; // [rsp+20h] [rbp-48h]
  int v20; // [rsp+20h] [rbp-48h]
  __int64 (__fastcall *v21[2])(char *); // [rsp+30h] [rbp-38h] BYREF

  v2 = (void **)((char *)a2 + 8);
  v21[0] = (__int64 (__fastcall *)(char *))DirectUI::PVLAnimation::TriggeredAnimationComplete;
  if ( operator==((_QWORD *)a2 + 1, v21) && *((_DWORD *)a2 + 5) == 4 )
  {
    v6 = *((_DWORD *)a2 + 9);
    if ( v6 != *((_DWORD *)this + 152) )
    {
      if ( v6 != *((_DWORD *)this + 153) )
        goto LABEL_49;
      *((_DWORD *)this + 153) = 0;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) == 0 )
        goto LABEL_48;
      v7 = (const EVENT_DESCRIPTOR *)&Share_TransitionView_Stop;
      goto LABEL_36;
    }
    *((_DWORD *)this + 152) = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      v7 = (const EVENT_DESCRIPTOR *)&Share_TransitionContent_Stop;
LABEL_36:
      McGenEventWrite_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, v7, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v21);
    }
  }
  else
  {
    v21[0] = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
    if ( operator==(v2, v21)
      && (ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2), ID == (unsigned __int16)StrToID(L"eSelectorButton")) )
    {
      SharingUI::_ShowSelectorFlyout(this, *(struct DirectUI::Element **)a2);
    }
    else
    {
      v9 = *v2;
      if ( *v2 == SharableItemSelectionChangeEvent::SelectionChange )
      {
        SharingUI::_SelectSharableItem(this, *((_DWORD *)a2 + 8));
      }
      else if ( v9 == TileActivatedEvent::TileActivated )
      {
        SharingUI::_ActivateApplication(this, a2);
      }
      else if ( v9 == CExtensionListContextMenuBehavior::RefreshExtensionListEvent )
      {
        v10 = StrToID(L"eMainList");
        Descendent = DirectUI::Element::FindDescendent(this, v10);
        SharingUI::_EnumApplications(this, Descendent, 0LL);
      }
      else
      {
        v21[0] = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
        if ( operator==(v2, v21) )
        {
          v13 = QuickLinkTile::s_pClassInfo;
          if ( (struct DirectUI::IClassInfo *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a2 + 280LL))(*(_QWORD *)a2) == v13 )
          {
            SharingUI::_ActivateShortcut(this, a2);
          }
          else
          {
            v14 = FindMoreAppsLink::s_pClassInfo;
            if ( (struct DirectUI::IClassInfo *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a2 + 280LL))(*(_QWORD *)a2) != v14 )
              goto LABEL_49;
            SharingUI::_ActivateStore(this);
          }
        }
        else
        {
          v15 = *v2;
          if ( *v2 == SharingUIRefreshEvent::ProgressShownMaximum )
          {
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
            {
              WPP_SF_q(
                *((_QWORD *)WPP_GLOBAL_Control + 12),
                0xAu,
                &WPP_f8091e4d040333e43ec13f19edad1eb5_Traceguids,
                this);
            }
            v19 = 1;
            SharingUI::_ConvertHResultIntoUserMessage(this, v12, 2147549471LL, 0LL, v19);
            goto LABEL_48;
          }
          if ( v15 != SharingUIRefreshEvent::ShowProgress )
          {
            if ( v15 != SharingUIRefreshEvent::ProgressShownMinimum
              && (v15 != SharingUIRefreshEvent::FetchCompleted
               || !*((_QWORD *)this + 71)
               || !*((_QWORD *)this + 65) && *((_QWORD *)this + 68)) )
            {
              goto LABEL_49;
            }
            v18 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 27) + 184LL))(*((_QWORD *)this + 27));
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
            {
              v20 = v18;
              WPP_SF_qd(
                *((_QWORD *)WPP_GLOBAL_Control + 12),
                0xCu,
                (__int64)&WPP_f8091e4d040333e43ec13f19edad1eb5_Traceguids,
                this,
                v20);
            }
            if ( v18 != -2147483638 )
            {
              SharingUI::_StopTimers(this);
              SharingUI::_UpdateMainView(this);
            }
            goto LABEL_48;
          }
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
          {
            WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xBu, &WPP_f8091e4d040333e43ec13f19edad1eb5_Traceguids, this);
          }
          v16 = StrToID(L"eProgressForSourceQuery");
          v17 = DirectUI::Element::FindDescendent(this, v16);
          SharingUI::_TransitionViewTo(this, v17, 1);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          {
            v7 = (const EVENT_DESCRIPTOR *)&Share_ShowFetchProgress_Start;
            goto LABEL_36;
          }
        }
      }
    }
  }
LABEL_48:
  *((_BYTE *)a2 + 16) = 1;
LABEL_49:
  if ( !*((_BYTE *)a2 + 16) )
    FlowUIBase::OnEvent(this, a2);
}
