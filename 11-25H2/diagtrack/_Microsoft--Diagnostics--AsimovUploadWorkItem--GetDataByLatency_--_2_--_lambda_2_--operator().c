/*
 * XREFs of _Microsoft::Diagnostics::AsimovUploadWorkItem::GetDataByLatency_::_2_::_lambda_2_::operator() @ 0x180184DE8
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::AsimovUploadWorkItem::GetDataByLatency_::_2_::_lambda_2__long_Microsoft::Diagnostics::Tenant_&_::_Do_call @ 0x1801E3F60 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--AsimovUploadWorkItem--GetDataByLa_ea_1801E3F60.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x180048850 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??4ReadResult@Diagnostics@Microsoft@@QEAAAEAU012@$$QEAU012@@Z @ 0x180132B48 (--4ReadResult@Diagnostics@Microsoft@@QEAAAEAU012@$$QEAU012@@Z.c)
 *     ?CanUpload@Tenant@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x180133CBC (-CanUpload@Tenant@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 *     ??1?$_Deleted_copy@U?$_Optional_construct_base@UReadResult@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801E26E0 (--1-$_Deleted_copy@U-$_Optional_construct_base@UReadResult@Diagnostics@Microsoft@@@std@@@std@@QE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::GetDataByLatency_::_2_::_lambda_2_::operator()(
        __int64 a1,
        _QWORD **a2)
{
  _QWORD *v4; // rax
  unsigned __int64 v5; // rbp
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // r8
  _BYTE v11[16]; // [rsp+20h] [rbp-B8h] BYREF
  _BYTE v12[88]; // [rsp+30h] [rbp-A8h] BYREF
  __int64 v13; // [rsp+88h] [rbp-50h]
  __int64 v14; // [rsp+90h] [rbp-48h]
  char v15; // [rsp+B8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v4 = (_QWORD *)((__int64 (__fastcall *)(_QWORD **, _BYTE *))(*a2)[3])(a2, v11);
  v5 = _mm_srli_si128(*(__m128i *)&off_180385DA8, 8).m128i_u64[0];
  v6 = v5;
  v7 = v4[1];
  if ( v5 >= v7 )
    v6 = v4[1];
  if ( (unsigned int)_o__wcsnicmp(*v4, L"P-WDATP", v6) || (_DWORD)v7 != (_DWORD)v5 )
  {
    if ( !*(_BYTE *)(a1 + 9)
      || !*(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL)
      || (v8 = ((__int64 (__fastcall *)(_QWORD **, _BYTE *))(*a2)[3])(a2, v11),
          std::_Traits_equal<std::char_traits<wchar_t>>(
            **(_QWORD **)(a1 + 16),
            *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL),
            *(_WORD **)v8,
            *(_QWORD *)(v8 + 8))) )
    {
      std::_Mutex_base::lock((std::_Mutex_base *)(a2 + 1));
      if ( ((unsigned __int8 (__fastcall *)(_QWORD **))(*a2)[5])(a2) )
      {
        LOBYTE(v9) = *(_BYTE *)(a1 + 8);
        (*(void (__fastcall **)(_QWORD *, _BYTE *, __int64))(*a2[8] + 8LL))(a2[8], v12, v9);
        if ( v15
          && (*(_BYTE *)(a1 + 9)
           || Microsoft::Diagnostics::Tenant::CanUpload((Microsoft::Diagnostics::Tenant *)a2, v14 - v13)) )
        {
          **(_QWORD **)(a1 + 32) = a2;
          Microsoft::Diagnostics::ReadResult::operator=(*(_QWORD *)(a1 + 24), (__int64)v12);
          **(_BYTE **)(a1 + 40) = 1;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x55B,
            (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
            (const char *)0x80004005LL);
          std::_Deleted_copy<std::_Optional_construct_base<Microsoft::Diagnostics::ReadResult>>::~_Deleted_copy<std::_Optional_construct_base<Microsoft::Diagnostics::ReadResult>>(v12);
          _Mtx_unlock((_Mtx_t)(a2 + 1));
          return 2147500037LL;
        }
        std::_Deleted_copy<std::_Optional_construct_base<Microsoft::Diagnostics::ReadResult>>::~_Deleted_copy<std::_Optional_construct_base<Microsoft::Diagnostics::ReadResult>>(v12);
      }
      _Mtx_unlock((_Mtx_t)(a2 + 1));
    }
  }
  return 0LL;
}
