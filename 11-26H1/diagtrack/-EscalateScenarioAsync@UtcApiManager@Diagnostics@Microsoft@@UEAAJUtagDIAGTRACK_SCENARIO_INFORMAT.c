/*
 * XREFs of ?EscalateScenarioAsync@UtcApiManager@Diagnostics@Microsoft@@UEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHKPEAPEB_W3@Z @ 0x180284ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::EscalateScenarioAsync(__int64 a1, __int128 *a2)
{
  __int64 (__fastcall *v2)(__int64, __int128 *); // rax
  int v3; // eax
  unsigned int v4; // ebx
  __int128 v6; // [rsp+60h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v2 = *(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a1 + 120LL);
  v6 = *a2;
  v3 = v2(a1, &v6);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x36D,
    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
