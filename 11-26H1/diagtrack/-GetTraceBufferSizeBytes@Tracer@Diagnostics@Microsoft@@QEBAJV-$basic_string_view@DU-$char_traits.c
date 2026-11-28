/*
 * XREFs of ?GetTraceBufferSizeBytes@Tracer@Diagnostics@Microsoft@@QEBAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEAK@Z @ 0x18014BBC8
 * Callers:
 *     ?GetTraceBufferSizeBytes@TraceSlot@Diagnostics@Microsoft@@QEBAJAEBVITraceProfileDef@23@AEAK@Z @ 0x1801A0FC0 (-GetTraceBufferSizeBytes@TraceSlot@Diagnostics@Microsoft@@QEBAJAEBVITraceProfileDef@23@AEAK@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x1800B9E70 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1801244D0 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@1@PEB_W@Z @ 0x18014A9E0 (-make_bstr@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysF.c)
 *     ??$query@UIProfileElement@WindowsPerformanceRecorder@@@?$com_ptr_t@UIProfile@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIProfileElement@WindowsPerformanceRecorder@@Uerr_exception_policy@wil@@@1@XZ @ 0x18014B480 (--$query@UIProfileElement@WindowsPerformanceRecorder@@@-$com_ptr_t@UIProfile@@Uerr_exception_pol.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Tracer::GetTraceBufferSizeBytes(__int64 a1, _OWORD *a2, _DWORD *a3)
{
  const OLECHAR *v5; // rdx
  BSTR *bstr; // rax
  int v7; // ebx
  __int64 (__fastcall *v9)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *), BSTR); // rsi
  const OLECHAR *v10; // rdx
  BSTR v11; // rdx
  int v12; // ebx
  int v13; // eax
  unsigned int v14; // ebx
  __int64 (__fastcall ***v15)(_QWORD, GUID *, _QWORD *); // [rsp+30h] [rbp-68h] BYREF
  __int64 v16; // [rsp+38h] [rbp-60h] BYREF
  BSTR bstrString[2]; // [rsp+40h] [rbp-58h] BYREF
  _QWORD v18[4]; // [rsp+50h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  *a3 = 0;
  v15 = 0LL;
  v5 = (const OLECHAR *)(a1 + 96);
  if ( *(_QWORD *)(a1 + 120) > 7uLL )
    v5 = *(const OLECHAR **)v5;
  bstr = wil::make_bstr(bstrString, v5);
  v7 = WPRCCreateInstanceUnderInstanceName(*bstr, &GUID_d66d26bf_6098_4b78_9d94_7bc219612ae4, 0LL, 1LL);
  if ( bstrString[0] )
    SysFreeString(bstrString[0]);
  if ( v7 >= 0 )
  {
    *(_OWORD *)bstrString = *a2;
    Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v18, (__int64)bstrString);
    v9 = (__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *), BSTR))(*v15)[26];
    v10 = (const OLECHAR *)v18;
    if ( v18[3] > 7uLL )
      v10 = (const OLECHAR *)v18[0];
    v11 = *wil::make_bstr(bstrString, v10);
    v12 = v9(v15, v11);
    if ( bstrString[0] )
      SysFreeString(bstrString[0]);
    if ( v12 >= 0 )
    {
      v13 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *), _DWORD *))(*v15)[28])(v15, a3);
      v14 = v13;
      if ( v13 >= 0 )
      {
        wil::com_ptr_t<IProfile,wil::err_exception_policy>::query<WindowsPerformanceRecorder::IProfileElement>(
          &v15,
          &v16);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 32LL))(v16);
        if ( v16 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        std::wstring::_Tidy_deallocate((__int64)v18);
        if ( v15 )
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v15)[2])(v15);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3D5,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v13);
        std::wstring::_Tidy_deallocate((__int64)v18);
        wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&v15);
        return v14;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3D2,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v12);
      std::wstring::_Tidy_deallocate((__int64)v18);
      wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&v15);
      return (unsigned int)v12;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3CE,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
}
