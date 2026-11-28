/*
 * XREFs of ?MapColumnToSCID@CPublishedItemsFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x180457800
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_EnsureMetadataList@CPublishedItemsFolder@@AEAAJXZ @ 0x1804589E4 (-_EnsureMetadataList@CPublishedItemsFolder@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPublishedItemsFolder::MapColumnToSCID(
        CPublishedItemsFolder *this,
        unsigned int a2,
        struct _tagpropertykey *a3)
{
  int v6; // ebx
  __int64 v7; // rcx
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF

  v6 = CPublishedItemsFolder::_EnsureMetadataList((CPublishedItemsFolder *)((char *)this - 80));
  if ( v6 >= 0 )
  {
    v7 = *((_QWORD *)this + 19);
    v9 = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v7 + 32LL))(
           v7,
           a2,
           &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
           &v9);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)v9 + 24LL))(v9, a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return (unsigned int)v6;
}
