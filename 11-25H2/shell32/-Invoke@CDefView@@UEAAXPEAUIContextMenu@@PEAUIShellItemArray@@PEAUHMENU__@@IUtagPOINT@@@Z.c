/*
 * XREFs of ?Invoke@CDefView@@UEAAXPEAUIContextMenu@@PEAUIShellItemArray@@PEAUHMENU__@@IUtagPOINT@@@Z @ 0x1802E8710
 * Callers:
 *     ?DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@@Z @ 0x1802E0484 (-DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z @ 0x180029218 (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorServic.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800298F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ?_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x18002A644 (-_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800803D8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@PEAUIServiceProvider@@@Z @ 0x18011C4E4 (-InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@M.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItemArray@@@Z @ 0x1801458E0 (-Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W.c)
 *     ?_OnDefaultCommand@CDefView@@AEAAJXZ @ 0x1801BFCA0 (-_OnDefaultCommand@CDefView@@AEAAJXZ.c)
 *     ?LookupExplorerCommandWithTable@@YA?AW4EXPLORER_COMMAND_SQM_ID@@QEBUExplorerCommandNameIDPair@@HQEBGW41@@Z @ 0x1801CA710 (-LookupExplorerCommandWithTable@@YA-AW4EXPLORER_COMMAND_SQM_ID@@QEBUExplorerCommandNameIDPair@@H.c)
 *     ?FireContextMenuTelemetryEvent@CDefView@@AEAAXPEAUHMENU__@@IPEAUIContextMenu@@PEAUIShellItemArray@@W4ContextMenuType@FileExplorerTelemetryCommon@@@Z @ 0x18020AF7C (-FireContextMenuTelemetryEvent@CDefView@@AEAAXPEAUHMENU__@@IPEAUIContextMenu@@PEAUIShellItemArra.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?SetICIKeyModifiers@@YAXPEAK@Z @ 0x18026CC60 (-SetICIKeyModifiers@@YAXPEAK@Z.c)
 *     ?DoRename@CDefView@@UEAAJXZ @ 0x1802E0DB0 (-DoRename@CDefView@@UEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDefView::Invoke(
        CDefView *this,
        struct IContextMenu *a2,
        struct IShellItemArray *a3,
        HMENU a4,
        unsigned int a5,
        POINT a6)
{
  unsigned int v10; // r15d
  volatile signed __int32 *v11; // rbx
  __int64 v12; // r8
  const struct _GUID *v13; // rdx
  __int64 v14; // rcx
  struct IUnknown *v15[2]; // [rsp+30h] [rbp-D0h] BYREF
  struct _CMINVOKECOMMANDINFOEX v16; // [rsp+40h] [rbp-C0h] BYREF
  IUnknown *v17[2]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR pszStr1[80]; // [rsp+C0h] [rbp-40h] BYREF

  *((_DWORD *)this + 270) = 4;
  *((_BYTE *)this + 1077) = 0;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Shell32_InvokingContextMenu_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v17);
  CDefView::FireContextMenuTelemetryEvent((__int64)this - 440, (__int64)a4, a5, a2, (__int64)a3);
  if ( (a5 != GetMenuDefaultItem(a4, 0, 0) || (unsigned int)CDefView::_OnDefaultCommand((CDefView *)((char *)this - 440)))
    && a5 )
  {
    if ( a5 - 30977 > 0x1FE )
    {
      v14 = *((_QWORD *)this + 107);
      if ( v14 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 312LL))(v14, a5);
    }
    else
    {
      v10 = LookupExplorerCommandWithTable((__int64)&off_180654850, 2, pszStr1, 0);
      if ( v10 )
      {
        TelemetryCorrelationVectorServiceProvider::Make((__int64)v17);
        v11 = (volatile signed __int32 *)v17[0];
        TelemetryCorrelationVectorServiceProvider::InsertIntoSiteObject(
          v15,
          v17[0],
          (IUnknown *)a2,
          (struct IUnknown *)(((unsigned __int64)this - 240) & -(__int64)(this != (CDefView *)440)));
        Fire_ExplorerTelemetryFromSiteWithShellItemArray((__int64)v15[0], v10, v12, a3);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v15);
        if ( v11 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(v11);
      }
      if ( StrCmpICW(pszStr1, L"rename") )
      {
        v16.cbSize = 104;
        memset_0(&v16.fMask, 0, 0x64uLL);
        v16.hwnd = (HWND)*((_QWORD *)this + 34);
        v16.lpVerb = (LPCSTR)(unsigned __int16)(a5 - 30977);
        v16.nShow = 1;
        v16.ptInvoke = a6;
        v16.fMask = 603979776;
        SetICIKeyModifiers(&v16.fMask);
        CDefView::_InvokeContextMenu((CDefView *)((char *)this - 440), a2, &v16);
      }
      else
      {
        *((POINT *)this + 32) = a6;
        CDefView::DoRename((struct IUnknown **)this - 54, v13);
        *((_DWORD *)this + 64) = 0;
        *((_DWORD *)this + 65) = 0;
      }
    }
  }
  *((_DWORD *)this + 270) = 0;
}
