/*
 * XREFs of ??$SetStringVector@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEBQEBGK@Z @ 0x1802F341C
 * Callers:
 *     ?_EnsurePropertyStore@CQuickLinkInfoPriv@@AEAAJXZ @ 0x1802F4D28 (-_EnsurePropertyStore@CQuickLinkInfoPriv@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::SetStringVector<_tagpropertykey>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        int a4)
{
  __int64 v4; // rcx
  __int16 v6; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  v4 = *a1;
  v6 = 4127;
  v8 = a3;
  v7 = a4;
  return (*(__int64 (__fastcall **)(__int64, __int64, __int16 *))(*(_QWORD *)v4 + 48LL))(v4, a2, &v6);
}
