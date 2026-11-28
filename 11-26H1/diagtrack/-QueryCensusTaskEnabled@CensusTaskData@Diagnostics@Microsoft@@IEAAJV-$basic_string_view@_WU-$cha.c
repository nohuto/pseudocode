/*
 * XREFs of ?QueryCensusTaskEnabled@CensusTaskData@Diagnostics@Microsoft@@IEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18017664C
 * Callers:
 *     ?QueryValues@CensusTaskData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18017655C (-QueryValues@CensusTaskData@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1801244D0 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@QEAAXPEA_W@Z @ 0x180176D10 (-reset@-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysFreeString@@YAX0@ZU-$integral_c.c)
 *     ??1?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18019D17C (--1-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysFreeString@@YAX0@ZU-$integral_const.c)
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802E4DE0 (-_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall Microsoft::Diagnostics::CensusTaskData::QueryCensusTaskEnabled(_DWORD *a1, __int64 a2, _QWORD *a3)
{
  int v6; // r15d
  HRESULT v7; // eax
  unsigned __int32 v8; // ebx
  int v9; // eax
  unsigned int v10; // ebx
  BSTR v11; // rax
  const char *v12; // r9
  OLECHAR *v13; // rdi
  BSTR v14; // rax
  const char *v15; // r9
  OLECHAR *v16; // rsi
  __int64 v17; // rax
  int v18; // eax
  unsigned int v19; // ebx
  __int64 v20; // rax
  int v21; // eax
  unsigned int v22; // ebx
  int v23; // eax
  const char *v24; // r9
  unsigned int v25; // ebx
  int v26; // eax
  __int64 v27; // rax
  __int64 v28; // rbx
  int (__fastcall *v29)(__int64, BSTR *); // r14
  unsigned __int64 v30; // rax
  __int64 v31; // rcx
  int v32; // r14d
  unsigned __int64 v33; // rbx
  unsigned __int64 v34; // r8
  __int64 result; // rax
  LPVOID ppv; // [rsp+30h] [rbp-E8h] BYREF
  __int64 v37; // [rsp+38h] [rbp-E0h] BYREF
  __int64 *v38; // [rsp+40h] [rbp-D8h] BYREF
  __int64 *v39; // [rsp+48h] [rbp-D0h] BYREF
  BSTR bstrString; // [rsp+50h] [rbp-C8h] BYREF
  BSTR v41; // [rsp+58h] [rbp-C0h] BYREF
  _QWORD v42[2]; // [rsp+60h] [rbp-B8h] BYREF
  int v43[4]; // [rsp+70h] [rbp-A8h] BYREF
  __int64 v44; // [rsp+80h] [rbp-98h]
  __int128 v45; // [rsp+90h] [rbp-88h] BYREF
  __int64 v46; // [rsp+A0h] [rbp-78h]
  __int128 v47; // [rsp+B0h] [rbp-68h] BYREF
  __int64 v48; // [rsp+C0h] [rbp-58h]
  __int128 v49; // [rsp+D0h] [rbp-48h] BYREF
  __int64 v50; // [rsp+E0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]
  int v52; // [rsp+120h] [rbp+8h] BYREF
  int v53; // [rsp+138h] [rbp+20h] BYREF

  *a1 = -1;
  ppv = 0LL;
  v6 = 1;
  v7 = CoCreateInstance(&CLSID_TaskScheduler, 0LL, 1u, &IID_ITaskService, &ppv);
  try
  {
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x32,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\censustaskdata.cpp",
        (const char *)(unsigned int)v7);
      if ( ppv )
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      result = v8;
    }
    else
    {
      *(_OWORD *)v43 = 0LL;
      v44 = 0LL;
      v47 = 0LL;
      v48 = 0LL;
      v49 = 0LL;
      v50 = 0LL;
      v45 = 0LL;
      v46 = 0LL;
      v9 = (*(__int64 (__fastcall **)(LPVOID, __int128 *, __int128 *, __int128 *, int *))(*(_QWORD *)ppv + 80LL))(
             ppv,
             &v45,
             &v49,
             &v47,
             v43);
      v10 = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x36,
          (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\censustaskdata.cpp",
          (const char *)(unsigned int)v9);
        if ( ppv )
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
        result = v10;
      }
      else
      {
        v11 = SysAllocStringLen(*(const OLECHAR **)a2, *(_DWORD *)(a2 + 8));
        v13 = v11;
        if ( !v11 )
          wil::details::in1diag3::_Throw_NullAlloc(
            retaddr,
            (void *)0x38,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\censustaskdata.cpp",
            v12);
        v42[0] = v11;
        v14 = SysAllocStringLen((const OLECHAR *)*a3, *((_DWORD *)a3 + 2));
        v16 = v14;
        if ( !v14 )
          wil::details::in1diag3::_Throw_NullAlloc(
            retaddr,
            (void *)0x39,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\censustaskdata.cpp",
            v15);
        v41 = v14;
        v39 = 0LL;
        v17 = *(_QWORD *)ppv;
        v39 = 0LL;
        v18 = (*(__int64 (__fastcall **)(LPVOID, OLECHAR *, __int64 **))(v17 + 56))(ppv, v13, &v39);
        v19 = v18;
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x3C,
            (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\censustaskdata.cpp",
            (const char *)(unsigned int)v18);
          wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&v39);
          wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(&v41);
          wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(v42);
          wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&ppv);
          return v19;
        }
        v38 = 0LL;
        v20 = *v39;
        v38 = 0LL;
        v21 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 **))(v20 + 112))(v39, 0LL, &v38);
        v22 = v21;
        if ( v21 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x3F,
            (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\censustaskdata.cpp",
            (const char *)(unsigned int)v21);
          if ( v38 )
            (*(void (__fastcall **)(__int64 *))(*v38 + 16))(v38);
          if ( v39 )
            (*(void (__fastcall **)(__int64 *))(*v39 + 16))(v39);
          SysFreeString(v16);
          SysFreeString(v13);
          if ( ppv )
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
          result = v22;
        }
        else
        {
          v53 = 0;
          v23 = (*(__int64 (__fastcall **)(__int64 *, int *))(*v38 + 56))(v38, &v53);
          v25 = v23;
          if ( v23 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x42,
              (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\censustaskdata.cpp",
              (const char *)(unsigned int)v23);
            if ( v38 )
              (*(void (__fastcall **)(__int64 *))(*v38 + 16))(v38);
            if ( v39 )
              (*(void (__fastcall **)(__int64 *))(*v39 + 16))(v39);
            SysFreeString(v16);
            SysFreeString(v13);
            if ( ppv )
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
            result = v25;
          }
          else
          {
            v26 = v53;
            if ( !v53 )
            {
              wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&v38);
              wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&v39);
              wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(&v41);
              wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(v42);
              wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&ppv);
              return 0LL;
            }
            while ( v6 <= v26 )
            {
              v37 = 0LL;
              *(_OWORD *)v43 = 0LL;
              v44 = 0LL;
              LOWORD(v43[0]) = 3;
              v43[2] = v6;
              v27 = *v38;
              v37 = 0LL;
              v45 = *(_OWORD *)v43;
              v46 = 0LL;
              if ( (*(int (__fastcall **)(__int64 *, __int128 *, __int64 *))(v27 + 64))(v38, &v45, &v37) < 0 )
              {
                wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v37);
                goto LABEL_21;
              }
              bstrString = 0LL;
              v28 = v37;
              v29 = *(int (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v37 + 56LL);
              wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::reset(
                &bstrString,
                0LL);
              if ( v29(v28, &bstrString) >= 0 )
              {
                v30 = std::_WChar_traits<wchar_t>::length((__int64)bstrString);
                v32 = v30;
                v33 = _mm_srli_si128(*(__m128i *)a3, 8).m128i_u64[0];
                v34 = v33;
                if ( v30 < v33 )
                  v34 = v30;
                if ( !(unsigned int)_o__wcsnicmp(*a3, v31, v34) && (_DWORD)v33 == v32 )
                {
                  LOWORD(v52) = 0;
                  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v37 + 80LL))(v37, &v52) >= 0 )
                  {
                    *a1 = (_WORD)v52 != 0;
                    if ( bstrString )
                      SysFreeString(bstrString);
                    if ( v37 )
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
                    break;
                  }
                  if ( !bstrString )
                    goto LABEL_19;
                }
                else if ( !bstrString )
                {
                  goto LABEL_19;
                }
LABEL_18:
                SysFreeString(bstrString);
                goto LABEL_19;
              }
              if ( bstrString )
                goto LABEL_18;
LABEL_19:
              if ( v37 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
LABEL_21:
              ++v6;
              v26 = v53;
            }
            if ( v38 )
              (*(void (__fastcall **)(__int64 *))(*v38 + 16))(v38);
            if ( v39 )
              (*(void (__fastcall **)(__int64 *))(*v39 + 16))(v39);
            if ( v16 )
              SysFreeString(v16);
            if ( v13 )
              SysFreeString(v13);
            if ( ppv )
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
            result = 0LL;
          }
        }
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x66,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\censustaskdata.cpp",
                           v24);
  }
  return result;
}
