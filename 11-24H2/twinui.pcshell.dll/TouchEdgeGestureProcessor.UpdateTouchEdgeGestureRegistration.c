/*
 * XREFs of ?UpdateTouchEdgeGestureRegistration@TouchEdgeGestureProcessor@@AEAAXW4TouchEdgeGestureType@@@Z
 * Callers:
 *     ??1TouchEdgeGestureProcessor@@QEAA@XZ
 *     ?EnableTouchEdgeGesture@TouchEdgeGestureManager@@UEAAJ_N@Z
 *     ?Initialize@TouchEdgeGestureProcessor@@QEAAXPEAUIImmersiveMonitorManager@@AEBV?$function@$$A6A_NXZ@std@@@Z
 *     wistd::__function::__func__lambda_8962cfcd3708def1512ebc9bce7f07a8__void___cdecl(unsigned_long_const_&)_::operator()
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Emplace_reallocate@U?$pair@W4InputGestureSourceType@Input@Internal@UI@Windows@winrt@@_N@std@@@?$vector@U?$pair@W4InputGestureSourceType@Input@Internal@UI@Windows@winrt@@_N@std@@V?$allocator@U?$pair@W4InputGestureSourceType@Input@Internal@UI@Windows@winrt@@_N@std@@@2@@std@@AEAAPEAU?$pair@W4InputGestureSourceType@Input@Internal@UI@Windows@winrt@@_N@1@QEAU21@$$QEAU21@@Z
 *     ??$RegisterShellSource@I@TouchEdgeGestureTelemetry@@SAX$$QEAI@Z
 *     ??$UnregisterShellSource@I@TouchEdgeGestureTelemetry@@SAX$$QEAI@Z
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@PEBD@Z
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59213768@@@details@wil@@QEAA_NXZ
 *     ?get@?$static_lazy@VTouchEdgeGestureTelemetry@@@details@wil@@QEAAPEAVTouchEdgeGestureTelemetry@@P6AXXZ@Z
 *     ?push_back@?$vector@U?$pair@W4InputGestureSourceType@Input@Internal@UI@Windows@winrt@@_N@std@@V?$allocator@U?$pair@W4InputGestureSourceType@Input@Internal@UI@Windows@winrt@@_N@std@@@2@@std@@QEAAX$$QEAU?$pair@W4InputGestureSourceType@Input@Internal@UI@Windows@winrt@@_N@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall TouchEdgeGestureProcessor::UpdateTouchEdgeGestureRegistration(
        __int64 a1,
        char a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // rcx
  __int64 *v7; // rax
  __int64 v8; // rbx
  _BYTE *v9; // rbx
  int *v10; // rbx
  int *i; // rdi
  __int64 v12; // rdx
  __int64 *v13; // rcx
  __int64 v14; // rax
  signed int v15; // eax
  __int64 v16; // r8
  signed int v17; // eax
  __int64 v18; // r8
  __int128 v19; // [rsp+38h] [rbp-29h] BYREF
  _BYTE *v20; // [rsp+48h] [rbp-19h]
  unsigned int v21; // [rsp+50h] [rbp-11h] BYREF
  __int128 v22; // [rsp+58h] [rbp-9h]
  _BYTE v23[80]; // [rsp+68h] [rbp+7h] BYREF
  char *v24; // [rsp+C8h] [rbp+67h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  v7 = wil::details::static_lazy<TouchEdgeGestureTelemetry>::get(
         v6,
         (void (__cdecl *)())_lambda_a7362a5569191a78ac5e080098becae6_::_lambda_invoker_cdecl_);
  wil::ActivityThreadWatcher::ActivityThreadWatcher(
    (wil::ActivityThreadWatcher *)v23,
    (struct wil::details::IFailureCallback *)v7,
    "UpdateTouchEdgeGestureRegistration");
  if ( *(_QWORD *)(a1 + 104) )
  {
    v19 = 0LL;
    v20 = 0LL;
    LODWORD(v24) = 0;
    BYTE4(v24) = (a2 & 4) != 0;
    std::vector<std::pair<enum winrt::Windows::UI::Internal::Input::InputGestureSourceType,bool>>::_Emplace_reallocate<std::pair<enum winrt::Windows::UI::Internal::Input::InputGestureSourceType,bool>>(
      (__int64)&v19,
      0LL,
      &v24);
    LODWORD(v24) = 2;
    BYTE4(v24) = (a2 & 8) != 0;
    v8 = *((_QWORD *)&v19 + 1);
    if ( *((_BYTE **)&v19 + 1) == v20 )
    {
      std::vector<std::pair<enum winrt::Windows::UI::Internal::Input::InputGestureSourceType,bool>>::_Emplace_reallocate<std::pair<enum winrt::Windows::UI::Internal::Input::InputGestureSourceType,bool>>(
        (__int64)&v19,
        *((_BYTE **)&v19 + 1),
        &v24);
      v9 = (_BYTE *)*((_QWORD *)&v19 + 1);
    }
    else
    {
      **((_QWORD **)&v19 + 1) = v24;
      v9 = (_BYTE *)(v8 + 8);
      *((_QWORD *)&v19 + 1) = v9;
    }
    LODWORD(v24) = 3;
    BYTE4(v24) = (a2 & 0x12) != 0;
    if ( v9 == v20 )
    {
      std::vector<std::pair<enum winrt::Windows::UI::Internal::Input::InputGestureSourceType,bool>>::_Emplace_reallocate<std::pair<enum winrt::Windows::UI::Internal::Input::InputGestureSourceType,bool>>(
        (__int64)&v19,
        v9,
        &v24);
      v10 = (int *)*((_QWORD *)&v19 + 1);
    }
    else
    {
      *(_QWORD *)v9 = v24;
      v10 = (int *)(v9 + 8);
      *((_QWORD *)&v19 + 1) = v10;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59213768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59213768>::GetImpl'::`2'::impl) )
    {
      LODWORD(v24) = 1;
      BYTE4(v24) = a2 & 1;
      std::vector<std::pair<enum winrt::Windows::UI::Internal::Input::InputGestureSourceType,bool>>::push_back(
        (__int64)&v19,
        &v24);
      v10 = (int *)*((_QWORD *)&v19 + 1);
    }
    for ( i = (int *)v19; i != v10; i += 2 )
    {
      v12 = *i;
      v13 = *(__int64 **)(a1 + 104);
      v21 = 0;
      v14 = *v13;
      v22 = 0LL;
      if ( *((_BYTE *)i + 4) )
      {
        v15 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, __int64))(v14 + 96))(
                v13,
                v12,
                (unsigned int)*i,
                2LL);
        if ( v15 < 0 )
        {
          winrt::throw_hresult(v15, &v21, v16);
        }
        LODWORD(v24) = *i;
        TouchEdgeGestureTelemetry::RegisterShellSource<unsigned int>((int *)&v24);
      }
      else
      {
        v17 = (*(__int64 (__fastcall **)(__int64 *, __int64))(v14 + 104))(v13, v12);
        if ( v17 < 0 )
        {
          winrt::throw_hresult(v17, &v21, v18);
        }
        LODWORD(v24) = *i;
        TouchEdgeGestureTelemetry::UnregisterShellSource<unsigned int>((int *)&v24);
      }
    }
    if ( (_QWORD)v19 )
    {
      std::_Deallocate<16,0>(
        (void *)v19,
        (const struct std::nothrow_t *)((unsigned __int64)&v20[-v19] & 0xFFFFFFFFFFFFFFF8uLL));
    }
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v23);
}
