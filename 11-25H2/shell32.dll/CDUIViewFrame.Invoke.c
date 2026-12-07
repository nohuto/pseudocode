/*
 * XREFs of ?Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z
 *     ?GetLayoutDefinitionAllowRedirect@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@PEAPEAUIFrameLayoutDefinition@@@Z
 *     ?QueryService@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CDUIViewFrame::Invoke(
        CDUIViewFrame *this,
        int a2,
        const struct _GUID *a3,
        __int64 a4,
        unsigned __int16 a5,
        struct tagDISPPARAMS *a6,
        struct tagVARIANT *a7)
{
  __int16 v7; // bx
  int Service; // esi
  int v10; // edx
  int v11; // edx
  int v12; // edx
  void (__fastcall *v13)(char *, const unsigned __int16 *); // rdx
  struct DirectUI::Element *v14; // rcx
  __int64 v16; // rcx
  __int64 v17; // r8
  int v18; // edx
  int v19; // edx
  int v20; // edx
  int v21; // edx
  int v22; // edx
  IUnknown *v23; // rcx
  IUnknown *v24; // rcx
  __int64 v25; // r8
  void *v26; // rcx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-30h] BYREF
  IPropertyBag *propBag; // [rsp+38h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR phwnd; // [rsp+40h] [rbp-20h] BYREF

  HIBYTE(v7) = 0;
  if ( a7 )
  {
    *(_OWORD *)&a7->vt = 0LL;
    a7->pRecInfo = 0LL;
  }
  Service = 0;
  if ( a2 == 207 )
  {
    *((_DWORD *)this + 67) = 0;
    CDUIViewFrame::_CheckForLayoutChangeOnContentsChange((CDUIViewFrame *)((char *)this - 48));
    if ( !*((_DWORD *)this + 66) )
    {
      *((_DWORD *)this + 64) = 1;
      goto LABEL_11;
    }
    if ( *((_DWORD *)this + 67) )
    {
      goto LABEL_11;
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(v16, &Shell32_DUIFrame_SendContentsChanged_Info, v17, 1u, &phwnd);
    }
    v13 = (void (__fastcall *)(char *, const unsigned __int16 *))DUI_SendContentsChangedToUnknown;
    goto LABEL_19;
  }
  if ( a2 > 207 )
  {
    v18 = a2 - 212;
    if ( !v18 || (v19 = v18 - 3) == 0 )
    {
LABEL_35:
      ppidl = 0LL;
      Service = CDUIViewFrame::QueryService(
                  (IUnknown **)this + 1,
                  (const struct _GUID *)&SID_PerLayoutPropertyBag,
                  &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                  (void **)&ppidl);
      if ( Service < 0 )
      {
        goto LABEL_11;
      }
      PSPropertyBag_WriteBOOL((IPropertyBag *)ppidl, L"SettingsChanged", 1);
      v26 = ppidl;
      goto LABEL_37;
    }
    v20 = v19 - 2;
    if ( v20 )
    {
      v21 = v20 - 1;
      if ( v21 )
      {
        if ( v21 == 2 )
        {
          v13 = (void (__fastcall *)(char *, const unsigned __int16 *))DUI_SendSelectedItemChangedToUnknown;
          goto LABEL_9;
        }
        goto LABEL_28;
      }
      propBag = 0LL;
      Service = CDUIViewFrame::QueryService(
                  (IUnknown **)this + 1,
                  (const struct _GUID *)&SID_PerLayoutPropertyBag,
                  &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                  (void **)&propBag);
      if ( Service >= 0 )
      {
        ppidl = 0LL;
        if ( a6 && a6->rgvarg )
        {
          Service = VariantToStringAlloc(a6->rgvarg, (PWSTR *)&ppidl);
          if ( Service >= 0 )
          {
            PSPropertyBag_WriteStr(propBag, L"SearchText", &ppidl->mkid.cb);
            CoTaskMemFree(ppidl);
          }
        }
        else
        {
          Service = -2147467259;
        }
        v26 = propBag;
LABEL_37:
        (*(void (__fastcall **)(void *))(*(_QWORD *)v26 + 16LL))(v26);
        goto LABEL_11;
      }
      goto LABEL_11;
    }
    if ( !*((_DWORD *)this + 66) )
    {
      *((_DWORD *)this + 65) = 1;
      goto LABEL_11;
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(
        (__int64)this,
        &Shell32_DUIFrame_SendFolderChanged_Info,
        (__int64)a3,
        1u,
        &phwnd);
    }
    v13 = (void (__fastcall *)(char *, const unsigned __int16 *))DUI_SendFolderChangedToUnknown;
LABEL_19:
    v14 = (struct DirectUI::Element *)*((_QWORD *)this + 10);
    goto LABEL_10;
  }
  v10 = a2 - 198;
  if ( !v10 )
  {
    v13 = (void (__fastcall *)(char *, const unsigned __int16 *))DUI_SendCloseBannerToUnknown;
    goto LABEL_9;
  }
  v11 = v10 - 1;
  if ( v11 )
  {
    v12 = v11 - 1;
    if ( !v12 )
    {
      v13 = (void (__fastcall *)(char *, const unsigned __int16 *))DUI_SendSelectionChangedToUnknown;
LABEL_9:
      v14 = (struct DirectUI::Element *)*((_QWORD *)this + 10);
LABEL_10:
      DUI_WalkIUnknownElements(v14, v13, 0LL);
      goto LABEL_11;
    }
    v22 = v12 - 1;
    if ( v22 )
    {
      if ( v22 != 4 )
      {
LABEL_28:
        Service = -2147352573;
        goto LABEL_11;
      }
      goto LABEL_35;
    }
    CDUIViewFrame::_CheckForLayoutChangeOnContentsChange((CDUIViewFrame *)((char *)this - 48));
  }
  else if ( !*((_DWORD *)this + 72) )
  {
    v23 = (IUnknown *)*((_QWORD *)this + 7);
    phwnd.Ptr = 0LL;
    Service = IUnknown_GetWindow(v23, (HWND *)&phwnd);
    if ( Service >= 0 )
    {
      v24 = (IUnknown *)*((_QWORD *)this + 11);
      ppidl = 0LL;
      Service = SHGetIDListFromObject(v24, &ppidl);
      if ( Service >= 0 )
      {
        propBag = 0LL;
        Service = GetLayoutDefinitionAllowRedirect(
                    0,
                    ppidl,
                    phwnd.Ptr,
                    (const struct _GUID *)((char *)this + 136),
                    (CCommonLayoutDefinition **)&propBag);
        if ( Service >= 0 )
        {
          Service = CDUIViewFrame::SetLayoutDefinition(
                      (CDUIViewFrame *)((char *)this - 32),
                      (struct IFrameLayoutDefinition *)propBag,
                      v25);
          ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
        }
        ILFree(ppidl);
      }
    }
  }
LABEL_11:
  if ( a7 )
  {
    a7->vt = 11;
    LOBYTE(v7) = Service < 0;
    a7->iVal = v7 - 1;
  }
  return (unsigned int)Service;
}
