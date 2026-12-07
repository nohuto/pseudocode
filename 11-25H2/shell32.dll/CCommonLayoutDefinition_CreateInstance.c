/*
 * XREFs of CCommonLayoutDefinition_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??0CCommonLayoutDefinition@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Release@CCommonLayoutDefinition@@UEAAKXZ
 */

__int64 __fastcall CCommonLayoutDefinition_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CCommonLayoutDefinition *v6; // rax
  CCommonLayoutDefinition *v7; // rax
  CCommonLayoutDefinition *v8; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CCommonLayoutDefinition *)operator new(0x20uLL);
  if ( v6 )
  {
    v7 = CCommonLayoutDefinition::CCommonLayoutDefinition(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &`CCommonLayoutDefinition::QueryInterface'::`2'::qit, a2, a3);
      CCommonLayoutDefinition::Release(v8);
    }
  }
  return v5;
}
