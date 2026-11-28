/*
 * XREFs of ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x180091120
 * Callers:
 *     ?Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1800929D0 (-Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@P.c)
 *     ?_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ @ 0x180092D50 (-_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x180033080 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     ?GetLayoutDefinition@CCommonLayoutDefinition@@UEAAJPEAPEAUIUnknown@@@Z @ 0x180091A80 (-GetLayoutDefinition@CCommonLayoutDefinition@@UEAAJPEAPEAUIUnknown@@@Z.c)
 *     ?_AdjustLayout@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAU2@PEA_N@Z @ 0x180091CAC (-_AdjustLayout@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAU2@PEA_N@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180091F28 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Create@?$CDSA_Base@UMODULEENTRY@@@@QEAAHH@Z @ 0x180092084 (-Create@-$CDSA_Base@UMODULEENTRY@@@@QEAAHH@Z.c)
 *     ?_SetElementProvider@CDUIViewFrame@@AEAAXPEAUIElementClassProvider@@@Z @ 0x1800920B4 (-_SetElementProvider@CDUIViewFrame@@AEAAXPEAUIElementClassProvider@@@Z.c)
 *     ?_ProfferToBrowser@CDUIViewFrame@@AEAAX_N@Z @ 0x180092100 (-_ProfferToBrowser@CDUIViewFrame@@AEAAX_N@Z.c)
 *     ?DestroyCallback@?$CDSA_Base@UMODULEENTRY@@@@QEAAXP6AHPEAUMODULEENTRY@@PEAX@Z1@Z @ 0x1800921FC (-DestroyCallback@-$CDSA_Base@UMODULEENTRY@@@@QEAAXP6AHPEAUMODULEENTRY@@PEAX@Z1@Z.c)
 *     ?DUI_CreateParserFromString@@YAJPEBGW4DUI_PARSER_LOAD_FLAGS@@P6AX00HPEAX@ZPEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x180092230 (-DUI_CreateParserFromString@@YAJPEBGW4DUI_PARSER_LOAD_FLAGS@@P6AX00HPEAX@ZPEAPEAVDUIXmlParser@Di.c)
 *     ?_DetachElementTree@CDUIViewFrame@@AEAAXXZ @ 0x180092320 (-_DetachElementTree@CDUIViewFrame@@AEAAXXZ.c)
 *     ?_UpdateInitialStates@CDUIViewFrame@@AEAAXXZ @ 0x18009248C (-_UpdateInitialStates@CDUIViewFrame@@AEAAXXZ.c)
 *     ?SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z @ 0x180093120 (-SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z.c)
 *     ?_GetListviewHostElement@CDUIViewFrame@@AEAAPEAVElement@DirectUI@@XZ @ 0x180093890 (-_GetListviewHostElement@CDUIViewFrame@@AEAAPEAVElement@DirectUI@@XZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z @ 0x18013EB50 (-_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z.c)
 *     ?Release@CPerfTrackProvider@@UEAAKXZ @ 0x1801B3920 (-Release@CPerfTrackProvider@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDUIViewFrame::SetLayoutDefinition(
        CDUIViewFrame *this,
        struct IFrameLayoutDefinition *a2,
        __int64 a3)
{
  char v5; // r12
  int (*v6)(CCommonLayoutDefinition *__hidden, struct IUnknown **); // rax
  int LayoutDefinition; // eax
  __int64 v8; // rcx
  __int64 v9; // r8
  HRESULT Element; // esi
  void *v11; // r13
  int v12; // edx
  int v13; // ecx
  unsigned int v14; // ebx
  int v15; // ebx
  int v16; // eax
  __int64 v17; // rdx
  IUnknown *v18; // rcx
  void (*v19)(void); // rax
  __int64 v20; // rdx
  void *v21; // rcx
  _DWORD *v22; // rbx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v26; // rdx
  __int64 v27; // r8
  HWND Focus; // r14
  __int64 v29; // rdx
  int v30; // eax
  struct IUnknown *v31; // r12
  DirectUI::Element *v32; // rbx
  unsigned __int16 v33; // ax
  struct DirectUI::Element *Descendent; // rbx
  DirectUI::Element *v35; // rbx
  unsigned __int16 v36; // ax
  DirectUI::Element *ListviewHostElement; // r14
  __int64 v38; // r9
  __int64 v39; // r9
  HWND *v40; // [rsp+20h] [rbp-E0h]
  bool v41; // [rsp+30h] [rbp-D0h] BYREF
  void *pv; // [rsp+38h] [rbp-C8h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-C0h] BYREF
  struct IUnknown *v44; // [rsp+48h] [rbp-B8h] BYREF
  struct IUnknown *v45; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v46; // [rsp+58h] [rbp-A8h] BYREF
  DirectUI::Element *v47; // [rsp+60h] [rbp-A0h]
  unsigned int v48; // [rsp+68h] [rbp-98h] BYREF
  HWND v49; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v50[8]; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v51; // [rsp+90h] [rbp-70h]

  if ( *((_DWORD *)this + 80) )
    return 2147500037LL;
  *((_DWORD *)this + 80) = 1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    v40 = &v49;
    McGenEventWrite_EtwEventWriteTransfer(this, &ExplorerTemplates_ChangeNotify_Start, a3, 1LL);
  }
  v5 = 0;
  DisableAnimations();
  SendMessageW(*((HWND *)this + 10), 0xBu, 0LL, 0LL);
  v47 = (DirectUI::Element *)*((_QWORD *)this + 14);
  v48 = 0;
  DirectUI::Element::StartDefer(v47, &v48);
  v45 = 0LL;
  v6 = *(int (**)(CCommonLayoutDefinition *__hidden, struct IUnknown **))(*(_QWORD *)a2 + 24LL);
  if ( v6 == CCommonLayoutDefinition::GetLayoutDefinition )
    LayoutDefinition = CCommonLayoutDefinition::GetLayoutDefinition(a2, &v45);
  else
    LayoutDefinition = ((__int64 (__fastcall *)(struct IFrameLayoutDefinition *, struct IUnknown **))v6)(a2, &v45);
  Element = LayoutDefinition;
  if ( LayoutDefinition >= 0 )
  {
    v41 = 0;
    v11 = 0LL;
    pv = 0LL;
    v44 = 0LL;
    Element = CDUIViewFrame::_AdjustLayout((CDUIViewFrame *)((char *)this - 16), v45, &v44, &v41);
    if ( Element >= 0 )
    {
      ppvOut = 0LL;
      Element = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, void **))v44->lpVtbl->QueryInterface)(
                  v44,
                  &GUID_0000000c_0000_0000_c000_000000000046,
                  &ppvOut);
      if ( Element >= 0 )
      {
        memset_0(v50, 0, 0x50uLL);
        Element = (*(__int64 (__fastcall **)(void *, unsigned __int16 *, __int64))(*(_QWORD *)ppvOut + 96LL))(
                    ppvOut,
                    v50,
                    1LL);
        if ( Element >= 0 )
        {
          v14 = v51 >> 1;
          Element = _AllocStringWorker<CTCoAllocPolicy>(v13, v12, 0, v51 >> 1, (_DWORD)v40, (__int64)&pv);
          v11 = pv;
          if ( Element >= 0 )
            Element = IStream_Read((IStream *)ppvOut, pv, 2 * v14);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
      ((void (__fastcall *)(struct IUnknown *))v44->lpVtbl->Release)(v44);
    }
    if ( Element < 0 )
      goto LABEL_41;
    v15 = 0;
    v16 = _CalculateHashKey(v11, 0LL);
    if ( v16 == *((_DWORD *)this + 71) || (*((_BYTE *)this + 304) & 1) != 0 )
    {
      v17 = *((_QWORD *)this + 15);
      if ( v17 && !*((_DWORD *)this + 74) )
      {
        v15 = 1;
        v39 = *((_QWORD *)this + 39);
        if ( !v39 )
          v39 = *((_QWORD *)this - 1);
        LODWORD(v40) = 0;
        CDUIViewFrame::SetShellView(this, v17, *((_QWORD *)this + 16), v39, v40);
      }
      *((_DWORD *)this + 74) = 1;
      CDUIViewFrame::_UpdateInitialStates((CDUIViewFrame *)((char *)this - 16));
LABEL_18:
      if ( v41 )
      {
        EnableAnimations();
        v5 = 1;
      }
      if ( v15 )
      {
        ppvOut = 0LL;
        v18 = (IUnknown *)*((_QWORD *)this + 39);
        if ( !v18 )
          v18 = (IUnknown *)*((_QWORD *)this - 1);
        if ( IUnknown_QueryService(v18, &IID_ITrackEvents, &GUID_f002a70d_e74b_4721_9243_5704338cfc2f, &ppvOut) >= 0 )
          (*(void (__fastcall **)(void *, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)ppvOut + 24LL))(
            ppvOut,
            L"InitializeFrameElements",
            0LL,
            0LL);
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
            CPerfTrackProvider::Release((CPerfTrackProvider *)ppvOut);
          else
            v19();
        }
      }
      if ( *((_DWORD *)this + 48) )
        CDUIViewFrame::_PerformPendingActivate((char *)this - 16, 0LL);
LABEL_40:
      CoTaskMemFree(v11);
LABEL_41:
      ((void (__fastcall *)(struct IUnknown *))v45->lpVtbl->Release)(v45);
      goto LABEL_42;
    }
    *((_DWORD *)this + 71) = v16;
    ppvOut = 0LL;
    if ( (**(int (__fastcall ***)(struct IFrameLayoutDefinition *, GUID *, void **))a2)(
           a2,
           &GUID_3b1d2cf7_94bf_4614_ac00_9e72401a9fe0,
           &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut);
    v44 = 0LL;
    Element = DUI_CreateParserFromString(v11, v26, v27, &v44);
    if ( Element < 0 )
    {
LABEL_37:
      CDUIViewFrame::_SetElementProvider((CDUIViewFrame *)((char *)this - 16), (struct IElementClassProvider *)ppvOut);
      v21 = ppvOut;
      ppvOut = 0LL;
      if ( v21 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v21 + 16LL))(v21);
      v15 = 1;
      if ( Element < 0 )
        goto LABEL_40;
      goto LABEL_18;
    }
    Focus = GetFocus();
    v49 = Focus;
    LODWORD(pv) = IsChild(*((HWND *)this + 10), Focus);
    CDUIViewFrame::_DetachElementTree((CDUIViewFrame *)((char *)this - 16));
    DirectUI::Element::DestroyAll(*((DirectUI::Element **)this + 14), 1);
    *((_QWORD *)this + 17) = 0LL;
    SafeRelease<IViewSettings>((__int64 *)this + 33);
    v29 = *((_QWORD *)this + 27);
    *((_QWORD *)this + 27) = 0LL;
    *((_QWORD *)this + 28) = v29;
    v30 = CDSA_Base<MODULEENTRY>::Create();
    v31 = v44;
    if ( v30 )
    {
      v44 = 0LL;
      Element = DirectUI::DUIXmlParser::CreateElement(
                  (DirectUI::DUIXmlParser *)v31,
                  L"main",
                  *((struct DirectUI::Element **)this + 14),
                  0LL,
                  0LL,
                  (struct DirectUI::Element **)&v44);
      if ( Element >= 0 )
      {
        v32 = (DirectUI::Element *)*((_QWORD *)this + 14);
        v33 = StrToID(L"FolderLayoutContainer");
        Descendent = DirectUI::Element::FindDescendent(v32, v33);
        if ( Descendent )
        {
          if ( (int)DirectUI::DUIXmlParser::CreateElement(
                      (DirectUI::DUIXmlParser *)v31,
                      L"FolderLayout",
                      Descendent,
                      0LL,
                      0LL,
                      (struct DirectUI::Element **)&v44) >= 0 )
            goto LABEL_63;
        }
        else
        {
          v35 = (DirectUI::Element *)*((_QWORD *)this + 14);
          v36 = StrToID(L"FolderLayoutContainerForce");
          Descendent = DirectUI::Element::FindDescendent(v35, v36);
          if ( Descendent )
          {
LABEL_63:
            if ( (int)DirectUI::Element::SetID(Descendent, L"FolderLayoutContainer") >= 0
              && (int)HrLoadString(g_hinst, 0x955Au, v50, 64) >= 0
              && (int)DirectUI::Element::SetAccName(Descendent, v50) >= 0
              && (int)DirectUI::Element::SetAccRole(Descendent, 16) >= 0 )
            {
              DirectUI::Element::SetAccessible(Descendent, 1);
            }
            ListviewHostElement = CDUIViewFrame::_GetListviewHostElement((CDUIViewFrame *)((char *)this - 16));
            if ( ListviewHostElement
              && (int)DirectUI::DUIXmlParser::CreateElement(
                        (DirectUI::DUIXmlParser *)v31,
                        L"ViewLayout",
                        ListviewHostElement,
                        0LL,
                        0LL,
                        (struct DirectUI::Element **)&v44) >= 0 )
            {
              DirectUI::Element::SetID(ListviewHostElement, L"ViewLayoutContainer");
            }
            DUI_WalkIUnknownElements(
              Descendent,
              (void (__fastcall *)(char *, const unsigned __int16 *))CDUIViewFrame::_CreateOrSetInnerObject,
              (const unsigned __int16 *)this - 8);
            DUI_WalkIUnknownElements(
              *((struct DirectUI::Element **)this + 14),
              (void (__fastcall *)(char *, const unsigned __int16 *))CDUIViewFrame::_CreateOrSetInnerObject,
              (const unsigned __int16 *)this - 8);
            Focus = v49;
          }
        }
      }
    }
    else
    {
      Element = -2147467259;
    }
    CDSA_Base<MODULEENTRY>::DestroyCallback((char *)this + 224);
    *((_DWORD *)this + 36) = 1;
    v46 = 0LL;
    if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v45->lpVtbl->QueryInterface)(
           v45,
           &GUID_50f4aa22_3684_4837_ab29_9485f697a0d1,
           &v46) >= 0 )
    {
      (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v46 + 24LL))(v46, (char *)this + 144);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
    }
    *((_DWORD *)this + 37) = 1;
    CDUIViewFrame::_ProfferToBrowser((CDUIViewFrame *)((char *)this - 16), 1);
    CDUIViewFrame::_UpdateInitialStates((CDUIViewFrame *)((char *)this - 16));
    v20 = *((_QWORD *)this + 15);
    if ( v20 )
    {
      v38 = *((_QWORD *)this + 39);
      if ( !v38 )
        v38 = *((_QWORD *)this - 1);
      LODWORD(v40) = 0;
      CDUIViewFrame::SetShellView(this, v20, *((_QWORD *)this + 16), v38, v40);
    }
    *((_DWORD *)this + 74) = 1;
    if ( (_DWORD)pv && IsChild(*((HWND *)this + 10), Focus) )
      SetFocus(Focus);
    DirectUI::DUIXmlParser::Destroy((DirectUI::DUIXmlParser *)v31);
    v5 = 0;
    goto LABEL_37;
  }
LABEL_42:
  if ( *((_DWORD *)this + 72) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(v8, &Shell32_DUIFrame_SendContentsChanged_Info, v9, 1LL);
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
        McGenEventWrite_EtwEventWriteTransfer(v8, &Shell32_DUIFrame_SendFolderChanged_Info, v9, 1LL);
      DUI_WalkIUnknownElements(
        *((struct DirectUI::Element **)this + 14),
        (void (__fastcall *)(char *, const unsigned __int16 *))DUI_SendFolderChangedToUnknown,
        0LL);
    }
  }
  *((_DWORD *)this + 72) = 0;
  *v22 = 0;
  if ( v48 )
  {
    DirectUI::Element::EndDefer(v47, v48);
    v48 = 0;
  }
  SendMessageW(*((HWND *)this + 10), 0xBu, 1uLL, 0LL);
  if ( !v5 )
    EnableAnimations();
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v23, &ExplorerTemplates_ChangeNotify_Stop, v24, 1LL);
  *((_DWORD *)this + 80) = 0;
  if ( v48 )
    DirectUI::Element::EndDefer(v47, v48);
  return (unsigned int)Element;
}
