/*
 * XREFs of ??$call_once@V_lambda_8d34597b8e7fa8f80deeb729e346dfc1_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lambda_8d34597b8e7fa8f80deeb729e346dfc1_@@@Z @ 0x1802B1644
 * Callers:
 *     ?InitializeAMSIContext@Scanner@MaliciousTextScanning@@AEAAXXZ @ 0x1802B6F88 (-InitializeAMSIContext@Scanner@MaliciousTextScanning@@AEAAXXZ.c)
 *     ?TryDoesTextContainMaliciousContent@Scanner@MaliciousTextScanning@@QEAA_NPEBG0@Z @ 0x1802B989C (-TryDoesTextContainMaliciousContent@Scanner@MaliciousTextScanning@@QEAA_NPEBG0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??1_Init_once_completer@std@@QEAA@XZ @ 0x1802B3154 (--1_Init_once_completer@std@@QEAA@XZ.c)
 *     ??R_lambda_8d34597b8e7fa8f80deeb729e346dfc1_@@QEBA@XZ @ 0x1802B34CC (--R_lambda_8d34597b8e7fa8f80deeb729e346dfc1_@@QEBA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void std::call_once<_lambda_8d34597b8e7fa8f80deeb729e346dfc1_,>()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  _QWORD v2[2]; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+30h] [rbp-18h] BYREF

  fPending = 0;
  if ( !__std_init_once_begin_initialize(&MaliciousTextScanning::details::g_amsiLoadOnceFlag, 0, &fPending, 0LL) )
    abort();
  if ( fPending )
  {
    v2[0] = &MaliciousTextScanning::details::g_amsiLoadOnceFlag;
    _lambda_8d34597b8e7fa8f80deeb729e346dfc1_::operator()(v1, v0);
    v2[1] = 0LL;
    std::_Init_once_completer::~_Init_once_completer((std::_Init_once_completer *)v2);
  }
}
