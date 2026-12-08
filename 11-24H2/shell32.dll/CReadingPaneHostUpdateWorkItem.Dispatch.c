/*
 * XREFs of ?Dispatch@CReadingPaneHostUpdateWorkItem@@UEAAJXZ
 * Callers:
 *     ?s_DispatchWorkItem@CFrameTaskManager@@CAHPEAUIFrameWorkItem@@PEAX@Z
 * Callees:
 *     ??$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60997921@@@details@wil@@QEAA_NXZ
 *     ?_UnloadCurrentPreviewer@CReadingPaneModuleHost@@AEAAXPEAUIPropertyBag@@@Z
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?has_ever_started@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ
 *     ?IsReadingPaneEnabled@@YAHXZ
 *     ?IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?start@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CReadingPaneHostUpdateWorkItem::Dispatch(CReadingPaneHostUpdateWorkItem *this)
{
  int v2; // esi
  __int64 v3; // rcx
  __int64 result; // rax
  __int64 v5; // rbx
  HRESULT InterfaceAndReleaseStream; // eax
  IStream *v7; // rcx
  BOOL v8; // ebx
  __int64 v9; // rdx
  BOOL v10; // r14d
  int v11; // ebx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 (__fastcall ***v14)(_QWORD, GUID *, BOOL *); // rcx
  __int64 (__fastcall **v15)(_QWORD, GUID *, BOOL *); // rax
  volatile signed __int32 **v16; // r14
  volatile signed __int32 **v17; // rax
  int v18; // eax
  IUnknown **v19; // rcx
  LPVOID ppv; // [rsp+40h] [rbp-30h] BYREF
  __int64 v21; // [rsp+48h] [rbp-28h] BYREF
  BOOL value[4]; // [rsp+50h] [rbp-20h] BYREF

  v2 = 0;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_60997921>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60997921>::GetImpl'::`2'::impl)
    || (v3 = *((_QWORD *)this + 16), *((_DWORD *)this + 46) == *(_DWORD *)(v3 + 376)) )
  {
    if ( *((_DWORD *)this + 20) )
    {
      *(_DWORD *)(*((_QWORD *)this + 16) + 348LL) = 1;
      ppv = 0LL;
      v5 = *((_QWORD *)this + 9);
      if ( v5 )
      {
        *((_QWORD *)this + 9) = 0LL;
        ppv = 0LL;
        if ( *(_DWORD *)(v5 + 24) == 2 )
        {
          InterfaceAndReleaseStream = AgileGitPtr::CopyLocal(
                                        (AgileGitPtr *)(v5 + 32),
                                        &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                        &ppv);
        }
        else
        {
          v7 = *(IStream **)(v5 + 16);
          *(_QWORD *)(v5 + 16) = 0LL;
          InterfaceAndReleaseStream = CoGetInterfaceAndReleaseStream(
                                        v7,
                                        &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                        &ppv);
        }
        v2 = InterfaceAndReleaseStream;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
        if ( v2 >= 0 )
        {
          v8 = 0;
          v9 = *(_QWORD *)(*((_QWORD *)this + 16) + 360LL);
          if ( v9 )
          {
            value[0] = 0;
            if ( (*(int (__fastcall **)(LPVOID, __int64, __int64, BOOL *))(*(_QWORD *)ppv + 56LL))(
                   ppv,
                   v9,
                   0x10000000LL,
                   value) >= 0 )
            {
              v8 = value[0];
            }
          }
          else
          {
            v8 = 1;
          }
          value[0] = 0;
          v10 = 0;
          if ( PSPropertyBag_ReadBOOL(*((IPropertyBag **)this + 17), L"PreviewHandlerRunning", value) >= 0 )
          {
            v10 = value[0];
          }
          if ( (unsigned int)IsReadingPaneEnabled()
            && (unsigned int)IsReadingPaneVisible(*(struct IUnknown **)(*((_QWORD *)this + 16) + 352LL)) )
          {
            if ( v8 || *((_DWORD *)this + 23) || !v10 )
            {
              if ( v10 )
              {
                CReadingPaneModuleHost::_UnloadCurrentPreviewer(
                  *((CReadingPaneModuleHost **)this + 16),
                  *((struct IPropertyBag **)this + 17));
              }
              v11 = -2147467259;
              if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60997921>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60997921>::GetImpl'::`2'::impl) )
              {
                if ( *((_BYTE *)this + 168) )
                {
                  v11 = -2147020592;
                }
                else if ( *((int *)this + 36) >= 0 && *((_QWORD *)this + 22) )
                {
                  *(_QWORD *)value = 0LL;
                  v14 = *(__int64 (__fastcall ****)(_QWORD, GUID *, BOOL *))(*((_QWORD *)this + 16) + 328LL);
                  v15 = *v14;
                  *(_QWORD *)value = 0LL;
                  v11 = (*v15)(v14, &GUID_8d22f57f_fee8_422f_a057_c2718c08c6b8, value);
                  if ( v11 >= 0 )
                  {
                    v11 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, char *, _QWORD, _QWORD, _BYTE))(**(_QWORD **)value + 32LL))(
                            *(_QWORD *)value,
                            ppv,
                            (char *)this + 148,
                            *((unsigned int *)this + 41),
                            *((_QWORD *)this + 22),
                            *((_BYTE *)this + 96));
                    if ( v11 >= 0 )
                    {
                      SafeRelease<CRichPreviewThreadData>((CRichPreviewThreadData **)this + 22);
                    }
                  }
                  wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((_EVENT_DATA_DESCRIPTOR *)value);
                }
              }
              else
              {
                if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
                {
                  McGenEventWrite_EtwEventWriteTransfer(
                    v12,
                    &Shell32_ReadingPaneModule_Load_Start,
                    v13,
                    1u,
                    (PEVENT_DATA_DESCRIPTOR)value);
                }
                v11 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, _QWORD))(**(_QWORD **)(*((_QWORD *)this + 16) + 328LL)
                                                                        + 24LL))(
                        *(_QWORD *)(*((_QWORD *)this + 16) + 328LL),
                        ppv,
                        *((unsigned __int8 *)this + 96));
              }
              v16 = (volatile signed __int32 **)(*((_QWORD *)this + 16) + 320LL);
              if ( *v16 && tip2::details::shared_data<0,0,1>::has_ever_started((__int64)(*v16 + 2)) )
              {
                wil::com_ptr_t<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>,wil::err_returncode_policy>::reset(v16);
              }
              v17 = tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::ensure_data(v16);
              tip2::details::shared_data<1,0,0>::start((__int64)(*v17 + 2), (_EVENT_DATA_DESCRIPTOR *)value);
              v21 = 0LL;
              if ( (***(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(*((_QWORD *)this + 16) + 336LL))(
                     *(_QWORD *)(*((_QWORD *)this + 16) + 336LL),
                     &GUID_6aa4197a_7c18_4225_a4ac_32e7d57ea9bf,
                     &v21) >= 0 )
              {
                (*(void (__fastcall **)(__int64, BOOL *))(*(_QWORD *)v21 + 24LL))(v21, value);
              }
              *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::operator->(
                             (volatile signed __int32 **)(*((_QWORD *)this + 16) + 320LL),
                             (volatile signed __int32 **)value)
              + 70) = v11;
              tip2::test_data_control<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::~test_data_control<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>((volatile signed __int32 **)value);
              if ( v11 >= 0 )
              {
                PSPropertyBag_WriteInt(*((IPropertyBag **)this + 17), L"PreviewHandlerRunning", 1);
                v18 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 16) + 328LL) + 40LL))(*(_QWORD *)(*((_QWORD *)this + 16) + 328LL));
                v19 = (IUnknown **)*((_QWORD *)this + 16);
                if ( v18 < 0 )
                {
                  CReadingPaneModuleHost::_UnloadCurrentPreviewer(
                    (CReadingPaneModuleHost *)v19,
                    *((struct IPropertyBag **)this + 17));
                }
                else
                {
                  IUnknown_Set(v19 + 45, (IUnknown *)ppv);
                }
              }
              wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((_EVENT_DATA_DESCRIPTOR *)&v21);
            }
          }
          else if ( v10 )
          {
            CReadingPaneModuleHost::_UnloadCurrentPreviewer(
              *((CReadingPaneModuleHost **)this + 16),
              *((struct IPropertyBag **)this + 17));
          }
        }
      }
      else
      {
        v2 = -2147467259;
      }
      *(_DWORD *)(*((_QWORD *)this + 16) + 348LL) = 0;
      if ( ppv )
      {
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    v3 = *((_QWORD *)this + 16);
    result = (unsigned int)v2;
  }
  else
  {
    result = 0LL;
  }
  *(_DWORD *)(v3 + 344) = 0;
  return result;
}
