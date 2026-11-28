/*
 * XREFs of ?StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBVITraceProfileDef@23@_NAEA_N@Z @ 0x18014A3C0
 * Callers:
 *     ?StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBVITraceProfileDef@23@_NAEA_N@Z @ 0x18014726C (-StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBVITraceProfileDef@23@_NAEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x1800B9E70 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1801244D0 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@1@PEB_W@Z @ 0x18014A9E0 (-make_bstr@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysF.c)
 *     ?reset@?$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ @ 0x18014AA3C (-reset@-$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ.c)
 *     ?QueryCurrentTraceProfileCollection@Tracer@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x18014AA6C (-QueryCurrentTraceProfileCollection@Tracer@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x18014ADB4 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 *     ??$query@UIProfileElement@WindowsPerformanceRecorder@@@?$com_ptr_t@UIProfile@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIProfileElement@WindowsPerformanceRecorder@@Uerr_exception_policy@wil@@@1@XZ @ 0x18014B480 (--$query@UIProfileElement@WindowsPerformanceRecorder@@@-$com_ptr_t@UIProfile@@Uerr_exception_pol.c)
 *     ??1?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18019D17C (--1-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysFreeString@@YAX0@ZU-$integral_const.c)
 *     ?try_query_to@?$com_ptr_t@UIControlManager@@Uerr_exception_policy@wil@@@wil@@QEBA_NAEBU_GUID@@PEAPEAX@Z @ 0x1801E83F8 (-try_query_to@-$com_ptr_t@UIControlManager@@Uerr_exception_policy@wil@@@wil@@QEBA_NAEBU_GUID@@PE.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall Microsoft::Diagnostics::Tracer::StartTracingImpl(
        OLECHAR *this,
        const struct Microsoft::Diagnostics::ITraceProfileDef *a2,
        char a3,
        bool *a4)
{
  int CurrentTraceProfileCollection; // eax
  const char *v8; // r9
  unsigned int v9; // edi
  _QWORD *v10; // r15
  char *v11; // rdi
  char *v12; // rdx
  _QWORD *bstr; // rax
  int v14; // esi
  _QWORD *v15; // rsi
  _QWORD *v16; // rax
  int v17; // edi
  OLECHAR *v18; // rax
  _QWORD *v19; // rax
  int v20; // eax
  unsigned int v21; // edi
  int v22; // eax
  unsigned int v23; // edi
  int v24; // eax
  __int64 v25; // rdx
  unsigned int v26; // edi
  int v27; // eax
  int v28; // eax
  OLECHAR *v29; // rcx
  __int64 result; // rax
  __int64 v31; // rdx
  __int64 v32; // rax
  int v33; // eax
  unsigned int v34; // edi
  int v35; // eax
  unsigned int v36; // edi
  BSTR v37[2]; // [rsp+30h] [rbp-78h] BYREF
  BSTR bstrString[3]; // [rsp+40h] [rbp-68h] BYREF
  char v39; // [rsp+58h] [rbp-50h]
  _QWORD v40[4]; // [rsp+60h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  bstrString[2] = this;
  v39 = 1;
  *(_BYTE *)this = a3;
  *a4 = 0;
  *((_BYTE *)this + 176) = 0;
  try
  {
    CurrentTraceProfileCollection = Microsoft::Diagnostics::Tracer::QueryCurrentTraceProfileCollection(
                                      (Microsoft::Diagnostics::Tracer *)this,
                                      1);
    v9 = CurrentTraceProfileCollection;
    if ( CurrentTraceProfileCollection != -984076288 )
    {
      if ( CurrentTraceProfileCollection < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x265,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)CurrentTraceProfileCollection);
        Microsoft::Diagnostics::Tracer::CancelTracing(this, 0LL);
        return v9;
      }
      *a4 = 1;
      return 0LL;
    }
    v10 = this + 100;
    wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::reset(this + 100);
    wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::reset(this + 100);
    v11 = (char *)(this + 48);
    v12 = (char *)(this + 48);
    if ( *((_QWORD *)this + 15) > 7uLL )
      v12 = *(char **)v11;
    bstr = (_QWORD *)wil::make_bstr(bstrString, v12);
    v14 = WPRCCreateInstanceUnderInstanceName(*bstr, &GUID_b98b53f3_83ba_4837_8946_e886be8d4003, 0LL, 1LL);
    if ( bstrString[0] )
      SysFreeString(bstrString[0]);
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x228,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v14);
      Microsoft::Diagnostics::Tracer::CancelTracing(this, 0LL);
      result = (unsigned int)v14;
    }
    else
    {
      v15 = this + 104;
      if ( *((_QWORD *)this + 26) )
      {
        wil::com_ptr_t<IProfile,wil::err_exception_policy>::query<WindowsPerformanceRecorder::IProfileElement>(
          this + 104,
          bstrString);
        (*(void (__fastcall **)(BSTR))(*(_QWORD *)bstrString[0] + 32LL))(bstrString[0]);
        wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)bstrString);
      }
      wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::reset(this + 104);
      wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::reset(this + 104);
      if ( *((_QWORD *)this + 15) > 7uLL )
        v11 = *(char **)v11;
      v16 = (_QWORD *)wil::make_bstr(bstrString, v11);
      v17 = WPRCCreateInstanceUnderInstanceName(*v16, &GUID_d66d26bf_6098_4b78_9d94_7bc219612ae4, 0LL, 1LL);
      if ( bstrString[0] )
        SysFreeString(bstrString[0]);
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x238,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v17);
        Microsoft::Diagnostics::Tracer::CancelTracing(this, 0LL);
        return (unsigned int)v17;
      }
      v18 = (OLECHAR *)((char *)a2 + 32);
      if ( *((_QWORD *)a2 + 7) > 0xFuLL )
        v18 = *(OLECHAR **)v18;
      bstrString[0] = v18;
      bstrString[1] = *((BSTR *)a2 + 6);
      v19 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v40, (__int64)bstrString);
      if ( v19[3] > 7uLL )
        v19 = (_QWORD *)*v19;
      wil::make_bstr(v37, v19);
      std::wstring::_Tidy_deallocate((__int64)v40);
      v20 = (*(__int64 (__fastcall **)(_QWORD, BSTR))(*(_QWORD *)*v15 + 208LL))(*v15, v37[0]);
      v21 = v20;
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x23B,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v20);
        if ( v37[0] )
          SysFreeString(v37[0]);
        goto LABEL_45;
      }
      v22 = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v15 + 152LL))(*v15, (char *)this + 160);
      v23 = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x23C,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v22);
        wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(v37);
        Microsoft::Diagnostics::Tracer::CancelTracing(this, 0LL);
        result = v23;
      }
      else
      {
        v24 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)*v10 + 56LL))(*v10, *v15, 0xFFFFFFFFLL);
        v26 = v24;
        if ( v24 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x23D,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
            (const char *)(unsigned int)v24);
          wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(v37);
          Microsoft::Diagnostics::Tracer::CancelTracing(this, 0LL);
          result = v26;
        }
        else
        {
          if ( !*((_BYTE *)this + 1) )
          {
            v27 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 23) + 72LL))(
                    *((_QWORD *)this + 23),
                    *v10);
            v21 = v27;
            if ( v27 < 0 && v27 != -984076287 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x243,
                (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
                (const char *)(unsigned int)v27);
              v29 = v37[0];
              if ( v37[0] )
                goto LABEL_28;
              goto LABEL_45;
            }
          }
          if ( !*(_BYTE *)this && !*((_BYTE *)this + 1) )
            goto LABEL_26;
          bstrString[0] = 0LL;
          if ( (unsigned __int8)wil::com_ptr_t<IControlManager,wil::err_exception_policy>::try_query_to(
                                  this + 92,
                                  v25,
                                  bstrString) )
          {
            v31 = *((_QWORD *)this + 25);
            v32 = *(_QWORD *)bstrString[0];
            if ( *(_BYTE *)this )
            {
              v33 = (*(__int64 (__fastcall **)(BSTR, __int64))(v32 + 56))(bstrString[0], v31);
              v34 = v33;
              if ( v33 >= 0 )
                goto LABEL_39;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x253,
                (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
                (const char *)(unsigned int)v33);
              wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)bstrString);
              wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(v37);
              Microsoft::Diagnostics::Tracer::CancelTracing(this, 0LL);
              result = v34;
            }
            else
            {
              v35 = (*(__int64 (__fastcall **)(BSTR, __int64))(v32 + 72))(bstrString[0], v31);
              v36 = v35;
              if ( v35 >= 0 )
              {
LABEL_39:
                if ( bstrString[0] )
                  (*(void (__fastcall **)(BSTR))(*(_QWORD *)bstrString[0] + 16LL))(bstrString[0]);
LABEL_26:
                v28 = Microsoft::Diagnostics::Tracer::QueryCurrentTraceProfileCollection(
                        (Microsoft::Diagnostics::Tracer *)this,
                        1);
                v21 = v28;
                if ( v28 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x25C,
                    (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
                    (const char *)(unsigned int)v28);
                  v29 = v37[0];
                  if ( v37[0] )
LABEL_28:
                    SysFreeString(v29);
LABEL_45:
                  Microsoft::Diagnostics::Tracer::CancelTracing(this, 0LL);
                  return v21;
                }
                if ( v37[0] )
                  SysFreeString(v37[0]);
                return 0LL;
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x257,
                (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
                (const char *)(unsigned int)v35);
              wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)bstrString);
              wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(v37);
              Microsoft::Diagnostics::Tracer::CancelTracing(this, 0LL);
              result = v36;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x250,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
              (const char *)0x80004005LL);
            wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)bstrString);
            wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(v37);
            Microsoft::Diagnostics::Tracer::CancelTracing(this, 0LL);
            result = 2147500037LL;
          }
        }
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x26B,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
                           v8);
  }
  return result;
}
