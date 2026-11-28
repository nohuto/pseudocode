/*
 * XREFs of ?_GetFullTextKey@CDefView@@AEAAXPEAU_tagpropertykey@@@Z @ 0x1802EEBD8
 * Callers:
 *     ?_GetPropertyKeysForTextFilter@CDefView@@AEAAJPEAPEAU_tagpropertykey@@PEAI@Z @ 0x1802EF25C (-_GetPropertyKeysForTextFilter@CDefView@@AEAAJPEAPEAU_tagpropertykey@@PEAI@Z.c)
 * Callees:
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x1800A23A8 (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDefView::_GetFullTextKey(struct IUnknown **this, struct _tagpropertykey *a2)
{
  const PROPERTYKEY *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  void *v6; // [rsp+28h] [rbp-20h] BYREF
  int v7; // [rsp+30h] [rbp-18h] BYREF

  v6 = 0LL;
  *a2 = PKEY_Null;
  if ( (int)IUnknown_QueryObject(
              this[78],
              &GUID_c3be0d61_c82a_4abe_bf10_330f84a45c82,
              &GUID_077386d3_344c_4e33_aa67_31408b2ee7a8,
              &v6) >= 0 )
  {
    v5 = 0LL;
    if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))v6)(v6, &GUID_607c87f7_0696_4558_a368_de5e59cfe456, &v5) >= 0 )
    {
      v7 = 0;
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 120LL))(v5, &v7);
      v3 = (const PROPERTYKEY *)&PKEY_ForceFullText;
      if ( (v7 & 2) == 0 )
        v3 = &PKEY_FullText;
      v4 = v5;
      a2->fmtid = v3->fmtid;
      a2->pid = v3->pid;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
}
