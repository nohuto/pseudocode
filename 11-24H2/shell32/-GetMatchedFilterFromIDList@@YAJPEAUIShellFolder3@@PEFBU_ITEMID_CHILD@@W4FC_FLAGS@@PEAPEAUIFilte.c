/*
 * XREFs of ?GetMatchedFilterFromIDList@@YAJPEAUIShellFolder3@@PEFBU_ITEMID_CHILD@@W4FC_FLAGS@@PEAPEAUIFilterCondition@@@Z @ 0x1802E1540
 * Callers:
 *     FindIDListbyFilterFlags @ 0x18013C2C0 (FindIDListbyFilterFlags.c)
 *     ?HasWordWheel@@YAHPEAUIShellItem@@@Z @ 0x1802E233C (-HasWordWheel@@YAHPEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetMatchedFilterFromIDList(__int64 *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rax
  unsigned int v8; // ebx
  __int64 v9; // rax
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF
  int v12; // [rsp+38h] [rbp-30h] BYREF
  int v13; // [rsp+3Ch] [rbp-2Ch] BYREF

  *a4 = 0LL;
  v4 = *a1;
  v12 = 0;
  v8 = -2147467259;
  if ( (*(int (__fastcall **)(__int64 *, __int64, int *))(v4 + 168))(a1, a2, &v12) >= 0 && v12 == 2 )
  {
    v9 = *a1;
    v11 = 0LL;
    if ( (*(int (__fastcall **)(__int64 *, __int64, _QWORD, GUID *, __int64 *))(v9 + 40))(
           a1,
           a2,
           0LL,
           &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
           &v11) >= 0 )
    {
      v13 = 0;
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 72LL))(v11, &v13) >= 0 && (v13 & 1) != 0 )
      {
        v8 = 0;
        *a4 = v11;
      }
      else
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
  }
  return v8;
}
