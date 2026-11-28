/*
 * XREFs of ?ResetCache@DFA@re2@@AEAAXPEAVRWLocker@12@@Z @ 0x1801AF750
 * Callers:
 *     ??$InlinedSearchLoop@$00$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1801A9EA0 (--$InlinedSearchLoop@$00$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$00$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1801AA6A0 (--$InlinedSearchLoop@$00$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$00$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1801AAEA0 (--$InlinedSearchLoop@$00$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$00$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1801AB690 (--$InlinedSearchLoop@$00$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$0A@$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1801ABE70 (--$InlinedSearchLoop@$0A@$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$0A@$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1801AC620 (--$InlinedSearchLoop@$0A@$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$0A@$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1801ACDC0 (--$InlinedSearchLoop@$0A@$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$0A@$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1801AD570 (--$InlinedSearchLoop@$0A@$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ?AnalyzeSearch@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z @ 0x1801AEEE0 (-AnalyzeSearch@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?GetDFAStateCacheResetHook@hooks@re2@@YAP6AXAEBUDFAStateCacheReset@12@@ZXZ @ 0x1801A0950 (-GetDFAStateCacheResetHook@hooks@re2@@YAP6AXAEBUDFAStateCacheReset@12@@ZXZ.c)
 *     ?ClearCache@DFA@re2@@AEAAXXZ @ 0x1801AF3E0 (-ClearCache@DFA@re2@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall re2::DFA::ResetCache(re2::DFA *this, PSRWLOCK *a2)
{
  __int64 (__fastcall *DFAStateCacheResetHook)(); // rax
  __int64 v5; // rcx
  __int64 v6; // rax
  _QWORD v7[2]; // [rsp+20h] [rbp-28h] BYREF

  if ( !*((_BYTE *)a2 + 8) )
  {
    ReleaseSRWLockShared(*a2);
    AcquireSRWLockExclusive(*a2);
    *((_BYTE *)a2 + 8) = 1;
  }
  v7[0] = *((_QWORD *)this + 9);
  v7[1] = *((_QWORD *)this + 12);
  DFAStateCacheResetHook = re2::hooks::GetDFAStateCacheResetHook(this);
  ((void (__fastcall *)(_QWORD *))DFAStateCacheResetHook)(v7);
  v5 = 8LL;
  v6 = 0LL;
  do
  {
    *(_QWORD *)((char *)this + v6 + 144) = 0LL;
    v6 += 8LL;
    --v5;
  }
  while ( v5 );
  re2::DFA::ClearCache(this);
  *((_QWORD *)this + 8) = *((_QWORD *)this + 9);
}
