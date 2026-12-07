/*
 * XREFs of CCommonLayoutModifier_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??0CCommonLayoutModifier@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Release@CCommonLayoutModifier@@UEAAKXZ
 */

__int64 __fastcall CCommonLayoutModifier_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CCommonLayoutModifier *v6; // rax
  CCommonLayoutModifier *v8; // rax
  CCommonLayoutModifier *v9; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CCommonLayoutModifier *)operator new(0x18uLL);
  if ( v6 )
  {
    v8 = CCommonLayoutModifier::CCommonLayoutModifier(v6);
    v9 = v8;
    if ( v8 )
    {
      v5 = QISearch(v8, &stru_1806290A0, a2, a3);
      CCommonLayoutModifier::Release(v9);
    }
  }
  return v5;
}
