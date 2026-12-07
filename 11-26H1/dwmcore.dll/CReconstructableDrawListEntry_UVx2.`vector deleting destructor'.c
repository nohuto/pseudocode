/*
 * XREFs of ??_ECReconstructableDrawListEntry_UVx2@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CThreadContext@@AEAA@XZ
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 *     ?InternalRelease@?$CMILRefCountBaseT@VCRenderingEffect@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MIDL_user_allocate
 *     ModuleFailFastForHRESULT
 */

CReconstructableDrawListEntry_UVx2 *__fastcall CReconstructableDrawListEntry_UVx2::`vector deleting destructor'(
        CReconstructableDrawListEntry_UVx2 *this,
        char a2)
{
  volatile signed __int32 *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  void (__fastcall ***v7)(_QWORD, __int64); // rcx
  _DWORD *Value; // rdi
  HANDLE ProcessHeap; // rax
  CReconstructableDrawListEntry_UVx2 *result; // rax
  CThreadContext *v11; // rax
  CThreadContext *v12; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v4 = (volatile signed __int32 *)*((_QWORD *)this + 10);
  if ( v4 )
  {
    CMILRefCountBaseT<CRenderingEffect,CMilObjectDeleter>::InternalRelease(v4);
  }
  v5 = *((_QWORD *)this + 4);
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v6 = *((_QWORD *)this + 3);
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  }
  v7 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 2);
  if ( v7 )
  {
    (**v7)(v7, 1LL);
  }
  if ( (a2 & 1) == 0 )
  {
    return this;
  }
  if ( (a2 & 4) != 0 )
  {
    CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 216LL);
    return this;
  }
  Value = TlsGetValue(CThreadContext::s_dwTlsIndex);
  if ( !Value )
  {
    v11 = (CThreadContext *)MIDL_user_allocate(0x1C0uLL);
    if ( !v11 || (v12 = CThreadContext::CThreadContext(v11), (Value = v12) == 0LL) )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
      ModuleFailFastForHRESULT(0x8007000E, retaddr);
    }
    TlsSetValue(CThreadContext::s_dwTlsIndex, v12);
  }
  if ( Value[53] >= Value[52] )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
    return this;
  }
  *(_QWORD *)this = *((_QWORD *)Value + 27);
  result = this;
  ++Value[53];
  *((_QWORD *)Value + 27) = this;
  return result;
}
