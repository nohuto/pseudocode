/*
 * XREFs of ?IsSortAscending@@YAHPEAUIResultShape@@@Z @ 0x1802E34D4
 * Callers:
 *     ?IResultShape_GetGroupBy@@YAXPEAUIResultShape@@PEAU_tagpropertykey@@PEAH@Z @ 0x1802E2774 (-IResultShape_GetGroupBy@@YAXPEAUIResultShape@@PEAU_tagpropertykey@@PEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IsSortAscending(struct IResultShape *a1)
{
  __int64 v1; // rax
  unsigned int v2; // edi
  unsigned int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  __int128 v6; // [rsp+28h] [rbp-30h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h]

  v1 = *(_QWORD *)a1;
  v2 = 0;
  v3 = 1;
  v5 = 0LL;
  if ( (*(int (__fastcall **)(struct IResultShape *, GUID *, __int64 *))(v1 + 80))(
         a1,
         &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
         &v5) >= 0 )
  {
    v7 = 0LL;
    v6 = 0LL;
    if ( (*(int (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v5 + 32LL))(v5, 0LL, &v6) >= 0 )
    {
      LOBYTE(v2) = HIDWORD(v7) == 1;
      v3 = v2;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v3;
}
