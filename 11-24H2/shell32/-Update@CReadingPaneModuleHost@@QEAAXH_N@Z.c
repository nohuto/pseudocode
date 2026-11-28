/*
 * XREFs of ?Update@CReadingPaneModuleHost@@QEAAXH_N@Z @ 0x18022EDBC
 * Callers:
 *     ?OnContentsChanged@CReadingPaneModuleInner@@UEAAJXZ @ 0x180096290 (-OnContentsChanged@CReadingPaneModuleInner@@UEAAJXZ.c)
 *     ?OnSelectionChanged@CReadingPaneModuleInner@@UEAAJXZ @ 0x1800962D0 (-OnSelectionChanged@CReadingPaneModuleInner@@UEAAJXZ.c)
 *     ?Notify@CReadingPaneModuleInner@@UEAAJPEBG@Z @ 0x180144F30 (-Notify@CReadingPaneModuleInner@@UEAAJPEBG@Z.c)
 *     ?ModuleHostWndProc@CReadingPaneModuleHost@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1801A70A0 (-ModuleHostWndProc@CReadingPaneModuleHost@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?LayoutInitialized@CReadingPaneModuleInner@@UEAAJXZ @ 0x1801C2C70 (-LayoutInitialized@CReadingPaneModuleInner@@UEAAJXZ.c)
 *     ?OnEvent@CReadingPaneModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180356140 (-OnEvent@CReadingPaneModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnSelectedItemChanged@CReadingPaneModuleInner@@UEAAJXZ @ 0x180356580 (-OnSelectedItemChanged@CReadingPaneModuleInner@@UEAAJXZ.c)
 * Callees:
 *     ?IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x1800971A0 (-IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_QueueUpdateWorkItem@CReadingPaneModuleHost@@AEAAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@@Z @ 0x18009F3D8 (-_QueueUpdateWorkItem@CReadingPaneModuleHost@@AEAAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800D449C (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     SHPropertyBag_ReadBOOLDef @ 0x1801624FC (SHPropertyBag_ReadBOOLDef.c)
 *     ?IUnknown_GetCurrentBrowserProgressSession@@YAJPEAUIUnknown@@PEAK@Z @ 0x18018A0AC (-IUnknown_GetCurrentBrowserProgressSession@@YAJPEAUIUnknown@@PEAK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers@@@details@wil@@QEAA_NXZ @ 0x1801EF8E8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFile_ea_1801EF8E8.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60997921@@@details@wil@@QEAA_NXZ @ 0x1801F0C4C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60997921@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_UnloadCurrentPreviewer@CReadingPaneModuleHost@@AEAAXPEAUIPropertyBag@@@Z @ 0x180356F6C (-_UnloadCurrentPreviewer@CReadingPaneModuleHost@@AEAAXPEAUIPropertyBag@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CReadingPaneModuleHost::Update(CReadingPaneModuleHost *this, int a2, char a3)
{
  BOOL v6; // edi
  HWND v7; // rax
  __int64 v8; // rcx
  unsigned __int8 IsEnabled; // al
  char v10; // dl
  _DWORD v11[2]; // [rsp+30h] [rbp-29h] BYREF
  CReadingPaneModuleHost *v12; // [rsp+38h] [rbp-21h]
  void *v13; // [rsp+40h] [rbp-19h]
  __int64 v14; // [rsp+48h] [rbp-11h]
  int v15; // [rsp+50h] [rbp-9h]
  char v16; // [rsp+54h] [rbp-5h]
  bool v17; // [rsp+55h] [rbp-4h]
  unsigned int v18; // [rsp+58h] [rbp-1h] BYREF
  void *ppvOut; // [rsp+60h] [rbp+7h] BYREF
  BOOL value; // [rsp+68h] [rbp+Fh] BYREF
  __int64 v21; // [rsp+70h] [rbp+17h] BYREF
  void *v22; // [rsp+78h] [rbp+1Fh] BYREF

  if ( *((_QWORD *)this + 41) && !(unsigned int)SHWindowsPolicy(&POLID_NoReadingPane) && !*((_DWORD *)this + 86) )
  {
    *((_DWORD *)this + 86) = 1;
    v6 = 0;
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 44),
           &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
           &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           &ppvOut) < 0 )
      goto LABEL_22;
    value = 0;
    if ( !a2 && PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"ReadingPaneSizer_Visible", &value) >= 0 && !value )
    {
      v7 = (HWND)(*(__int64 (__fastcall **)(CReadingPaneModuleHost *))(*(_QWORD *)this + 360LL))(this);
      ShowWindow(v7, 0);
    }
    v22 = 0LL;
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 44),
           &IID_IFolderView,
           &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
           &v22) >= 0 )
    {
      v21 = 0LL;
      if ( (*(int (__fastcall **)(void *, __int64, GUID *, __int64 *))(*(_QWORD *)v22 + 64LL))(
             v22,
             1LL,
             &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
             &v21) < 0 )
      {
        v18 = 0;
        SHPropertyBag_ReadBOOLDef((IPropertyBag *)ppvOut, L"PreviewHandlerRunning", (BOOL *)&v18, 0);
        if ( v18 )
          CReadingPaneModuleHost::_UnloadCurrentPreviewer(this, (struct IPropertyBag *)ppvOut);
      }
      else
      {
        v8 = *((_QWORD *)this + 46);
        if ( v8 )
        {
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 32LL))(v8, 0LL);
          ATL::AtlComPtrAssign((struct IUnknown **)this + 46, 0LL);
        }
        v18 = 0;
        IUnknown_GetCurrentBrowserProgressSession(*((struct IUnknown **)this + 44), &v18);
        v15 = 0;
        v17 = 0;
        v11[0] = v18;
        v11[1] = a2;
        v12 = this;
        v13 = ppvOut;
        v14 = v21;
        IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::GetImpl'::`2'::impl);
        v10 = v16;
        if ( IsEnabled )
          v10 = a3;
        v16 = v10;
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60997921>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_60997921>::GetImpl'::`2'::impl) )
        {
          v15 = ++*((_DWORD *)this + 94);
          v17 = (unsigned int)IsReadingPaneVisible(*((struct IUnknown **)this + 44)) != 0;
        }
        v6 = (int)CReadingPaneModuleHost::_QueueUpdateWorkItem(
                    (IUnknown **)this,
                    (const struct READINGPANEHOST_UPDATE_PARAMS *)v11) >= 0;
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v21);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v22);
    if ( !v6 )
LABEL_22:
      *((_DWORD *)this + 86) = 0;
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
  }
}
