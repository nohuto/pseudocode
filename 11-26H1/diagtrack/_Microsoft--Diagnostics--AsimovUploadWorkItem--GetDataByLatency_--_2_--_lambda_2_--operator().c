/*
 * XREFs of _Microsoft::Diagnostics::AsimovUploadWorkItem::GetDataByLatency_::_2_::_lambda_2_::operator() @ 0x180176EB0
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::AsimovUploadWorkItem::GetDataByLatency_::_2_::_lambda_2__long_Microsoft::Diagnostics::Tenant_&_::_Do_call @ 0x180176EA0 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--AsimovUploadWorkItem--GetDataByLatency_--_2_--.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800BCB40 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ??1ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x180117510 (--1ReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4ReadResult@Diagnostics@Microsoft@@QEAAAEAU012@$$QEAU012@@Z @ 0x180118598 (--4ReadResult@Diagnostics@Microsoft@@QEAAAEAU012@$$QEAU012@@Z.c)
 *     ?CanUpload@Tenant@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x180177084 (-CanUpload@Tenant@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::GetDataByLatency_::_2_::_lambda_2_::operator()(
        __int64 a1,
        _QWORD **a2)
{
  _QWORD *v4; // rax
  unsigned __int64 v5; // r14
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rbx
  __int64 v8; // r8
  char v9; // al
  __int64 v11; // rax
  _BYTE v12[16]; // [rsp+28h] [rbp-69h] BYREF
  _BYTE v13[88]; // [rsp+38h] [rbp-59h] BYREF
  __int64 v14; // [rsp+90h] [rbp-1h]
  __int64 v15; // [rsp+98h] [rbp+7h]
  __int64 v16; // [rsp+C0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v4 = (_QWORD *)((__int64 (__fastcall *)(_QWORD **, _BYTE *))(*a2)[3])(a2, v12);
  v5 = _mm_srli_si128(*(__m128i *)&off_180393C40, 8).m128i_u64[0];
  v6 = v5;
  v7 = v4[1];
  if ( v5 >= v7 )
    v6 = v4[1];
  if ( !(unsigned int)_o__wcsnicmp(*v4, L"P-WDATP", v6) && (_DWORD)v7 == (_DWORD)v5 )
    return 0LL;
  if ( *(_BYTE *)(a1 + 9) )
  {
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL) )
    {
      v11 = ((__int64 (__fastcall *)(_QWORD **, _BYTE *))(*a2)[3])(a2, v12);
      if ( !std::_Traits_equal<std::char_traits<wchar_t>>(
              **(const wchar_t ***)(a1 + 16),
              *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL),
              *(const wchar_t **)v11,
              *(_QWORD *)(v11 + 8)) )
        return 0LL;
    }
  }
  std::_Mutex_base::lock((std::_Mutex_base *)(a2 + 1));
  if ( !((unsigned __int8 (__fastcall *)(_QWORD **))(*a2)[5])(a2) )
  {
LABEL_10:
    _Mtx_unlock((_Mtx_t)(a2 + 1));
    return 0LL;
  }
  LOBYTE(v8) = *(_BYTE *)(a1 + 8);
  (*(void (__fastcall **)(_QWORD *, _BYTE *, __int64))(*a2[14] + 8LL))(a2[14], v13, v8);
  v9 = v16;
  if ( !(_BYTE)v16 )
  {
LABEL_8:
    if ( v9 )
      Microsoft::Diagnostics::ReadResult::~ReadResult((Microsoft::Diagnostics::ReadResult *)v13);
    goto LABEL_10;
  }
  if ( !*(_BYTE *)(a1 + 9)
    && !Microsoft::Diagnostics::Tenant::CanUpload((Microsoft::Diagnostics::Tenant *)a2, v15 - v14) )
  {
    v9 = v16;
    goto LABEL_8;
  }
  **(_QWORD **)(a1 + 32) = a2;
  Microsoft::Diagnostics::ReadResult::operator=(*(_QWORD *)(a1 + 24), (__int64)v13);
  **(_BYTE **)(a1 + 40) = 1;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x54E,
    (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
    (const char *)0x80004005LL);
  if ( (_BYTE)v16 )
    Microsoft::Diagnostics::ReadResult::~ReadResult((Microsoft::Diagnostics::ReadResult *)v13);
  _Mtx_unlock((_Mtx_t)(a2 + 1));
  return 2147500037LL;
}
