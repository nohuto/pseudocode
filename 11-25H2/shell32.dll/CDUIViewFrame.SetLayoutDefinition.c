/*
 * XREFs of ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z
 * Callers:
 *     ?_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ
 *     ?Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ?_AdjustLayout@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAU2@PEA_N@Z
 *     ?_DetachElementTree@CDUIViewFrame@@AEAAXXZ
 *     ?_GetListviewHostElement@CDUIViewFrame@@AEAAPEAVElement@DirectUI@@XZ
 *     ?_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z
 *     ?_ProfferToBrowser@CDUIViewFrame@@AEAAX_N@Z
 *     ?_SetElementProvider@CDUIViewFrame@@AEAAXPEAUIElementClassProvider@@@Z
 *     ?_UpdateInitialStates@CDUIViewFrame@@AEAAXXZ
 *     ?Create@?$CDSA_Base@UMODULEENTRY@@@@QEAAHH@Z
 *     ?DestroyCallback@?$CDSA_Base@UMODULEENTRY@@@@QEAAXP6AHPEAUMODULEENTRY@@PEAX@Z1@Z
 *     ?DUI_CreateParserFromString@@YAJPEBGW4DUI_PARSER_LOAD_FLAGS@@P6AX00HPEAX@ZPEAPEAVDUIXmlParser@DirectUI@@@Z
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z
 *     ?GetLayoutDefinition@CCommonLayoutDefinition@@UEAAJPEAPEAUIUnknown@@@Z
 *     ?Release@CPerfTrackProvider@@UEAAKXZ
 *     ?SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDUIViewFrame::SetLayoutDefinition(
        CDUIViewFrame *this,
        struct IFrameLayoutDefinition *a2,
        __int64 a3)
{
  char v5; // r12
  __int64 (__fastcall *v6)(CCommonLayoutDefinition *, struct IUnknown **); // rax
  int LayoutDefinition; // eax
  __int64 v8; // rcx
  __int64 v9; // r8
  int Element; // esi
  void *v11; // r13
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned int v14; // ebx
  int v15; // ebx
  int v16; // eax
  IUnknown *v17; // rdx
  IUnknown *v18; // rcx
  void (*v19)(void); // rax
  IUnknown *v20; // rdx
  void *v21; // rcx
  _DWORD *v22; // rbx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v26; // rdx
  __int64 v27; // r8
  HWND Focus; // r14
  __int64 v29; // rdx
  __int64 v30; // rdx
  BOOL v31; // eax
  struct IUnknown *v32; // r12
  __int64 v33; // rbx
  unsigned __int16 v34; // ax
  struct DirectUI::Element *Descendent; // rbx
  __int64 v36; // rbx
  unsigned __int16 v37; // ax
  struct DirectUI::Element *ListviewHostElement; // r14
  __int64 v39; // rdx
  IUnknown *v40; // r9
  IUnknown *v41; // r9
  int v42; // [rsp+20h] [rbp-E0h]
  bool v43; // [rsp+30h] [rbp-D0h] BYREF
  void *pv; // [rsp+38h] [rbp-C8h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-C0h] BYREF
  struct IUnknown *v46; // [rsp+48h] [rbp-B8h] BYREF
  struct IUnknown *v47; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v48; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v49; // [rsp+60h] [rbp-A0h]
  unsigned int v50; // [rsp+68h] [rbp-98h] BYREF
  _EVENT_DATA_DESCRIPTOR v51; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v52[16]; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v53; // [rsp+90h] [rbp-70h]

  if ( *((_DWORD *)this + 80) )
  {
    return 2147500037LL;
  }
  *((_DWORD *)this + 80) = 1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &ExplorerTemplates_ChangeNotify_Start, a3, 1u, &v51);
  }
  v5 = 0;
  DisableAnimations(this, a2, a3);
  SendMessageW(*((HWND *)this + 10), 0xBu, 0LL, 0LL);
  v49 = *((_QWORD *)this + 14);
  v50 = 0;
  DirectUI::Element::StartDefer(v49, (__int64)&v50);
  v47 = 0LL;
  v6 = *(__int64 (__fastcall **)(CCommonLayoutDefinition *, struct IUnknown **))(*(_QWORD *)a2 + 24LL);
  if ( v6 == CCommonLayoutDefinition::GetLayoutDefinition )
  {
    LayoutDefinition = CCommonLayoutDefinition::GetLayoutDefinition(a2, &v47);
  }
  else
  {
    LayoutDefinition = v6(a2, &v47);
  }
  Element = LayoutDefinition;
  if ( LayoutDefinition >= 0 )
  {
    v43 = 0;
    v11 = 0LL;
    pv = 0LL;
    v46 = 0LL;
    Element = CDUIViewFrame::_AdjustLayout((CDUIViewFrame *)((char *)this - 16), v47, &v46, &v43);
    if ( Element >= 0 )
    {
      ppvOut = 0LL;
      Element = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, void **))v46->lpVtbl->QueryInterface)(
                  v46,
                  &GUID_0000000c_0000_0000_c000_000000000046,
                  &ppvOut);
      if ( Element >= 0 )
      {
        memset_0(v52, 0, 0x50uLL);
        Element = (*(__int64 (__fastcall **)(void *, _BYTE *, __int64))(*(_QWORD *)ppvOut + 96LL))(ppvOut, v52, 1LL);
        if ( Element >= 0 )
        {
          v14 = v53 >> 1;
          Element = _AllocStringWorker<CTCoAllocPolicy>(v13, v12, 0LL, v53 >> 1, v42, (char **)&pv);
          v11 = pv;
          if ( Element >= 0 )
          {
            Element = IStream_Read((IStream *)ppvOut, pv, 2 * v14);
          }
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
      ((void (__fastcall *)(struct IUnknown *))v46->lpVtbl->Release)(v46);
    }
    if ( Element < 0 )
    {
      goto LABEL_41;
    }
    v15 = 0;
    v16 = _CalculateHashKey((__int64)v11, 0LL);
    if ( v16 == *((_DWORD *)this + 71) || (*((_BYTE *)this + 304) & 1) != 0 )
    {
      v17 = (IUnknown *)*((_QWORD *)this + 15);
      if ( v17 && !*((_DWORD *)this + 74) )
      {
        v15 = 1;
        v41 = (IUnknown *)*((_QWORD *)this + 39);
        if ( !v41 )
        {
          v41 = (IUnknown *)*((_QWORD *)this - 1);
        }
        CDUIViewFrame::SetShellView((__int64)this, v17, *((HWND *)this + 16), v41, 0);
      }
      *((_DWORD *)this + 74) = 1;
      CDUIViewFrame::_UpdateInitialStates((CDUIViewFrame *)((char *)this - 16));
LABEL_18:
      if ( v43 )
      {
        EnableAnimations();
        v5 = 1;
      }
      if ( v15 )
      {
        ppvOut = 0LL;
        v18 = (IUnknown *)*((_QWORD *)this + 39);
        if ( !v18 )
        {
          v18 = (IUnknown *)*((_QWORD *)this - 1);
        }
        if ( IUnknown_QueryService(v18, &IID_ITrackEvents, &GUID_f002a70d_e74b_4721_9243_5704338cfc2f, &ppvOut) >= 0 )
        {
          (*(void (__fastcall **)(void *, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)ppvOut + 24LL))(
            ppvOut,
            L"InitializeFrameElements",
            0LL,
            0LL);
        }
        DUI_WalkIUnknownElements(
          *((struct DirectUI::Element **)this + 14),
          (void (__fastcall *)(char *, const unsigned __int16 *))DUI_SendInitializationToUnknown,
          0LL);
        if ( ppvOut )
        {
          (*(void (__fastcall **)(void *, const wchar_t *, _QWORD, __int64))(*(_QWORD *)ppvOut + 24LL))(
            ppvOut,
            L"InitializeFrameElements",
            0LL,
            1LL);
          v19 = *(void (**)(void))(*(_QWORD *)ppvOut + 16LL);
          if ( (char *)v19 == (char *)CPerfTrackProvider::Release )
          {
            CPerfTrackProvider::Release((CPerfTrackProvider *)ppvOut);
          }
          else
          {
            v19();
          }
        }
      }
      if ( *((_DWORD *)this + 48) )
      {
        CDUIViewFrame::_PerformPendingActivate((__int64)this - 16, 0);
      }
LABEL_40:
      CoTaskMemFree(v11);
LABEL_41:
      ((void (__fastcall *)(struct IUnknown *))v47->lpVtbl->Release)(v47);
      goto LABEL_42;
    }
    *((_DWORD *)this + 71) = v16;
    ppvOut = 0LL;
    if ( (**(int (__fastcall ***)(struct IFrameLayoutDefinition *, GUID *, void **))a2)(
           a2,
           &GUID_3b1d2cf7_94bf_4614_ac00_9e72401a9fe0,
           &ppvOut) >= 0 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut);
    }
    v46 = 0LL;
    Element = DUI_CreateParserFromString((__int64)v11, v26, v27, &v46);
    if ( Element < 0 )
    {
LABEL_37:
      CDUIViewFrame::_SetElementProvider((CDUIViewFrame *)((char *)this - 16), (IUnknown *)ppvOut);
      v21 = ppvOut;
      ppvOut = 0LL;
      if ( v21 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)v21 + 16LL))(v21);
      }
      v15 = 1;
      if ( Element < 0 )
      {
        goto LABEL_40;
      }
      goto LABEL_18;
    }
    Focus = GetFocus();
    v51.Ptr = (ULONGLONG)Focus;
    LODWORD(pv) = IsChild(*((HWND *)this + 10), Focus);
    CDUIViewFrame::_DetachElementTree((CDUIViewFrame *)((char *)this - 16));
    LOBYTE(v29) = 1;
    DirectUI::Element::DestroyAll(*((_QWORD *)this + 14), v29);
    *((_QWORD *)this + 17) = 0LL;
    SafeRelease<IViewSettings>((IUnknown *)this + 33);
    v30 = *((_QWORD *)this + 27);
    *((_QWORD *)this + 27) = 0LL;
    *((_QWORD *)this + 28) = v30;
    v31 = CDSA_Base<MODULEENTRY>::Create((HDSA *)this + 27);
    v32 = v46;
    if ( v31 )
    {
      v46 = 0LL;
      Element = DirectUI::DUIXmlParser::CreateElement(
                  (__int64)v32,
                  (__int64)L"main",
                  *((_QWORD *)this + 14),
                  0LL,
                  0LL,
                  (__int64)&v46);
      if ( Element >= 0 )
      {
        v33 = *((_QWORD *)this + 14);
        v34 = StrToID((__int64)L"FolderLayoutContainer");
        Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent(v33, v34);
        if ( Descendent )
        {
          if ( (int)DirectUI::DUIXmlParser::CreateElement(
                      (__int64)v32,
                      (__int64)L"FolderLayout",
                      (__int64)Descendent,
                      0LL,
                      0LL,
                      (__int64)&v46) >= 0 )
          {
            goto LABEL_63;
          }
        }
        else
        {
          v36 = *((_QWORD *)this + 14);
          v37 = StrToID((__int64)L"FolderLayoutContainerForce");
          Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent(v36, v37);
          if ( Descendent )
          {
LABEL_63:
            if ( (int)DirectUI::Element::SetID((__int64)Descendent, (__int64)L"FolderLayoutContainer") >= 0
              && (int)HrLoadString((__int64)g_hinst, 38234LL, (__int64)v52, 64LL) >= 0
              && (int)DirectUI::Element::SetAccName((__int64)Descendent, (__int64)v52) >= 0
              && (int)DirectUI::Element::SetAccRole((__int64)Descendent, 16LL) >= 0 )
            {
              LOBYTE(v39) = 1;
              DirectUI::Element::SetAccessible((__int64)Descendent, v39);
            }
            ListviewHostElement = CDUIViewFrame::_GetListviewHostElement((CDUIViewFrame *)((char *)this - 16));
            if ( ListviewHostElement
              && (int)DirectUI::DUIXmlParser::CreateElement(
                        (__int64)v32,
                        (__int64)L"ViewLayout",
                        (__int64)ListviewHostElement,
                        0LL,
                        0LL,
                        (__int64)&v46) >= 0 )
            {
              DirectUI::Element::SetID((__int64)ListviewHostElement, (__int64)L"ViewLayoutContainer");
            }
            DUI_WalkIUnknownElements(
              Descendent,
              (void (__fastcall *)(char *, const unsigned __int16 *))CDUIViewFrame::_CreateOrSetInnerObject,
              (const unsigned __int16 *)this - 8);
            DUI_WalkIUnknownElements(
              *((struct DirectUI::Element **)this + 14),
              (void (__fastcall *)(char *, const unsigned __int16 *))CDUIViewFrame::_CreateOrSetInnerObject,
              (const unsigned __int16 *)this - 8);
            Focus = (HWND)v51.Ptr;
          }
        }
      }
    }
    else
    {
      Element = -2147467259;
    }
    CDSA_Base<MODULEENTRY>::DestroyCallback((struct _DSA **)this + 28);
    *((_DWORD *)this + 36) = 1;
    v48 = 0LL;
    if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v47->lpVtbl->QueryInterface)(
           v47,
           &GUID_50f4aa22_3684_4837_ab29_9485f697a0d1,
           &v48) >= 0 )
    {
      (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v48 + 24LL))(v48, (char *)this + 144);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
    }
    *((_DWORD *)this + 37) = 1;
    CDUIViewFrame::_ProfferToBrowser((CDUIViewFrame *)((char *)this - 16), 1);
    CDUIViewFrame::_UpdateInitialStates((CDUIViewFrame *)((char *)this - 16));
    v20 = (IUnknown *)*((_QWORD *)this + 15);
    if ( v20 )
    {
      v40 = (IUnknown *)*((_QWORD *)this + 39);
      if ( !v40 )
      {
        v40 = (IUnknown *)*((_QWORD *)this - 1);
      }
      CDUIViewFrame::SetShellView((__int64)this, v20, *((HWND *)this + 16), v40, 0);
    }
    *((_DWORD *)this + 74) = 1;
    if ( (_DWORD)pv && IsChild(*((HWND *)this + 10), Focus) )
    {
      SetFocus(Focus);
    }
    DirectUI::DUIXmlParser::Destroy((__int64)v32);
    v5 = 0;
    goto LABEL_37;
  }
LABEL_42:
  if ( *((_DWORD *)this + 72) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(v8, &Shell32_DUIFrame_SendContentsChanged_Info, v9, 1u, &v51);
    }
    DUI_WalkIUnknownElements(
      *((struct DirectUI::Element **)this + 14),
      (void (__fastcall *)(char *, const unsigned __int16 *))DUI_SendContentsChangedToUnknown,
      0LL);
    *((_DWORD *)this + 75) = 1;
    v22 = (_DWORD *)((char *)this + 292);
  }
  else
  {
    v22 = (_DWORD *)((char *)this + 292);
    if ( *((_DWORD *)this + 73) )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        McGenEventWrite_EtwEventWriteTransfer(v8, &Shell32_DUIFrame_SendFolderChanged_Info, v9, 1u, &v51);
      }
      DUI_WalkIUnknownElements(
        *((struct DirectUI::Element **)this + 14),
        (void (__fastcall *)(char *, const unsigned __int16 *))DUI_SendFolderChangedToUnknown,
        0LL);
    }
  }
  *((_DWORD *)this + 72) = 0;
  *v22 = 0;
  if ( v50 )
  {
    DirectUI::Element::EndDefer(v49, v50);
    v50 = 0;
  }
  SendMessageW(*((HWND *)this + 10), 0xBu, 1uLL, 0LL);
  if ( !v5 )
  {
    EnableAnimations();
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v23, &ExplorerTemplates_ChangeNotify_Stop, v24, 1u, &v51);
  }
  *((_DWORD *)this + 80) = 0;
  if ( v50 )
  {
    DirectUI::Element::EndDefer(v49, v50);
  }
  return (unsigned int)Element;
}
