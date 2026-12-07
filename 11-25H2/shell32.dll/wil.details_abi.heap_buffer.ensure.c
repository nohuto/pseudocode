/*
 * XREFs of ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z
 * Callers:
 *     ?RecordFeatureError@FeatureStateData@details_abi@wil@@QEAA_NIAEBUFEATURE_ERROR@@@Z
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z
 *     ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z
 * Callees:
 *     ??1last_error_context@wil@@QEAA@XZ
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z
 *     ?reset@?$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@QEAAXPEAU_TOKEN_USER@@@Z
 *     memcpy_s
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
  char *v10; // rax
  char *v11; // r14
  rsize_t v12; // rbx
  char v13; // [rsp+40h] [rbp+8h] BYREF
  DWORD v14; // [rsp+44h] [rbp+Ch]

  v2 = a2;
  v4 = *((_QWORD *)this + 1) + a2 - *(_QWORD *)this;
  v5 = *((_QWORD *)this + 2) - *(_QWORD *)this;
  if ( v4 < v5 )
  {
    return 1;
  }
  if ( v2 < 2 * v5 )
  {
    v2 = 2 * v5;
  }
  if ( v5 < v2 )
  {
    LastError = GetLastError();
    v8 = 0;
    v13 = 0;
    v14 = LastError;
    v9 = (v2 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
    v10 = (char *)wil::details::ProcessHeapAlloc(0, v9);
    v11 = v10;
    if ( !v10 )
    {
      wil::last_error_context::~last_error_context((wil::last_error_context *)&v13);
      return v8;
    }
    v12 = *((_QWORD *)this + 1) - *(_QWORD *)this;
    memcpy_s(v10, v9, *(const void *const *)this, v12);
    wistd::unique_ptr<_TOKEN_USER,wil::details::token_info_deleter>::reset((void **)this + 3, v11);
    *(_QWORD *)this = v11;
    *((_QWORD *)this + 1) = &v11[v12];
    *((_QWORD *)this + 2) = &v11[v9];
    SetLastError(LastError);
  }
  return 1;
}
