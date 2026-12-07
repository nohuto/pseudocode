/*
 * XREFs of ??_GCDrawListEntry@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CThreadContext@@AEAA@XZ
 *     ??_E?$CCachableStorage@VCDrawListPrimitive4@@$0BA@@PrimitiveStorage@@UEAAPEAXI@Z
 *     ??_E?$CCachableStorage@VCDrawListPrimitive8@@$0BA@@PrimitiveStorage@@UEAAPEAXI@Z
 *     ??_GCDrawListPrimitive0@@UEAAPEAXI@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MIDL_user_allocate
 *     ModuleFailFastForHRESULT
 */

CDrawListEntry *__fastcall CDrawListEntry::`scalar deleting destructor'(CDrawListEntry *this, char a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  CDrawListPrimitive0 *v6; // rcx
  void (__fastcall *v7)(CDrawListPrimitive0 *, __int64); // rax
  _QWORD *Value; // rbx
  HANDLE ProcessHeap; // rax
  CThreadContext *v11; // rax
  CThreadContext *v12; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v4 = *((_QWORD *)this + 4);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = *((_QWORD *)this + 3);
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  }
  v6 = (CDrawListPrimitive0 *)*((_QWORD *)this + 2);
  if ( v6 )
  {
    v7 = **(void (__fastcall ***)(CDrawListPrimitive0 *, __int64))v6;
    if ( (char *)v7 == (char *)CDrawListPrimitive0::`scalar deleting destructor' )
    {
      CDrawListPrimitive0::`scalar deleting destructor'(v6, 1);
    }
    else if ( (char *)v7 == (char *)PrimitiveStorage::CCachableStorage<CDrawListPrimitive8,16>::`vector deleting destructor' )
    {
      PrimitiveStorage::CCachableStorage<CDrawListPrimitive8,16>::`vector deleting destructor'(v6, 1);
    }
    else if ( (char *)v7 == (char *)PrimitiveStorage::CCachableStorage<CDrawListPrimitive4,16>::`vector deleting destructor' )
    {
      PrimitiveStorage::CCachableStorage<CDrawListPrimitive4,16>::`vector deleting destructor'(v6, 1);
    }
    else
    {
      v7(v6, 1LL);
    }
  }
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 80LL);
    }
    else
    {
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
      if ( *((_DWORD *)Value + 37) < *((_DWORD *)Value + 36) )
      {
        *(_QWORD *)this = Value[19];
        ++*((_DWORD *)Value + 37);
        Value[19] = this;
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
