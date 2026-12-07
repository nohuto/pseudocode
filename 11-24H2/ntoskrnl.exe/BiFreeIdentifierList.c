/*
 * XREFs of BiFreeIdentifierList
 * Callers:
 *     BiBindEfiNamespaceObjects
 *     BiBuildIdentifierList
 *     BiExportStoreAlterationsToEfi
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall BiFreeIdentifierList(_QWORD **a1)
{
  _QWORD *v1; // rdi
  _QWORD *v3; // rcx
  _QWORD *v4; // rbx
  _QWORD *v5; // rax
  void *v6; // rcx

  v1 = *a1;
  while ( v1 != a1 )
  {
    v3 = (_QWORD *)*v1;
    v4 = v1;
    v1 = v3;
    if ( (_QWORD *)v3[1] != v4 || (v5 = (_QWORD *)v4[1], (_QWORD *)*v5 != v4) )
    {
      __fastfail(3u);
    }
    *v5 = v3;
    v3[1] = v5;
    if ( (v4[6] & 1) != 0 )
    {
      v6 = (void *)v4[5];
      if ( v6 )
      {
        ExFreePoolWithTag(v6, 'KDCB');
      }
    }
    ExFreePoolWithTag(v4, 'KDCB');
  }
}
