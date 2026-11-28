/*
 * XREFs of _IsItemInNamespace @ 0x1801C7B38
 * Callers:
 *     ShouldAllowLibraryEditing @ 0x18021663C (ShouldAllowLibraryEditing.c)
 * Callees:
 *     __ @ 0x1800A9270 (__.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall IsItemInNamespace(__int64 *a1, _QWORD *a2)
{
  __int64 v2; // rax
  BOOL v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+28h] [rbp-30h] BYREF
  __int128 v8; // [rsp+30h] [rbp-28h] BYREF

  v2 = *a1;
  v4 = 0;
  v7 = 0LL;
  if ( (*(int (__fastcall **)(__int64 *, __int64 *))(v2 + 32))(a1, &v7) >= 0 )
  {
    v6 = 0LL;
    if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v7)(v7, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v6) >= 0 )
    {
      v8 = 0LL;
      if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, __int128 *))(*(_QWORD *)v6 + 112LL))(
             v6,
             &PKEY_NamespaceCLSID,
             &v8) >= 0 )
        v4 = _(&v8, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v4;
}
