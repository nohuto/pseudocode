/*
 * XREFs of _lambda_a0d1230963904a2f74e50dd1e4979f12_::operator() @ 0x180233DE4
 * Callers:
 *     wil::details::ScopeExitFn__lambda_a0d1230963904a2f74e50dd1e4979f12___::_ScopeExitFn__lambda_a0d1230963904a2f74e50dd1e4979f12___ @ 0x1802339C8 (wil--details--ScopeExitFn__lambda_a0d1230963904a2f74e50dd1e4979f12___--_ScopeExitFn__lambda_a0d1.c)
 *     ?SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ @ 0x180234F1C (-SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ.c)
 * Callees:
 *     ??1InputDialToolInfo@@QEAA@XZ @ 0x1800BD19C (--1InputDialToolInfo@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??4InputDialToolInfo@@QEAAAEAU0@$$QEAU0@@Z @ 0x180233CA0 (--4InputDialToolInfo@@QEAAAEAU0@$$QEAU0@@Z.c)
 */

void __fastcall lambda_a0d1230963904a2f74e50dd1e4979f12_::operator()(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 v2; // [rsp+20h] [rbp-60h] BYREF
  __int128 v3; // [rsp+28h] [rbp-58h]
  __int64 v4; // [rsp+38h] [rbp-48h]
  __int64 v5; // [rsp+40h] [rbp-40h]
  __int128 v6; // [rsp+48h] [rbp-38h]
  __int64 v7; // [rsp+58h] [rbp-28h]
  __int64 v8; // [rsp+60h] [rbp-20h]

  v1 = *a1;
  v2 = 0LL;
  v3 = 0LL;
  v4 = 0LL;
  LOWORD(v3) = 0;
  v6 = 0LL;
  v5 = 7LL;
  v8 = 7LL;
  v7 = 0LL;
  LOWORD(v6) = 0;
  InputDialToolInfo::operator=(v1 + 576, &v2);
  InputDialToolInfo::~InputDialToolInfo((InputDialToolInfo *)&v2);
  *(_BYTE *)(v1 + 568) = 1;
  *(_DWORD *)(v1 + 648) = 0;
}
