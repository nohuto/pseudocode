/*
 * XREFs of ?ResetCache@DFA@re2@@AEAAXPEAVRWLocker@12@@Z @ 0x180213700
 * Callers:
 *     ??$InlinedSearchLoop@$00$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x18020E040 (--$InlinedSearchLoop@$00$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$00$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x18020E800 (--$InlinedSearchLoop@$00$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$00$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x18020EFB0 (--$InlinedSearchLoop@$00$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$00$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x18020F770 (--$InlinedSearchLoop@$00$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$0A@$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x18020FF30 (--$InlinedSearchLoop@$0A@$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$0A@$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x180210690 (--$InlinedSearchLoop@$0A@$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$0A@$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x180210DE0 (--$InlinedSearchLoop@$0A@$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$0A@$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x180211560 (--$InlinedSearchLoop@$0A@$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ?AnalyzeSearch@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z @ 0x180212E70 (-AnalyzeSearch@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?GetDFAStateCacheResetHook@hooks@re2@@YAP6AXAEBUDFAStateCacheReset@12@@ZXZ @ 0x1802045E0 (-GetDFAStateCacheResetHook@hooks@re2@@YAP6AXAEBUDFAStateCacheReset@12@@ZXZ.c)
 *     ?ClearCache@DFA@re2@@AEAAXXZ @ 0x180213340 (-ClearCache@DFA@re2@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall re2::DFA::ResetCache(re2::DFA *this, PSRWLOCK *a2)
{
  __int64 (__fastcall *DFAStateCacheResetHook)(); // rax
  __int64 v5; // rcx
  re2::DFA *v6; // rax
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
  v6 = this;
  do
  {
    *((_QWORD *)v6 + 18) = 0LL;
    v6 = (re2::DFA *)((char *)v6 + 8);
    --v5;
  }
  while ( v5 );
  re2::DFA::ClearCache(this);
  *((_QWORD *)this + 8) = *((_QWORD *)this + 9);
}
