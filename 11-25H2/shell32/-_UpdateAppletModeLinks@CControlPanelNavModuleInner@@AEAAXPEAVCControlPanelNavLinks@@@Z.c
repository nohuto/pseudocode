/*
 * XREFs of ?_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z @ 0x180366C14
 * Callers:
 *     ?LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ @ 0x180365740 (-LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ.c)
 *     ?Notify@CControlPanelNavModuleInner@@UEAAJPEBG@Z @ 0x180365BF0 (-Notify@CControlPanelNavModuleInner@@UEAAJPEBG@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 *     McTemplateU0z_EtwEventWriteTransfer @ 0x18007E960 (McTemplateU0z_EtwEventWriteTransfer.c)
 *     ?DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z @ 0x18014E0D8 (-DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x180157A10 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??_GCControlPanelNavLinkCommand@@QEAAPEAXI@Z @ 0x1803614B4 (--_GCControlPanelNavLinkCommand@@QEAAPEAXI@Z.c)
 *     ?SetNavTaskCommand@CControlPanelLink@@QEAAXPEAVCControlPanelNavLinkCommand@@@Z @ 0x180366040 (-SetNavTaskCommand@CControlPanelLink@@QEAAXPEAVCControlPanelNavLinkCommand@@@Z.c)
 *     ?_EnableAppletModeLinks@CControlPanelNavModuleInner@@AEAAJ_N@Z @ 0x180366084 (-_EnableAppletModeLinks@CControlPanelNavModuleInner@@AEAAJ_N@Z.c)
 *     ?CanInvoke@CControlPanelNavLinkCommand@@QEAA_NPEAUIOpenControlPanel@@@Z @ 0x18059231C (-CanInvoke@CControlPanelNavLinkCommand@@QEAA_NPEAUIOpenControlPanel@@@Z.c)
 *     ?Copy@CControlPanelNavLinkCommand@@QEAAPEAV1@XZ @ 0x180592450 (-Copy@CControlPanelNavLinkCommand@@QEAAPEAV1@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CControlPanelNavModuleInner::_UpdateAppletModeLinks(
        DirectUI::Element **this,
        struct CControlPanelNavLinks *a2)
{
  struct CControlPanelNavLinks *v2; // rsi
  int v4; // ebx
  int *v5; // rax
  int v6; // edi
  int v7; // r13d
  char *Ptr; // rax
  char *v9; // rsi
  struct CControlPanelNavLinkCommand *v10; // r14
  struct IOpenControlPanel *v11; // rdx
  unsigned __int16 v12; // ax
  CControlPanelLink *Descendent; // rax
  CControlPanelLink *v14; // rdi
  const unsigned __int16 *v15; // rdx
  char v16; // bl
  unsigned __int16 v17; // ax
  struct DirectUI::Element *v18; // rdi
  HICON v19; // r12
  DirectUI::Element *v20; // rcx
  DirectUI::Element *v21; // rcx
  __int64 v22; // rcx
  LPUNKNOWN v23; // rcx
  int v24; // [rsp+30h] [rbp-40h]
  struct DirectUI::Element *v26; // [rsp+40h] [rbp-30h] BYREF
  LPUNKNOWN pUnkOuter; // [rsp+48h] [rbp-28h] BYREF
  DirectUI::Element **v28; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v29; // [rsp+58h] [rbp-18h] BYREF

  v2 = a2;
  v28 = this;
  v29 = 0;
  DirectUI::Element::StartDefer((DirectUI::Element *)this, &v29);
  CControlPanelNavModuleInner::_EnableAppletModeLinks((CControlPanelNavModuleInner *)this, 0);
  DirectUI::Element::DestroyAll(this[40], 1);
  DirectUI::Element::DestroyAll(this[42], 1);
  v4 = 0;
  pUnkOuter = 0LL;
  v5 = (int *)*((_QWORD *)v2 + 1);
  if ( v5 )
  {
    v6 = *v5;
    v24 = *v5;
    v7 = 0;
    if ( *v5 > 0 )
    {
      while ( 1 )
      {
        if ( v4 < 0 )
          goto LABEL_41;
        Ptr = (char *)DPA_GetPtr(*((HDPA *)v2 + 1), v7);
        v9 = Ptr;
        if ( !Ptr
          || (v4 = 0, (v10 = CControlPanelNavLinkCommand::Copy((CControlPanelNavLinkCommand *)(Ptr + 32))) == 0LL) )
        {
          v4 = -2147467259;
          goto LABEL_40;
        }
        v11 = (struct IOpenControlPanel *)pUnkOuter;
        if ( !pUnkOuter )
        {
          CoCreateInstance(
            &CLSID_OpenControlPanel,
            0LL,
            1u,
            &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1,
            (LPVOID *)&pUnkOuter);
          v11 = (struct IOpenControlPanel *)pUnkOuter;
        }
        if ( CControlPanelNavLinkCommand::CanInvoke(v10, v11) )
        {
          v26 = 0LL;
          v4 = DirectUI::DUIXmlParser::CreateElement(this[44], L"NavPanelTaskLink", 0LL, 0LL, 0LL, &v26);
          if ( v4 >= 0 )
            break;
        }
LABEL_9:
        CControlPanelNavLinkCommand::`scalar deleting destructor'(v10);
LABEL_40:
        ++v7;
        v2 = a2;
        if ( v7 >= v6 )
          goto LABEL_41;
      }
      v12 = StrToID(L"LinkText");
      Descendent = DirectUI::Element::FindDescendent(v26, v12);
      v14 = Descendent;
      if ( !Descendent )
        goto LABEL_25;
      if ( *((_BYTE *)this + 275) )
        *((_BYTE *)v10 + 24) = 1;
      CControlPanelLink::SetNavTaskCommand(Descendent, v10);
      *((_DWORD *)v14 + 54) = 5;
      v4 = DirectUI::Element::SetContentString(v14, *((const unsigned __int16 **)v9 + 1));
      if ( v4 < 0 )
        goto LABEL_25;
      v15 = (const unsigned __int16 *)*((_QWORD *)v9 + 2);
      if ( !v15 )
        v15 = (const unsigned __int16 *)*((_QWORD *)v9 + 1);
      v4 = DirectUI::Element::SetAccDesc(v14, v15);
      if ( v4 < 0 )
        goto LABEL_25;
      v16 = v9[80];
      if ( v16 )
      {
        DirectUI::Element::SetEnabled(v14, 0);
        DirectUI::Element::SetClass(v14, L"selected_link");
        DirectUI::Element::SetAccRole(v14, 41);
      }
      v17 = StrToID(L"LinkIcon");
      v18 = DirectUI::Element::FindDescendent(v26, v17);
      v19 = CopyIcon(*((HICON *)v9 + 3));
      if ( v19 )
      {
        if ( v16 )
        {
          DirectUI::Element::SetEnabled(v18, 0);
          DirectUI::Element::SetAccRole(v18, 40);
        }
        else
        {
          CControlPanelLink::SetNavTaskCommand(v18, v10);
          *((_DWORD *)v18 + 54) = 5;
          DirectUI::Element::SetActive(v18, 1);
        }
        v4 = DUI_SetElementIcon(v18, v19, 0);
        if ( v4 < 0 )
          goto LABEL_25;
      }
      else
      {
        if ( !v16 )
          goto LABEL_32;
        DirectUI::Element::SetClass(v18, L"DisabledLink_Dot");
      }
      DirectUI::Element::SetVisible(v18, 1);
LABEL_32:
      if ( *(_DWORD *)v9 )
        v21 = this[42];
      else
        v21 = this[40];
      v4 = DirectUI::Element::Add(v21, v26);
      if ( v4 >= 0 )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McTemplateU0z_EtwEventWriteTransfer(
            v22,
            (__int64)&Shell32_ControlPanel_NavPane_LinkAdded,
            *((const wchar_t **)v9 + 1));
        v20 = 0LL;
        v26 = 0LL;
        goto LABEL_26;
      }
LABEL_25:
      v20 = v26;
LABEL_26:
      if ( v20 )
        DirectUI::Element::Destroy(v20, 1);
      v6 = v24;
      goto LABEL_9;
    }
  }
LABEL_41:
  v23 = pUnkOuter;
  pUnkOuter = 0LL;
  if ( v23 )
    ((void (__fastcall *)(LPUNKNOWN))v23->lpVtbl->Release)(v23);
  CControlPanelNavModuleInner::_EnableAppletModeLinks((CControlPanelNavModuleInner *)this, 1);
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v28);
}
