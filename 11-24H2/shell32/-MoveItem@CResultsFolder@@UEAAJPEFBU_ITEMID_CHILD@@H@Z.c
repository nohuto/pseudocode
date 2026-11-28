/*
 * XREFs of ?MoveItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@H@Z @ 0x180420BB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CResultsFolder::MoveItem(CResultsFolder *this, const struct _ITEMID_CHILD *a2, unsigned int a3)
{
  __int64 (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rcx
  int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  const struct _ITEMID_CHILD *v8; // [rsp+38h] [rbp-20h] BYREF

  v8 = a2;
  v4 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 13);
  v7 = 0LL;
  v5 = (**v4)(v4, &GUID_1f6e41e5_25b1_49ce_a00a_2da5a99ee4f5, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, const struct _ITEMID_CHILD **, __int64, _QWORD))(*(_QWORD *)v7 + 32LL))(
           v7,
           &v8,
           1LL,
           a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
