/*
 * XREFs of ?IsEscalationRunning@UtcApiManager@Diagnostics@Microsoft@@UEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAH@Z @ 0x18024A530
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::IsEscalationRunning(__int64 *a1, __int128 *a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 (__fastcall *v4)(__int64 *, __int128 *, __int64, GUID *); // rax
  __int128 v6; // [rsp+30h] [rbp-38h] BYREF
  GUID v7; // [rsp+40h] [rbp-28h] BYREF

  v3 = *a1;
  v6 = *a2;
  v4 = *(__int64 (__fastcall **)(__int64 *, __int128 *, __int64, GUID *))(v3 + 136);
  v7 = GUID_NULL;
  return v4(a1, &v6, a3, &v7);
}
