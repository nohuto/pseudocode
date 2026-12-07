/*
 * XREFs of ?Initialize@DragTrayShellHostHandler@@QEAAXPEAUIDataObject@@@Z
 * Callers:
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z
 *     ?PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z
 * Callees:
 *     ??$try_get_value@I@?$reg_view_t@Uerr_exception_policy@wil@@@reg_view_details@reg@wil@@QEBA?AV?$optional@I@std@@PEBG0K@Z
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DTMFFABF_Test@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DTS_Test@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DTS_Test@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ
 *     ?CheckDataObjectAsync@DragTrayShellHostHandler@@AEAA?AU?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAUIDataObject@@@Z
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ
 *     ?GenerateCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ
 *     ?has_ever_started@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 *     __security_check_cookie
 *     WINRT_IMPL_GetSystemTimePreciseAsFileTime
 */

void __fastcall DragTrayShellHostHandler::Initialize(DragTrayShellHostHandler *this, struct IDataObject *a2)
{
  __int64 v4; // rcx
  wil::details::in1diag3 *v5; // rcx
  DWORD dwLowDateTime; // eax
  __int16 v7; // si
  _WORD *v8; // rdi
  __int64 v9; // rcx
  volatile signed __int32 **v10; // rax
  _OWORD *CorrelationVector; // rdi
  __int64 *v12; // rax
  _OWORD v13[2]; // [rsp+30h] [rbp-30h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp-10h] BYREF

  if ( a2 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTS_Test>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DTS_Test>::GetImpl'::`2'::impl) )
    {
      v4 = *((_QWORD *)this + 12);
      if ( v4 && tip2::details::shared_data<0,0,1>::has_ever_started(v4 + 8) )
      {
        wil::details::in1diag3::FailFastImmediate_Unexpected(v5);
      }
      *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::ensure_data((volatile signed __int32 **)this + 12)
      + 41) = 3;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTS_Test>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DTS_Test>::GetImpl'::`2'::impl);
      *(_QWORD *)&v13[0] = -2147483647LL;
      wil::reg::reg_view_details::reg_view_t<wil::err_exception_policy>::try_get_value<unsigned int>(
        (__int64)v13,
        (__int64)&SystemTimeAsFileTime,
        (__int64)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\CDP",
        L"DragTrayEnabled",
        0x10u);
      dwLowDateTime = 1;
      if ( LOBYTE(SystemTimeAsFileTime.dwHighDateTime) )
      {
        dwLowDateTime = SystemTimeAsFileTime.dwLowDateTime;
      }
      *((_BYTE *)this + 89) = dwLowDateTime != 0;
    }
    v7 = 0;
    v8 = &unk_180693390;
    do
    {
      if ( GetKeyState(*(_DWORD *)v8) < 0 )
      {
        v7 |= v8[4];
      }
      v8 += 8;
    }
    while ( v8 != (_WORD *)&winrt::impl::guid_v<winrt::WindowsUdk::UI::Shell::IShellHostComponent2> );
    *((_WORD *)this + 10) = v7;
    v9 = *((_QWORD *)this + 12);
    if ( v9 && tip2::details::shared_data<0,0,1>::has_ever_started(v9 + 8) )
    {
      wil::com_ptr_t<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)this + 12);
    }
    v10 = tip2::tip_test<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::ensure_data((volatile signed __int32 **)this + 12);
    tip2::details::shared_data<0,0,0>::start((__int64)(*v10 + 2), v13);
    if ( (!wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTS_Test>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DTS_Test>::GetImpl'::`2'::impl)
       || *((_BYTE *)this + 89))
      && *((_WORD *)this + 10) == 1 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTMFFABF_Test>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DTMFFABF_Test>::GetImpl'::`2'::impl) )
      {
        CorrelationVector = GenerateCorrelationVector(v13);
        if ( (_OWORD *)((char *)this + 104) != CorrelationVector )
        {
          std::string::_Tidy_deallocate((__int64)this + 104);
          *(_OWORD *)((char *)this + 104) = *CorrelationVector;
          *(_OWORD *)((char *)this + 120) = CorrelationVector[1];
          *((_QWORD *)CorrelationVector + 2) = 0LL;
          *((_QWORD *)CorrelationVector + 3) = 15LL;
          *(_BYTE *)CorrelationVector = 0;
        }
        std::string::_Tidy_deallocate((__int64)v13);
        SystemTimeAsFileTime = 0LL;
        WINRT_IMPL_GetSystemTimePreciseAsFileTime(&SystemTimeAsFileTime);
        *((_FILETIME *)this + 17) = SystemTimeAsFileTime;
      }
      v12 = DragTrayShellHostHandler::CheckDataObjectAsync((__int64)this, (__int64 *)v13, (__int64)a2);
      winrt::Windows::Foundation::IUnknown::operator=((__int64 *)this + 3, v12);
      winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)v13);
    }
  }
}
