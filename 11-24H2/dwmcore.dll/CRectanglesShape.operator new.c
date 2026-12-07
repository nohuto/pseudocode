/*
 * XREFs of ??2CRectanglesShape@@SAPEAX_K@Z
 * Callers:
 *     ?GetShapeDataCore@CGeometryGroup@@MEBAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 * Callees:
 *     ??0CThreadContext@@AEAA@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ModuleFailFastForHRESULT
 */

_QWORD *__fastcall CRectanglesShape::operator new()
{
  _DWORD *Value; // rbx
  int v1; // edx
  _QWORD *result; // rax
  HANDLE v3; // rax
  HANDLE ProcessHeap; // rax
  CThreadContext *v5; // rax
  CThreadContext *v6; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  Value = TlsGetValue(CThreadContext::s_dwTlsIndex);
  if ( !Value )
  {
    ProcessHeap = GetProcessHeap();
    v5 = (CThreadContext *)HeapAlloc(ProcessHeap, 0, 0x1C0uLL);
    if ( !v5 || (v6 = CThreadContext::CThreadContext(v5), (Value = v6) == 0LL) )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
      ModuleFailFastForHRESULT(0x8007000E, retaddr);
    }
    TlsSetValue(CThreadContext::s_dwTlsIndex, v6);
  }
  v1 = Value[13];
  result = 0LL;
  if ( v1 )
  {
    result = (_QWORD *)*((_QWORD *)Value + 7);
    *((_QWORD *)Value + 7) = *result;
    Value[13] = v1 - 1;
  }
  if ( !result )
  {
    v3 = GetProcessHeap();
    result = HeapAlloc(v3, 0, 0x40uLL);
    if ( !result )
    {
      ModuleFailFastForHRESULT(0x8007000E, retaddr);
    }
  }
  return result;
}
