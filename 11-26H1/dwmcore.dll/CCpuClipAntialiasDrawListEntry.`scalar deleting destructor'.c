/*
 * XREFs of ??_GCCpuClipAntialiasDrawListEntry@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CThreadContext@@AEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??3@YAXPEAX_K@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MIDL_user_allocate
 *     ModuleFailFastForHRESULT
 */

CCpuClipAntialiasDrawListEntry *__fastcall CCpuClipAntialiasDrawListEntry::`scalar deleting destructor'(
        CCpuClipAntialiasDrawListEntry *this,
        char a2)
{
  __int64 v4; // rcx
  _QWORD *v5; // rdi
  void *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  void (__fastcall ***v9)(_QWORD, __int64); // rcx
  _QWORD *Value; // rdi
  HANDLE ProcessHeap; // rax
  CThreadContext *v13; // rax
  CThreadContext *v14; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v4 = *((_QWORD *)this + 11);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  }
  v5 = (_QWORD *)*((_QWORD *)this + 10);
  if ( v5 )
  {
    v6 = (void *)v5[2];
    if ( v6 )
    {
      operator delete(v6);
    }
    operator delete(v5);
  }
  v7 = *((_QWORD *)this + 4);
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v8 = *((_QWORD *)this + 3);
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
  }
  v9 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 2);
  if ( v9 )
  {
    (**v9)(v9, 1LL);
  }
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 112LL);
    }
    else
    {
      Value = TlsGetValue(CThreadContext::s_dwTlsIndex);
      if ( !Value )
      {
        v13 = (CThreadContext *)MIDL_user_allocate(0x1C0uLL);
        if ( !v13 || (v14 = CThreadContext::CThreadContext(v13), (Value = v14) == 0LL) )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
          ModuleFailFastForHRESULT(0x8007000E, retaddr);
        }
        TlsSetValue(CThreadContext::s_dwTlsIndex, v14);
      }
      if ( *((_DWORD *)Value + 41) < *((_DWORD *)Value + 40) )
      {
        *(_QWORD *)this = Value[21];
        ++*((_DWORD *)Value + 41);
        Value[21] = this;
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
