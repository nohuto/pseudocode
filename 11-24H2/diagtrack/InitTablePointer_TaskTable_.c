/*
 * XREFs of InitTablePointer_TaskTable_ @ 0x18035019C
 * Callers:
 *     ?Open@PublisherManifestResource@@QEAAKPEB_WPEBU_GUID@@_N2@Z @ 0x1801213BC (-Open@PublisherManifestResource@@QEAAKPEB_WPEBU_GUID@@_N2@Z.c)
 * Callees:
 *     ?ValidateBytes@ResourceHolder@@AEBA_NKK@Z @ 0x18010B508 (-ValidateBytes@ResourceHolder@@AEBA_NKK@Z.c)
 *     ??$ValidateRecord@E@ResourceHolder@@QEBA_NKK@Z @ 0x18012BA4C (--$ValidateRecord@E@ResourceHolder@@QEBA_NKK@Z.c)
 */

char __fastcall InitTablePointer_TaskTable_(_QWORD *a1, ResourceHolder *a2, __int64 a3)
{
  unsigned int v4; // edx
  _DWORD *v5; // rcx
  _DWORD *v6; // r10
  __int64 v7; // r10
  _QWORD *v8; // r11

  if ( *a1 )
    return 0;
  if ( !ResourceHolder::ValidateBytes(a2, *(_DWORD *)(a3 + 4), 12) )
    return 0;
  v6 = (_DWORD *)(*(_QWORD *)a2 + v4);
  if ( *v6 != 1263747412
    || v6[2] > 0x9249248u
    || !ResourceHolder::ValidateRecord<unsigned char>(v5, v4, 28 * v6[2] + 12) )
  {
    return 0;
  }
  *v8 = v7;
  return 1;
}
