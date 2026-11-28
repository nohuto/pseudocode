/*
 * XREFs of InitTablePointer_EventTable_ @ 0x18034E758
 * Callers:
 *     ?Open@PublisherManifestResource@@QEAAKPEB_WPEBU_GUID@@_N2@Z @ 0x18012077C (-Open@PublisherManifestResource@@QEAAKPEB_WPEBU_GUID@@_N2@Z.c)
 * Callees:
 *     ?ValidateBytes@ResourceHolder@@AEBA_NKK@Z @ 0x18010A1F8 (-ValidateBytes@ResourceHolder@@AEBA_NKK@Z.c)
 *     ??$ValidateRecord@E@ResourceHolder@@QEBA_NKK@Z @ 0x18012AE0C (--$ValidateRecord@E@ResourceHolder@@QEBA_NKK@Z.c)
 */

char __fastcall InitTablePointer_EventTable_(_QWORD *a1, ResourceHolder *a2, __int64 a3)
{
  unsigned int v4; // edx
  _DWORD *v5; // rcx
  _DWORD *v6; // r10
  unsigned int v7; // eax
  __int64 v8; // r10
  _QWORD *v9; // r11

  if ( *a1 )
    return 0;
  if ( !ResourceHolder::ValidateBytes(a2, *(_DWORD *)(a3 + 4), 16) )
    return 0;
  v6 = (_DWORD *)(*(_QWORD *)a2 + v4);
  if ( *v6 != 1414420037 )
    return 0;
  v7 = v6[2];
  if ( v7 > 0x5555554 || !ResourceHolder::ValidateRecord<unsigned char>(v5, v4, 48 * v7 + 16) )
    return 0;
  *v9 = v8;
  return 1;
}
