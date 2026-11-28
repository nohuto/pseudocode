/*
 * XREFs of ?QueryCensusTaskEnabled@CensusTaskData@Diagnostics@Microsoft@@IEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800F7A18
 * Callers:
 *     ?QueryValues@CensusTaskData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800F7938 (-QueryValues@CensusTaskData@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800318C0 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@QEAAXPEA_W@Z @ 0x1800F80F0 (-reset@-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysFreeString@@YAX0@ZU-$integral_c.c)
 *     ??1?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180155610 (--1-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysFreeString@@YAX0@ZU-$integral_const.c)
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802AEDE0 (-_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall Microsoft::Diagnostics::CensusTaskData::QueryCensusTaskEnabled(_DWORD *a1, __int64 a2, _QWORD *a3)
{
  int v6; // r15d
  HRESULT v7; // eax
  unsigned __int32 v8; // ebx
  __int64 v9; // rax
  int v10; // eax
  unsigned int v11; // ebx
  BSTR v12; // rax
  const char *v13; // r9
  OLECHAR *v14; // rdi
  BSTR v15; // rax
  const char *v16; // r9
  OLECHAR *v17; // rsi
  __int64 v18; // rax
  int v19; // eax
  unsigned int v20; // ebx
  __int64 v21; // rax
  int v22; // eax
  unsigned int v23; // ebx
  const char *v24; // r9
  __int64 result; // rax
  int v26; // eax
  unsigned int v27; // ebx
  int v28; // eax
  __int64 v29; // rax
  __int64 v30; // rbx
  int (__fastcall *v31)(__int64, BSTR *); // r14
  unsigned __int64 v32; // rbx
  unsigned __int64 v33; // xmm0_8
  unsigned __int64 v34; // r8
  OLECHAR *v35; // rcx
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
      v46 = 0LL;
      v9 = *(_QWORD *)ppv;
      *(_OWORD *)v43 = 0LL;
      v44 = 0LL;
      v47 = 0LL;
      v48 = 0LL;
      v49 = 0LL;
      v50 = 0LL;
      v45 = 0LL;
      v46 = 0LL;
      v10 = (*(__int64 (__fastcall **)(LPVOID, __int128 *, __int128 *, __int128 *, int *))(v9 + 80))(
              ppv,
              &v45,
              &v49,
              &v47,
              v43);
      v11 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x36,
          (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\censustaskdata.cpp",
          (const char *)(unsigned int)v10);
        if ( ppv )
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
        result = v11;
      }
      else
      {
        v12 = SysAllocStringLen(*(const OLECHAR **)a2, *(_DWORD *)(a2 + 8));
        v14 = v12;
        if ( !v12 )
          wil::details::in1diag3::_Throw_NullAlloc(
            retaddr,
            (void *)0x38,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\censustaskdata.cpp",
            v13);
        v42[0] = v12;
        v15 = SysAllocStringLen((const OLECHAR *)*a3, *((_DWORD *)a3 + 2));
        v17 = v15;
        if ( !v15 )
          wil::details::in1diag3::_Throw_NullAlloc(
            retaddr,
            (void *)0x39,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\censustaskdata.cpp",
            v16);
        v41 = v15;
        v39 = 0LL;
        v18 = *(_QWORD *)ppv;
        v39 = 0LL;
        v19 = (*(__int64 (__fastcall **)(LPVOID, OLECHAR *, __int64 **))(v18 + 56))(ppv, v14, &v39);
        v20 = v19;
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x3C,
            (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\censustaskdata.cpp",
            (const char *)(unsigned int)v19);
          wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&v39);
          wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(&v41);
          wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(v42);
          wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&ppv);
          return v20;
        }
        v38 = 0LL;
        v21 = *v39;
        v38 = 0LL;
        v22 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 **))(v21 + 112))(v39, 0LL, &v38);
        v23 = v22;
        if ( v22 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x3F,
            (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\censustaskdata.cpp",
            (const char *)(unsigned int)v22);
          if ( v38 )
            (*(void (__fastcall **)(__int64 *))(*v38 + 16))(v38);
          if ( v39 )
            (*(void (__fastcall **)(__int64 *))(*v39 + 16))(v39);
          SysFreeString(v17);
          SysFreeString(v14);
          if ( ppv )
            (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 16LL))(ppv, *(_QWORD *)ppv);
          return v23;
        }
        v53 = 0;
        v26 = (*(__int64 (__fastcall **)(__int64 *, int *))(*v38 + 56))(v38, &v53);
        v27 = v26;
        if ( v26 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x42,
            (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\censustaskdata.cpp",
            (const char *)(unsigned int)v26);
          if ( v38 )
            (*(void (__fastcall **)(__int64 *))(*v38 + 16))(v38);
          if ( v39 )
            (*(void (__fastcall **)(__int64 *))(*v39 + 16))(v39);
          SysFreeString(v17);
          SysFreeString(v14);
          if ( ppv )
            (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 16LL))(ppv, *(_QWORD *)ppv);
          result = v27;
        }
        else
        {
          v28 = v53;
          if ( !v53 )
          {
            wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&v38);
            wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&v39);
            wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(&v41);
            wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(v42);
            wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&ppv);
            return 0LL;
          }
          while ( v6 <= v28 )
          {
            v37 = 0LL;
            *(_OWORD *)v43 = 0LL;
            v44 = 0LL;
            LOWORD(v43[0]) = 3;
            v43[2] = v6;
            v29 = *v38;
            v37 = 0LL;
            v45 = *(_OWORD *)v43;
            v46 = 0LL;
            if ( (*(int (__fastcall **)(__int64 *, __int128 *, __int64 *))(v29 + 64))(v38, &v45, &v37) < 0 )
            {
              wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v37);
              goto LABEL_33;
            }
            bstrString = 0LL;
            v30 = v37;
            v31 = *(int (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v37 + 56LL);
            wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::reset(
              &bstrString,
              0LL);
            if ( v31(v30, &bstrString) < 0 )
            {
              v35 = bstrString;
              if ( !bstrString )
                goto LABEL_31;
              goto LABEL_30;
            }
            v32 = -1LL;
            do
              ++v32;
            while ( bstrString[v32] );
            v33 = _mm_srli_si128(*(__m128i *)a3, 8).m128i_u64[0];
            v34 = v32;
            if ( v32 >= v33 )
              v34 = v33;
            if ( !(unsigned int)_o__wcsnicmp(*a3, bstrString, v34) && (_DWORD)v33 == (_DWORD)v32 )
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
              v35 = bstrString;
              if ( !bstrString )
                goto LABEL_31;
LABEL_30:
              SysFreeString(v35);
              goto LABEL_31;
            }
            v35 = bstrString;
            if ( bstrString )
              goto LABEL_30;
LABEL_31:
            if ( v37 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
LABEL_33:
            ++v6;
            v28 = v53;
          }
          if ( v38 )
            (*(void (__fastcall **)(__int64 *))(*v38 + 16))(v38);
          if ( v39 )
            (*(void (__fastcall **)(__int64 *))(*v39 + 16))(v39);
          if ( v17 )
            SysFreeString(v17);
          if ( v14 )
            SysFreeString(v14);
          if ( ppv )
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
          result = 0LL;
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
