/*
 * XREFs of ??0CCommonLayoutDefinition@@QEAA@XZ
 * Callers:
 *     CCommonLayoutDefinition_CreateInstance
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
