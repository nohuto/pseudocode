/*
 * XREFs of ??0CCommonLayoutModifier@@QEAA@XZ @ 0x18019BF38
 * Callers:
 *     CCommonLayoutModifier_CreateInstance @ 0x18019BEB0 (CCommonLayoutModifier_CreateInstance.c)
 * Callees:
 *     <none>
 */

CCommonLayoutModifier *__fastcall CCommonLayoutModifier::CCommonLayoutModifier(CCommonLayoutModifier *this)
{
  *((_DWORD *)this + 4) = 1;
  *(_QWORD *)this = &CCommonLayoutModifier::`vftable'{for `ICommonLayoutModifier'};
  *((_QWORD *)this + 1) = &CCommonLayoutModifier::`vftable'{for `ILayoutModifier'};
  return this;
}
