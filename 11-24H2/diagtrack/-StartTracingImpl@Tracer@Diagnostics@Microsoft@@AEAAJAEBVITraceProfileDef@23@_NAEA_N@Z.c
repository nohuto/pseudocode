/*
 * XREFs of ?StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBVITraceProfileDef@23@_NAEA_N@Z @ 0x1800CB1FC
 * Callers:
 *     ?StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBVITraceProfileDef@23@_NAEA_N@Z @ 0x1800CB8F0 (-StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBVITraceProfileDef@23@_NAEA_N@Z.c)
 * Callees:
 *     ?reset@?$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ @ 0x180013864 (-reset@-$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800318C0 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x18004CFC0 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x18007C170 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??$query@UIProfileElement@WindowsPerformanceRecorder@@@?$com_ptr_t@UIProfile@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIProfileElement@WindowsPerformanceRecorder@@Uerr_exception_policy@wil@@@1@XZ @ 0x1800CA3FC (--$query@UIProfileElement@WindowsPerformanceRecorder@@@-$com_ptr_t@UIProfile@@Uerr_exception_pol.c)
 *     ?QueryCurrentTraceProfileCollection@Tracer@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x1800CAF0C (-QueryCurrentTraceProfileCollection@Tracer@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@1@PEB_W@Z @ 0x1800CB844 (-make_bstr@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysF.c)
 *     ??1?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180156250 (--1-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysFreeString@@YAX0@ZU-$integral_const.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ?try_query_to@?$com_ptr_t@UIControlManager@@Uerr_exception_policy@wil@@@wil@@QEBA_NAEBU_GUID@@PEAPEAX@Z @ 0x180185878 (-try_query_to@-$com_ptr_t@UIControlManager@@Uerr_exception_policy@wil@@@wil@@QEBA_NAEBU_GUID@@PE.c)
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x180192E88 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  __int64 v11; // rax
  _QWORD *bstr; // rax
  int v13; // edi
  _QWORD *v14; // rdi
  __int64 v15; // rax
  _QWORD *v16; // rax
  int v17; // esi
  OLECHAR *v18; // rax
  OLECHAR *v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rcx
  int v23; // eax
  unsigned int v24; // esi
  int v25; // eax
  unsigned int v26; // esi
  int v27; // eax
  __int64 v28; // rdx
  unsigned int v29; // edi
  int v30; // eax
  unsigned int v31; // edi
  int v32; // eax
  __int64 v33; // rdx
  __int64 result; // rax
  __int64 v35; // rdx
  __int64 v36; // rdx
  __int64 v37; // rax
  int v38; // eax
  unsigned int v39; // edi
  __int64 v40; // rdx
  __int64 v41; // rdx
  __int64 v42; // rdx
  __int64 v43; // rdx
  __int64 v44; // rdx
  __int64 v45; // rdx
  __int64 v46; // rdx
  int v47; // eax
  unsigned int v48; // edi
  __int64 v49; // rdx
  BSTR bstrString[2]; // [rsp+30h] [rbp-88h] BYREF
  BSTR v51[3]; // [rsp+40h] [rbp-78h] BYREF
  char v52; // [rsp+58h] [rbp-60h]
  _QWORD v53[2]; // [rsp+60h] [rbp-58h] BYREF
  __m128i si128; // [rsp+70h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  try
  {
    v51[2] = this;
    v52 = 1;
    *(_BYTE *)this = a3;
    *a4 = 0;
    *((_BYTE *)this + 128) = 0;
    CurrentTraceProfileCollection = Microsoft::Diagnostics::Tracer::QueryCurrentTraceProfileCollection(
                                      (Microsoft::Diagnostics::Tracer *)this,
                                      1u);
    v9 = CurrentTraceProfileCollection;
    if ( CurrentTraceProfileCollection == -984076288 )
    {
      v10 = this + 76;
      wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::reset((__int64 *)this + 19);
      wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::reset((__int64 *)this + 19);
      v11 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)(this + 24));
      bstr = (_QWORD *)wil::make_bstr(v51, v11);
      v13 = WPRCCreateInstanceUnderInstanceName(
              *bstr,
              &GUID_b98b53f3_83ba_4837_8946_e886be8d4003,
              0LL,
              1LL,
              &GUID_bb5ed25c_a7a8_4cef_bffd_2d9c64cb457a,
              this + 76);
      if ( v51[0] )
        SysFreeString(v51[0]);
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x228,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v13);
        LOBYTE(v40) = 0;
        Microsoft::Diagnostics::Tracer::CancelTracing(this, v40);
        result = (unsigned int)v13;
      }
      else
      {
        v14 = this + 80;
        if ( *((_QWORD *)this + 20) )
        {
          wil::com_ptr_t<IProfile,wil::err_exception_policy>::query<WindowsPerformanceRecorder::IProfileElement>(
            (__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))this + 20,
            v51);
          (*(void (__fastcall **)(BSTR))(*(_QWORD *)v51[0] + 32LL))(v51[0]);
          wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)v51);
        }
        wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::reset((__int64 *)this + 20);
        wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::reset((__int64 *)this + 20);
        v15 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)(this + 24));
        v16 = (_QWORD *)wil::make_bstr(v51, v15);
        v17 = WPRCCreateInstanceUnderInstanceName(
                *v16,
                &GUID_d66d26bf_6098_4b78_9d94_7bc219612ae4,
                0LL,
                1LL,
                &GUID_c732a38e_0699_4acc_9070_a0a43f568e34,
                this + 80);
        if ( v51[0] )
          SysFreeString(v51[0]);
        if ( v17 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x238,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
            (const char *)(unsigned int)v17);
          LOBYTE(v41) = 0;
          Microsoft::Diagnostics::Tracer::CancelTracing(this, v41);
          result = (unsigned int)v17;
        }
        else
        {
          v18 = (OLECHAR *)std::_String_val<std::_Simple_types<char>>::_Myptr((__int64)a2 + 32);
          v19 = (OLECHAR *)*((_QWORD *)a2 + 6);
          v51[0] = v18;
          v51[1] = v19;
          v20 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v53, (__int64)v51);
          v21 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v20);
          wil::make_bstr(bstrString, v21);
          if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v53) )
            std::wstring::_Deallocate_for_capacity(v22, v53[0], si128.m128i_i64[1]);
          si128 = _mm_load_si128((const __m128i *)&_xmm);
          LOWORD(v53[0]) = 0;
          v23 = (*(__int64 (__fastcall **)(_QWORD, BSTR))(*(_QWORD *)*v14 + 208LL))(*v14, bstrString[0]);
          v24 = v23;
          if ( v23 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x23B,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
              (const char *)(unsigned int)v23);
            wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(bstrString);
            LOBYTE(v42) = 0;
            Microsoft::Diagnostics::Tracer::CancelTracing(this, v42);
            result = v24;
          }
          else
          {
            v25 = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v14 + 152LL))(*v14, (char *)this + 112);
            v26 = v25;
            if ( v25 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x23C,
                (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
                (const char *)(unsigned int)v25);
              wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(bstrString);
              LOBYTE(v43) = 0;
              Microsoft::Diagnostics::Tracer::CancelTracing(this, v43);
              result = v26;
            }
            else
            {
              v27 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)*v10 + 56LL))(
                      *v10,
                      *v14,
                      0xFFFFFFFFLL);
              v29 = v27;
              if ( v27 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x23D,
                  (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
                  (const char *)(unsigned int)v27);
                wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(bstrString);
                LOBYTE(v44) = 0;
                Microsoft::Diagnostics::Tracer::CancelTracing(this, v44);
                result = v29;
              }
              else
              {
                if ( !*((_BYTE *)this + 1) )
                {
                  v30 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 17) + 72LL))(
                          *((_QWORD *)this + 17),
                          *v10);
                  v31 = v30;
                  if ( v30 < 0 && v30 != -984076287 )
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x243,
                      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
                      (const char *)(unsigned int)v30);
                    if ( bstrString[0] )
                      SysFreeString(bstrString[0]);
LABEL_23:
                    LOBYTE(v33) = 0;
                    Microsoft::Diagnostics::Tracer::CancelTracing(this, v33);
                    return v31;
                  }
                }
                if ( !*(_BYTE *)this && !*((_BYTE *)this + 1) )
                  goto LABEL_20;
                v51[0] = 0LL;
                if ( (unsigned __int8)wil::com_ptr_t<IControlManager,wil::err_exception_policy>::try_query_to(
                                        this + 68,
                                        v28,
                                        v51) )
                {
                  v36 = *((_QWORD *)this + 19);
                  v37 = *(_QWORD *)v51[0];
                  if ( *(_BYTE *)this )
                  {
                    v38 = (*(__int64 (__fastcall **)(BSTR, __int64))(v37 + 56))(v51[0], v36);
                    v39 = v38;
                    if ( v38 >= 0 )
                      goto LABEL_36;
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x253,
                      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
                      (const char *)(unsigned int)v38);
                    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)v51);
                    wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(bstrString);
                    LOBYTE(v46) = 0;
                    Microsoft::Diagnostics::Tracer::CancelTracing(this, v46);
                    result = v39;
                  }
                  else
                  {
                    v47 = (*(__int64 (__fastcall **)(BSTR, __int64))(v37 + 72))(v51[0], v36);
                    v48 = v47;
                    if ( v47 >= 0 )
                    {
LABEL_36:
                      if ( v51[0] )
                        (*(void (__fastcall **)(BSTR))(*(_QWORD *)v51[0] + 16LL))(v51[0]);
LABEL_20:
                      v32 = Microsoft::Diagnostics::Tracer::QueryCurrentTraceProfileCollection(
                              (Microsoft::Diagnostics::Tracer *)this,
                              1u);
                      v31 = v32;
                      if ( v32 < 0 )
                      {
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)0x25C,
                          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
                          (const char *)(unsigned int)v32);
                        if ( bstrString[0] )
                          SysFreeString(bstrString[0]);
                        goto LABEL_23;
                      }
                      if ( bstrString[0] )
                        SysFreeString(bstrString[0]);
                      return 0LL;
                    }
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x257,
                      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
                      (const char *)(unsigned int)v47);
                    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)v51);
                    wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(bstrString);
                    LOBYTE(v49) = 0;
                    Microsoft::Diagnostics::Tracer::CancelTracing(this, v49);
                    result = v48;
                  }
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x250,
                    (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
                    (const char *)0x80004005LL);
                  wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)v51);
                  wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(bstrString);
                  LOBYTE(v45) = 0;
                  Microsoft::Diagnostics::Tracer::CancelTracing(this, v45);
                  result = 2147500037LL;
                }
              }
            }
          }
        }
      }
    }
    else
    {
      if ( CurrentTraceProfileCollection >= 0 )
      {
        *a4 = 1;
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x265,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)CurrentTraceProfileCollection);
      LOBYTE(v35) = 0;
      Microsoft::Diagnostics::Tracer::CancelTracing(this, v35);
      result = v9;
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
