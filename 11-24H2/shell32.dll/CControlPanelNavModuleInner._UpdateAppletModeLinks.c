/*
 * XREFs of ?_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z
 * Callers:
 *     ?LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ
 *     ?Notify@CControlPanelNavModuleInner@@UEAAJPEBG@Z
 * Callees:
 *     ??_GCControlPanelNavLinkCommand@@QEAAPEAXI@Z
 *     ?_EnableAppletModeLinks@CControlPanelNavModuleInner@@AEAAJ_N@Z
 *     ?CanInvoke@CControlPanelNavLinkCommand@@QEAA_NPEAUIOpenControlPanel@@@Z
 *     ?Copy@CControlPanelNavLinkCommand@@QEAAPEAV1@XZ
 *     ?DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 *     ?SetNavTaskCommand@CControlPanelLink@@QEAAXPEAVCControlPanelNavLinkCommand@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_GetPtr
 *     McTemplateU0z_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=2
void __fastcall CControlPanelNavModuleInner::_UpdateAppletModeLinks(
        CControlPanelNavModuleInner *this,
        struct CControlPanelNavLinks *a2)
{
  struct CControlPanelNavLinks *v2; // rsi
  __int64 v4; // rdx
  __int64 v5; // rdx
  int Element; // ebx
  int *v7; // rax
  int v8; // edi
  int v9; // r13d
  char *Ptr; // rax
  char *v11; // rsi
  LPVOID *v12; // r14
  struct IOpenControlPanel *v13; // rdx
  unsigned __int16 v14; // ax
  CControlPanelLink *Descendent; // rax
  __int64 v16; // rdx
  __int64 v17; // rdi
  __int64 v18; // rdx
  char v19; // bl
  unsigned __int16 v20; // ax
  CControlPanelLink *v21; // rdi
  HICON v22; // r12
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  LPUNKNOWN v26; // rcx
  int v27; // [rsp+30h] [rbp-40h]
  __int64 v29; // [rsp+40h] [rbp-30h] BYREF
  LPUNKNOWN pUnkOuter; // [rsp+48h] [rbp-28h] BYREF
  CControlPanelNavModuleInner *v31; // [rsp+50h] [rbp-20h] BYREF
  int v32; // [rsp+58h] [rbp-18h] BYREF

  v2 = a2;
  v31 = this;
  v32 = 0;
  DirectUI::Element::StartDefer((__int64)this, (__int64)&v32);
  CControlPanelNavModuleInner::_EnableAppletModeLinks(this, 0);
  LOBYTE(v4) = 1;
  DirectUI::Element::DestroyAll(*((_QWORD *)this + 40), v4);
  LOBYTE(v5) = 1;
  DirectUI::Element::DestroyAll(*((_QWORD *)this + 42), v5);
  Element = 0;
  pUnkOuter = 0LL;
  v7 = (int *)*((_QWORD *)v2 + 1);
  if ( v7 )
  {
    v8 = *v7;
    v27 = *v7;
    v9 = 0;
    if ( *v7 > 0 )
    {
      while ( 1 )
      {
        if ( Element < 0 )
        {
          goto LABEL_41;
        }
        Ptr = (char *)DPA_GetPtr(*((HDPA *)v2 + 1), v9);
        v11 = Ptr;
        if ( !Ptr
          || (Element = 0, (v12 = CControlPanelNavLinkCommand::Copy((CControlPanelNavLinkCommand *)(Ptr + 32))) == 0LL) )
        {
          Element = -2147467259;
          goto LABEL_40;
        }
        v13 = (struct IOpenControlPanel *)pUnkOuter;
        if ( !pUnkOuter )
        {
          CoCreateInstance(
            &CLSID_OpenControlPanel,
            0LL,
            1u,
            &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1,
            (LPVOID *)&pUnkOuter);
          v13 = (struct IOpenControlPanel *)pUnkOuter;
        }
        if ( CControlPanelNavLinkCommand::CanInvoke((CControlPanelNavLinkCommand *)v12, v13) )
        {
          v29 = 0LL;
          Element = DirectUI::DUIXmlParser::CreateElement(
                      *((_QWORD *)this + 44),
                      (__int64)L"NavPanelTaskLink",
                      0LL,
                      0LL,
                      0LL,
                      (__int64)&v29);
          if ( Element >= 0 )
          {
            break;
          }
        }
LABEL_9:
        CControlPanelNavLinkCommand::`scalar deleting destructor'(v12);
LABEL_40:
        ++v9;
        v2 = a2;
        if ( v9 >= v8 )
        {
          goto LABEL_41;
        }
      }
      v14 = StrToID((__int64)L"LinkText");
      Descendent = (CControlPanelLink *)DirectUI::Element::FindDescendent(v29, v14);
      v17 = (__int64)Descendent;
      if ( !Descendent )
      {
        goto LABEL_25;
      }
      if ( *((_BYTE *)this + 275) )
      {
        *((_BYTE *)v12 + 24) = 1;
      }
      CControlPanelLink::SetNavTaskCommand(Descendent, (struct CControlPanelNavLinkCommand *)v12);
      *(_DWORD *)(v17 + 216) = 5;
      Element = DirectUI::Element::SetContentString(v17, *((_QWORD *)v11 + 1));
      if ( Element < 0 )
      {
        goto LABEL_25;
      }
      v18 = *((_QWORD *)v11 + 2);
      if ( !v18 )
      {
        v18 = *((_QWORD *)v11 + 1);
      }
      Element = DirectUI::Element::SetAccDesc(v17, v18);
      if ( Element < 0 )
      {
        goto LABEL_25;
      }
      v19 = v11[80];
      if ( v19 )
      {
        DirectUI::Element::SetEnabled(v17, 0LL);
        DirectUI::Element::SetClass(v17, (__int64)L"selected_link");
        DirectUI::Element::SetAccRole(v17, 41LL);
      }
      v20 = StrToID((__int64)L"LinkIcon");
      v21 = (CControlPanelLink *)DirectUI::Element::FindDescendent(v29, v20);
      v22 = CopyIcon(*((HICON *)v11 + 3));
      if ( v22 )
      {
        if ( v19 )
        {
          DirectUI::Element::SetEnabled((__int64)v21, 0LL);
          DirectUI::Element::SetAccRole((__int64)v21, 40LL);
        }
        else
        {
          CControlPanelLink::SetNavTaskCommand(v21, (struct CControlPanelNavLinkCommand *)v12);
          *((_DWORD *)v21 + 54) = 5;
          DirectUI::Element::SetActive((__int64)v21, 1LL);
        }
        Element = DUI_SetElementIcon((__int64)v21, (__int64)v22, 0);
        if ( Element < 0 )
        {
          goto LABEL_25;
        }
      }
      else
      {
        if ( !v19 )
        {
          goto LABEL_32;
        }
        DirectUI::Element::SetClass((__int64)v21, (__int64)L"DisabledLink_Dot");
      }
      LOBYTE(v16) = 1;
      DirectUI::Element::SetVisible((__int64)v21, v16);
LABEL_32:
      if ( *(_DWORD *)v11 )
      {
        v24 = *((_QWORD *)this + 42);
      }
      else
      {
        v24 = *((_QWORD *)this + 40);
      }
      Element = DirectUI::Element::Add(v24, v29);
      if ( Element >= 0 )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        {
          McTemplateU0z_EtwEventWriteTransfer(
            v25,
            &Shell32_ControlPanel_NavPane_LinkAdded,
            *((const wchar_t **)v11 + 1));
        }
        v23 = 0LL;
        v29 = 0LL;
        goto LABEL_26;
      }
LABEL_25:
      v23 = v29;
LABEL_26:
      if ( v23 )
      {
        LOBYTE(v16) = 1;
        DirectUI::Element::Destroy(v23, v16);
      }
      v8 = v27;
      goto LABEL_9;
    }
  }
LABEL_41:
  v26 = pUnkOuter;
  pUnkOuter = 0LL;
  if ( v26 )
  {
    ((void (__fastcall *)(LPUNKNOWN))v26->lpVtbl->Release)(v26);
  }
  CControlPanelNavModuleInner::_EnableAppletModeLinks(this, 1);
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v31);
}
