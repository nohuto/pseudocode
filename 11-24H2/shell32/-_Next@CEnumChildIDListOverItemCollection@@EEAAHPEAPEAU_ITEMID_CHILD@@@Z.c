/*
 * XREFs of ?_Next@CEnumChildIDListOverItemCollection@@EEAAHPEAPEAU_ITEMID_CHILD@@@Z @ 0x1800E6780
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800E6FC0 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
_BOOL8 __fastcall CEnumChildIDListOverItemCollection::_Next(
        CEnumChildIDListOverItemCollection *this,
        struct _ITEMID_CHILD **a2)
{
  int v3; // ebx
  const struct _ITEMIDLIST_RELATIVE *v4; // rax
  BOOL v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, __int64 *))(**((_QWORD **)this + 2) + 32LL))(
         *((_QWORD *)this + 2),
         *((unsigned int *)this + 3),
         &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
         &v8);
  if ( v3 >= 0 )
  {
    v7 = 0LL;
    v3 = (*(__int64 (__fastcall **)(__int64, void *, GUID *, __int64 *))(*(_QWORD *)v8 + 72LL))(
           v8,
           &unk_18065D278,
           &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
           &v7);
    if ( v3 >= 0 )
    {
      v4 = (const struct _ITEMIDLIST_RELATIVE *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7);
      v3 = SHILCloneFirst(v4, a2);
    }
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v5 = v3 >= 0;
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  return v5;
}
