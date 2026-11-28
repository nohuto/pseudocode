/*
 * XREFs of ??0CCommonLayoutDefinition@@QEAA@XZ @ 0x180188238
 * Callers:
 *     CCommonLayoutDefinition_CreateInstance @ 0x1801881B0 (CCommonLayoutDefinition_CreateInstance.c)
 * Callees:
 *     <none>
 */

CCommonLayoutDefinition *__fastcall CCommonLayoutDefinition::CCommonLayoutDefinition(CCommonLayoutDefinition *this)
{
  *((_DWORD *)this + 6) = 1;
  *(_QWORD *)this = &CCommonLayoutDefinition::`vftable'{for `ICommonLayoutDefinition'};
  *((_QWORD *)this + 1) = &CCommonLayoutDefinition::`vftable'{for `IFrameLayoutDefinition'};
  *((_QWORD *)this + 2) = &CCommonLayoutDefinition::`vftable'{for `ILayoutProperties'};
  return this;
}
