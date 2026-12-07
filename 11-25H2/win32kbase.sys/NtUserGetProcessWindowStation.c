/*
 * XREFs of NtUserGetProcessWindowStation
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     IsEditionGetProcessWindowStationEntryPointSupported
 */

HWINSTA NtUserGetProcessWindowStation(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  void (__fastcall *v9)(HWINSTA *); // rax
  HWINSTA v10; // [rsp+30h] [rbp+8h] BYREF

  v10 = 0LL;
  if ( (int)IsEditionGetProcessWindowStationEntryPointSupported(v1, v0, v2, v3) >= 0 )
  {
    v9 = *(void (__fastcall **)(HWINSTA *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v5, v4, v6, v7) + 48) + 880LL);
    if ( v9 )
    {
      v9(&v10);
    }
  }
  return v10;
}
