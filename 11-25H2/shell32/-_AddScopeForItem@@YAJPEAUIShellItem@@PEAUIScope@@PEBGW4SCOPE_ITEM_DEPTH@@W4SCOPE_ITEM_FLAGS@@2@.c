/*
 * XREFs of ?_AddScopeForItem@@YAJPEAUIShellItem@@PEAUIScope@@PEBGW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@2@Z @ 0x180446200
 * Callers:
 *     ?_AddScopeForLocation@@YAJPEAUILocationDescription2@@PEAUIScope@@PEAUIShellItem@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBG@Z @ 0x180446324 (-_AddScopeForLocation@@YAJPEAUILocationDescription2@@PEAUIScope@@PEAUIShellItem@@W4SCOPE_ITEM_DE.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _AddScopeForItem(__int64 a1, __int64 a2, __int64 a3)
{
  HRESULT v6; // ebx
  LPVOID v8; // [rsp+48h] [rbp-30h] BYREF

  v8 = 0LL;
  v6 = CoCreateInstance(
         &GUID_6746c347_576b_4f73_9012_cdfeea251bc4,
         0LL,
         1u,
         &GUID_54410b83_6787_4418_9735_5aaaabe83a9a,
         &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)v8 + 64LL))(v8, a1, 1LL);
    if ( v6 >= 0 )
    {
      if ( a3 )
        (*(void (__fastcall **)(_QWORD, __int64))(MEMORY[0] + 88LL))(0LL, a3);
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 24LL))(a2, 0LL);
      (*(void (__fastcall **)(_QWORD))(MEMORY[0] + 16LL))(0LL);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
