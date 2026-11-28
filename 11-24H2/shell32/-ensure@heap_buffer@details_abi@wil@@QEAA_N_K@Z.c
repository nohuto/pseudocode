/*
 * XREFs of ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x180050200
 * Callers:
 *     ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x180050000 (-WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x180050444 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_.c)
 *     ?RecordFeatureError@FeatureStateData@details_abi@wil@@QEAA_NIAEBUFEATURE_ERROR@@@Z @ 0x1801277E8 (-RecordFeatureError@FeatureStateData@details_abi@wil@@QEAA_NIAEBUFEATURE_ERROR@@@Z.c)
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x180128D78 (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     memcpy_s @ 0x1800502E8 (memcpy_s.c)
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z @ 0x180050384 (-ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z.c)
 *     ?reset@?$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@QEAAXPEAU_TOKEN_USER@@@Z @ 0x180050BA4 (-reset@-$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@QEAAXPEAU_TOKEN_USER@.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180121568 (--1last_error_context@wil@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall wil::details_abi::heap_buffer::ensure(wil::details_abi::heap_buffer *this, unsigned __int64 a2)
{
  unsigned __int64 v2; // rdi
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rdx
  DWORD LastError; // ebp
  char v8; // bl
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // r8
  char *v11; // rax
  char *v12; // r14
  rsize_t v13; // rbx
  char v14; // [rsp+40h] [rbp+8h] BYREF
  DWORD v15; // [rsp+44h] [rbp+Ch]

  v2 = a2;
  v4 = *((_QWORD *)this + 1) + a2 - *(_QWORD *)this;
  v5 = *((_QWORD *)this + 2) - *(_QWORD *)this;
  if ( v4 < v5 )
    return 1;
  if ( v2 < 2 * v5 )
    v2 = 2 * v5;
  if ( v5 < v2 )
  {
    LastError = GetLastError();
    v8 = 0;
    v14 = 0;
    v15 = LastError;
    v9 = (v2 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
    v11 = (char *)wil::details::ProcessHeapAlloc(0, v9, v10);
    v12 = v11;
    if ( !v11 )
    {
      wil::last_error_context::~last_error_context((wil::last_error_context *)&v14);
      return v8;
    }
    v13 = *((_QWORD *)this + 1) - *(_QWORD *)this;
    memcpy_s(v11, v9, *(const void *const *)this, v13);
    wistd::unique_ptr<_TOKEN_USER,wil::details::token_info_deleter>::reset((char *)this + 24, v12);
    *(_QWORD *)this = v12;
    *((_QWORD *)this + 1) = &v12[v13];
    *((_QWORD *)this + 2) = &v12[v9];
    SetLastError(LastError);
  }
  return 1;
}
