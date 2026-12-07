/*
 * XREFs of ??_GCCommonRenderingEffect@@MEAAPEAXI@Z
 * Callers:
 *     ?InternalRelease@?$CMILRefCountBaseT@VCRenderingEffect@@VCMilObjectDeleter@@@@IEAAKXZ
 * Callees:
 *     ??0CThreadContext@@AEAA@XZ
 *     ??1CDrawListBitmap@@QEAA@XZ
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     MIDL_user_allocate
 *     ModuleFailFastForHRESULT
 */

CCommonRenderingEffect *__fastcall CCommonRenderingEffect::`scalar deleting destructor'(
        CCommonRenderingEffect *this,
        char a2)
{
  _QWORD *Value; // rdi
  CCommonRenderingEffect *result; // rax
  HANDLE ProcessHeap; // rax
  CThreadContext *v7; // rax
  CThreadContext *v8; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  CDrawListBitmap::~CDrawListBitmap((CCommonRenderingEffect *)((char *)this + 40));
  CDrawListBitmap::~CDrawListBitmap((CCommonRenderingEffect *)((char *)this + 16));
  if ( (a2 & 1) == 0 )
  {
    return this;
  }
  if ( (a2 & 4) != 0 )
  {
    CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 72LL);
    return this;
  }
  Value = TlsGetValue(CThreadContext::s_dwTlsIndex);
  if ( !Value )
  {
    v7 = (CThreadContext *)MIDL_user_allocate(0x1C0uLL);
    if ( !v7 || (v8 = CThreadContext::CThreadContext(v7), (Value = v8) == 0LL) )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
      ModuleFailFastForHRESULT(0x8007000E, retaddr);
    }
    TlsSetValue(CThreadContext::s_dwTlsIndex, v8);
  }
  if ( *((_DWORD *)Value + 69) < *((_DWORD *)Value + 68) )
  {
    *(_QWORD *)this = Value[35];
    result = this;
    ++*((_DWORD *)Value + 69);
    Value[35] = this;
  }
  else
  {
    if ( !this )
    {
      return this;
    }
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
    return this;
  }
  return result;
}
