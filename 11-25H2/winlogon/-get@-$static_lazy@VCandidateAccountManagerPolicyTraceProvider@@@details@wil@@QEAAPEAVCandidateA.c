/*
 * XREFs of ?get@?$static_lazy@VCandidateAccountManagerPolicyTraceProvider@@@details@wil@@QEAAPEAVCandidateAccountManagerPolicyTraceProvider@@P6AXXZ@Z @ 0x140063BC8
 * Callers:
 *     ?Provider@CandidateAccountManagerPolicyTraceProvider@@SAPEBU_tlgProvider_t@@XZ @ 0x140063BA8 (-Provider@CandidateAccountManagerPolicyTraceProvider@@SAPEBU_tlgProvider_t@@XZ.c)
 * Callees:
 *     atexit @ 0x140066184 (atexit.c)
 *     ??1Completer@?$static_lazy@VCandidateAccountManagerPolicyTraceProvider@@@details@wil@@QEAA@XZ @ 0x1400A524C (--1Completer@-$static_lazy@VCandidateAccountManagerPolicyTraceProvider@@@details@wil@@QEAA@XZ.c)
 */

__int64 *__fastcall wil::details::static_lazy<CandidateAccountManagerPolicyTraceProvider>::get(
        __int64 a1,
        void (__cdecl *a2)())
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  BOOL v6; // [rsp+40h] [rbp+8h] BYREF
  int v7; // [rsp+44h] [rbp+Ch]
  __int64 *v8; // [rsp+50h] [rbp+18h] BYREF

  v7 = HIDWORD(a1);
  v8 = 0LL;
  v6 = 0;
  if ( InitOnceBeginInitialize(
         &`CandidateAccountManagerPolicyTraceProvider::Instance'::`2'::wrapper,
         0,
         &v6,
         (LPVOID *)&v8)
    && v6 )
  {
    v4 = &`CandidateAccountManagerPolicyTraceProvider::Instance'::`2'::wrapper;
    v8 = &qword_1400E4F50;
    qword_1400E4F58 = 0LL;
    byte_1400E4F60 = 0;
    dword_1400E4F64 = 0;
    qword_1400E4F50 = (__int64)&wil::details::FeatureLogging::`vftable';
    qword_1400E4F68 = (__int64)&`CandidateAccountManagerPolicyTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    v5 = 0;
    wil::details::static_lazy<CandidateAccountManagerPolicyTraceProvider>::Completer::~Completer(&v4);
  }
  return v8;
}
