/*
 * XREFs of ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x180077B44
 * Callers:
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x180077024 (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z @ 0x180077998 (-push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z.c)
 *     ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x180077A28 (-SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPT.c)
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x180077B14 (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 * Callees:
 *     FreeEnvironmentStringsW @ 0x18003D880 (FreeEnvironmentStringsW.c)
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z @ 0x180079B0C (-ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z.c)
 */

char __fastcall wil::details_abi::heap_buffer::reserve(
        wil::details_abi::heap_buffer *this,
        unsigned __int64 a2,
        unsigned __int64 a3)
{
  ULONG LastErrorValue; // esi
  unsigned __int64 v5; // rbp
  char *v6; // rax
  char *v7; // rdi
  rsize_t v8; // r14
  WCHAR *v9; // rcx

  if ( *((_QWORD *)this + 2) - *(_QWORD *)this >= a2 )
    return 1;
  LastErrorValue = NtCurrentTeb()->LastErrorValue;
  v5 = (a2 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
  v6 = (char *)wil::details::ProcessHeapAlloc(0, v5, a3);
  v7 = v6;
  if ( v6 )
  {
    v8 = *((_QWORD *)this + 1) - *(_QWORD *)this;
    memcpy_s(v6, v5, *(const void *const *)this, v8);
    v9 = (WCHAR *)*((_QWORD *)this + 3);
    *((_QWORD *)this + 3) = v7;
    if ( v9 )
      FreeEnvironmentStringsW(v9);
    *(_QWORD *)this = v7;
    *((_QWORD *)this + 1) = &v7[v8];
    *((_QWORD *)this + 2) = &v7[v5];
    RtlSetLastWin32Error(LastErrorValue);
    return 1;
  }
  RtlSetLastWin32Error(LastErrorValue);
  return 0;
}
