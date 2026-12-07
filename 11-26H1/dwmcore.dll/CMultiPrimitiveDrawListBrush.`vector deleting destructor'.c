/*
 * XREFs of ??_ECMultiPrimitiveDrawListBrush@@UEAAPEAXI@Z
 * Callers:
 *     ??1?$out_param_t@V?$unique_ptr@VCMultiPrimitiveDrawListBrush@@U?$default_delete@VCMultiPrimitiveDrawListBrush@@@std@@@std@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCMultiPrimitiveDrawListBrush@@U?$default_delete@VCMultiPrimitiveDrawListBrush@@@std@@@std@@QEAA@XZ
 * Callees:
 *     ??0CThreadContext@@AEAA@XZ
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MIDL_user_allocate
 *     ModuleFailFastForHRESULT
 */

CMultiPrimitiveDrawListBrush *__fastcall CMultiPrimitiveDrawListBrush::`vector deleting destructor'(
        CMultiPrimitiveDrawListBrush *this,
        char a2)
{
  void (__fastcall ***v4)(_QWORD, __int64); // rcx
  _QWORD *Value; // rbx
  HANDLE ProcessHeap; // rax
  CThreadContext *v8; // rax
  CThreadContext *v9; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v4 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 9);
  if ( v4 )
  {
    (**v4)(v4, 1LL);
  }
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 96LL);
    }
    else
    {
      Value = TlsGetValue(CThreadContext::s_dwTlsIndex);
      if ( !Value )
      {
        v8 = (CThreadContext *)MIDL_user_allocate(0x1C0uLL);
        if ( !v8 || (v9 = CThreadContext::CThreadContext(v8), (Value = v9) == 0LL) )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
          ModuleFailFastForHRESULT(0x8007000E, retaddr);
        }
        TlsSetValue(CThreadContext::s_dwTlsIndex, v9);
      }
      if ( *((_DWORD *)Value + 105) < *((_DWORD *)Value + 104) )
      {
        *(_QWORD *)this = Value[53];
        ++*((_DWORD *)Value + 105);
        Value[53] = this;
      }
      else
      {
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, this);
      }
    }
  }
  return this;
}
