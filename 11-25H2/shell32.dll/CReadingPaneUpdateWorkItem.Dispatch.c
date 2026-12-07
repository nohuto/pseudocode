/*
 * XREFs of ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ
 * Callers:
 *     ?s_DispatchWorkItem@CFrameTaskManager@@CAHPEAUIFrameWorkItem@@PEAX@Z
 * Callees:
 *     ??$PreviewRequested@AEAW4COVER_SHEET_STATE@CReadingPaneModuleInner@@AEAY00$$CBGAEAU_GUID@@PEAGAEA_N@PreviewPaneTelemetry@@SAXAEAW4COVER_SHEET_STATE@CReadingPaneModuleInner@@AEAY00$$CBGAEAU_GUID@@$$QEAPEAGAEA_N@Z
 *     ??$PreviewRequested@AEAW4COVER_SHEET_STATE@CReadingPaneModuleInner@@AEAY0MI@GAEAU_GUID@@PEAGAEA_N@PreviewPaneTelemetry@@SAXAEAW4COVER_SHEET_STATE@CReadingPaneModuleInner@@AEAY0MI@GAEAU_GUID@@$$QEAPEAGAEA_N@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60997921@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers@@@details@wil@@QEAA_NXZ
 *     ?_CollectSqmData@CReadingPaneModuleInner@@IEAAXPEAUIShellItem@@@Z
 *     ?_GetPreviewerName@@YAJAEBU_GUID@@PEAGI@Z
 *     ?_SetCurrentCLSID@CReadingPaneModuleInner@@IEAAXAEBU_GUID@@@Z
 *     ?_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z
 *     ?AllowPreviewForItem@@YA_NPEAUIShellItem@@AEBU_GUID@@@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?end_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z
 *     ?IsReadingPaneEnabled@@YAHXZ
 *     ?IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CReadingPaneUpdateWorkItem::Dispatch(CReadingPaneUpdateWorkItem *this)
{
  struct IShellItem *v2; // rcx
  HRESULT InterfaceAndReleaseStream; // r15d
  __int64 v4; // rbx
  __int64 v5; // rcx
  IStream *v6; // rcx
  CReadingPaneModuleInner **v7; // r14
  int v8; // r12d
  char v9; // bl
  int v10; // r13d
  int v11; // esi
  int v12; // ebx
  CReadingPaneModuleInner *v13; // rsi
  __int64 v14; // rax
  volatile signed __int32 *v15; // r13
  unsigned __int64 v16; // r12
  unsigned __int64 v17; // r8
  const char *v18; // r9
  LPOLESTR v19; // r13
  char *v20; // rcx
  int PreviewerName; // eax
  __int64 v22; // rdx
  char *v24; // [rsp+20h] [rbp-298h]
  int v25; // [rsp+40h] [rbp-278h] BYREF
  int v26; // [rsp+44h] [rbp-274h]
  CReadingPaneModuleInner **v27; // [rsp+48h] [rbp-270h] BYREF
  int v28; // [rsp+50h] [rbp-268h]
  volatile signed __int32 *v29; // [rsp+58h] [rbp-260h] BYREF
  _WORD *v30; // [rsp+60h] [rbp-258h]
  LPVOID ppv; // [rsp+68h] [rbp-250h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-248h] BYREF
  IID rclsid; // [rsp+78h] [rbp-240h] BYREF
  int v34; // [rsp+88h] [rbp-230h] BYREF
  int v35; // [rsp+8Ch] [rbp-22Ch] BYREF
  __int64 v36; // [rsp+90h] [rbp-228h] BYREF
  LPOLESTR lpsz; // [rsp+98h] [rbp-220h] BYREF
  _BYTE v38[80]; // [rsp+A0h] [rbp-218h] BYREF
  unsigned __int16 v39; // [rsp+F0h] [rbp-1C8h] BYREF
  _BYTE v40[398]; // [rsp+F2h] [rbp-1C6h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+0h]

  v2 = 0LL;
  ppv = 0LL;
  InterfaceAndReleaseStream = -2147467259;
  v28 = -2147467259;
  v4 = *((_QWORD *)this + 9);
  if ( v4 )
  {
    *((_QWORD *)this + 9) = 0LL;
    ppv = 0LL;
    if ( *(_DWORD *)(v4 + 24) == 2 )
    {
      if ( *(_QWORD *)(v4 + 32) )
      {
        ppv = 0LL;
        v5 = *(_QWORD *)(v4 + 32);
        if ( v5 )
        {
          InterfaceAndReleaseStream = (*(__int64 (__fastcall **)(__int64, GUID *, LPVOID *))(*(_QWORD *)v5 + 24LL))(
                                        v5,
                                        &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                                        &ppv);
        }
        else
        {
          InterfaceAndReleaseStream = 0;
        }
      }
      else
      {
        ppv = 0LL;
        InterfaceAndReleaseStream = -2147024809;
      }
    }
    else
    {
      v6 = *(IStream **)(v4 + 16);
      *(_QWORD *)(v4 + 16) = 0LL;
      InterfaceAndReleaseStream = CoGetInterfaceAndReleaseStream(v6, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    v28 = InterfaceAndReleaseStream;
    v2 = (struct IShellItem *)ppv;
  }
  if ( InterfaceAndReleaseStream >= 0 )
  {
    v7 = (CReadingPaneModuleInner **)((char *)this + 128);
    v27 = (CReadingPaneModuleInner **)((char *)this + 128);
    CReadingPaneModuleInner::_CollectSqmData(*((LPVOID **)this + 16), v2);
    if ( !(unsigned int)IsReadingPaneEnabled()
      || (v8 = 1, !(unsigned int)IsReadingPaneVisible(*((struct IUnknown **)*v7 + 27))) )
    {
      v8 = 0;
    }
    v9 = 0;
    rclsid = GUID_NULL;
    if ( v8 )
    {
      v34 = 0;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60997921>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60997921>::GetImpl'::`2'::impl) )
      {
        if ( *((int *)this + 24) >= 0 )
        {
          rclsid = *(IID *)((char *)this + 100);
          v9 = *((_BYTE *)this + 120);
          goto LABEL_26;
        }
        goto LABEL_25;
      }
      if ( (int)GetPreviewerCLSID((struct IShellItem *)ppv, &rclsid, (enum HANDLERFLAGS *)&v34) < 0 )
      {
LABEL_25:
        v8 = 0;
        goto LABEL_26;
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::GetImpl'::`2'::impl) )
      {
        v9 = !*((_BYTE *)*v7 + 328) && !AllowPreviewForItem((struct IShellItem *)ppv, &rclsid);
      }
      else
      {
        v9 = AllowPreviewForItem((struct IShellItem *)ppv, &GUID_NULL) ^ 1;
      }
    }
LABEL_26:
    v35 = 39;
    v10 = 0;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60997921>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60997921>::GetImpl'::`2'::impl) )
    {
      v10 = *((unsigned __int8 *)this + 92);
    }
    else
    {
      v36 = 0LL;
      if ( (*(int (__fastcall **)(LPVOID, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
             ppv,
             0LL,
             &BHID_AssociationArray,
             &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
             &v36) >= 0 )
      {
        v10 = (*(int (__fastcall **)(__int64, __int64, __int64, const wchar_t *, _BYTE *, int *))(*(_QWORD *)v36 + 32LL))(
                v36,
                16LL,
                16LL,
                L"{e357fccd-a995-4576-b01f-234630154e96}",
                v38,
                &v35) >= 0;
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v36);
    }
    v11 = 0;
    v26 = 0;
    if ( v8 )
    {
      if ( !v9 )
      {
        CReadingPaneModuleInner::_SetCurrentCLSID(*v7, &rclsid);
        v12 = 4;
LABEL_41:
        v25 = v12;
LABEL_42:
        pv = 0LL;
        v14 = *(_QWORD *)ppv;
        pv = 0LL;
        if ( (*(int (__fastcall **)(LPVOID, const PROPERTYKEY *, LPVOID *))(v14 + 136))(ppv, &PKEY_FileExtension, &pv) < 0 )
        {
LABEL_51:
          v16 = -1LL;
        }
        else
        {
          v30 = pv;
          v15 = *tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::ensure_data((volatile signed __int32 **)(*((_QWORD *)*v7 + 33) + 320LL));
          v29 = v15;
          if ( v15 )
          {
            _InterlockedIncrement(v15 + 90);
            v12 = v25;
          }
          tip2::details::shared_data<1,0,0>::begin_update((__int64)(v15 + 2));
          v16 = -1LL;
          v17 = -1LL;
          do
          {
            ++v17;
          }
          while ( v30[v17] );
          try
          {
            std::wstring::assign((char *)v15 + 320, v30, v17);
            if ( v15 )
            {
              tip2::details::shared_data<1,0,0>::end_update((__int64)(v15 + 2));
              wil::com_ptr_t<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>,wil::err_returncode_policy>::reset(&v29);
            }
            wil::com_ptr_t<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>,wil::err_returncode_policy>(&v29);
          }
          catch ( ... )
          {
            wil::details::in1diag3::Log_CaughtException(
              retaddr,
              (void *)0x560,
              (unsigned int)"shell\\shell32\\readingpanemodule.cpp",
              v18);
            v12 = v25;
            v11 = v26;
            InterfaceAndReleaseStream = v28;
            v7 = v27;
            goto LABEL_51;
          }
        }
        lpsz = 0LL;
        if ( StringFromCLSID(&rclsid, &lpsz) >= 0 )
        {
          v19 = lpsz;
          v20 = (char *)(*tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::operator->(
                            (volatile signed __int32 **)(*((_QWORD *)*v7 + 33) + 320LL),
                            (volatile signed __int32 **)&v27)
                       + 72);
          do
          {
            ++v16;
          }
          while ( v19[v16] );
          std::wstring::assign(v20, v19, v16);
          tip2::test_data_control<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::~test_data_control<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>((volatile signed __int32 **)&v27);
        }
        if ( (unsigned int)(v12 - 3) <= 2 )
        {
          v39 = 0;
          memset_0(v40, 0, sizeof(v40));
          PreviewerName = _GetPreviewerName(&rclsid, &v39);
          v24 = (char *)*v7 + 328;
          v27 = (CReadingPaneModuleInner **)pv;
          if ( PreviewerName < 0 )
          {
            PreviewPaneTelemetry::PreviewRequested<enum CReadingPaneModuleInner::COVER_SHEET_STATE &,unsigned short const (&)[1],_GUID &,unsigned short *,bool &>(
              &v25,
              v22,
              (__int64)&rclsid,
              (__int64 *)&v27,
              v24);
          }
          else
          {
            PreviewPaneTelemetry::PreviewRequested<enum CReadingPaneModuleInner::COVER_SHEET_STATE &,unsigned short (&)[200],_GUID &,unsigned short *,bool &>(
              &v25,
              (__int64)&v39,
              (__int64)&rclsid,
              (__int64 *)&v27,
              v24);
          }
        }
        CReadingPaneModuleInner::_UpdateCoverSheets((__int64)*v7, v12, 0LL, v11);
        if ( lpsz )
        {
          CoTaskMemFree(lpsz);
        }
        if ( pv )
        {
          CoTaskMemFree(pv);
        }
        v2 = (struct IShellItem *)ppv;
        goto LABEL_65;
      }
      v11 = -2147217659;
      v12 = 2;
    }
    else
    {
      if ( v10 )
      {
        v12 = 5;
        v25 = 5;
        v13 = *v7;
        if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &PreviewPane_PreviewStatus) )
        {
          *(_OWORD *)((char *)v13 + 344) = xmmword_18067ADA0;
        }
        v11 = 0;
        v26 = 0;
        rclsid = (IID)xmmword_18067ADA0;
        goto LABEL_42;
      }
      v12 = 1;
      v11 = -2147217660;
    }
    v26 = v11;
    goto LABEL_41;
  }
LABEL_65:
  if ( v2 )
  {
    ((void (__fastcall *)(struct IShellItem *, struct IShellItemVtbl *))v2->lpVtbl->Release)(v2, v2->lpVtbl);
  }
  return (unsigned int)InterfaceAndReleaseStream;
}
