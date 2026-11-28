/*
 * XREFs of ?CreateItemKeyArray@@YAJPEAV?$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PEAPEAUIItemKeyArray@@@Z @ 0x1802D4764
 * Callers:
 *     ?Clone@CItemKeyArray@@UEAAJPEAPEAUIItemKeyArray@@@Z @ 0x1802D4720 (-Clone@CItemKeyArray@@UEAAJPEAPEAUIItemKeyArray@@@Z.c)
 *     ?_AggregatePropertiesFromItems@CCategoryEntry@@AEAAJPEAUIItemStore@@PEAUIShellFolder@@PEAUIPropertyStore@@@Z @ 0x1802D5C0C (-_AggregatePropertiesFromItems@CCategoryEntry@@AEAAJPEAUIItemStore@@PEAUIShellFolder@@PEAUIPrope.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Initialize@CItemKeyArray@@QEAAJPEAV?$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@@Z @ 0x1802D4F5C (-Initialize@CItemKeyArray@@QEAAJPEAV-$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@@Z.c)
 *     ?Release@CItemKeyArray@@UEAAKXZ @ 0x1802D56F0 (-Release@CItemKeyArray@@UEAAKXZ.c)
 */

__int64 __fastcall CreateItemKeyArray(__int64 a1, unsigned int a2, void **a3)
{
  HRESULT v6; // edi
  _QWORD *v7; // rax
  void *v8; // rbx

  v6 = -2147024882;
  v7 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    *((_DWORD *)v7 + 4) = 1;
    *v7 = &CItemKeyArray::`vftable'{for `IItemKeyArray'};
    v7[1] = &CItemKeyArray::`vftable'{for `IDetachItemKeyHDSA'};
    v7[3] = 0LL;
    v6 = CItemKeyArray::Initialize(v7, a1, a2);
    if ( v6 >= 0 )
      v6 = QISearch(v8, &`CItemKeyArray::QueryInterface'::`2'::qit, &GUID_7e56debf_4e4a_4ce3_9d33_d62909685063, a3);
    CItemKeyArray::Release((CItemKeyArray *)v8);
  }
  return (unsigned int)v6;
}
