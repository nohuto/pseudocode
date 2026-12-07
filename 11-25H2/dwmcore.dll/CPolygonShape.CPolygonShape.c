/*
 * XREFs of ??0CPolygonShape@@QEAA@PEAUID2D1Geometry@@@Z
 * Callers:
 *     ?CopyShape@CShape@@QEBAJPEBVCMILMatrix@@PEAPEAV1@@Z
 *     ?FlattenToLineSegments@CShape@@UEBAJMPEAPEAV1@@Z
 * Callees:
 *     ?AddRef@CEffectCompilationTask@@UEAAKXZ
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ModuleFailFastForHRESULT
 */

CPolygonShape *__fastcall CPolygonShape::CPolygonShape(CPolygonShape *this, struct ID2D1Geometry *a2)
{
  HANDLE ProcessHeap; // rax
  CEffectCompilationTask *v5; // rax
  CEffectCompilationTask *v6; // rbx
  __int64 (__fastcall *v7)(CMILRefCountImpl *); // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &CPolygonShape::`vftable';
  ProcessHeap = GetProcessHeap();
  v5 = (CEffectCompilationTask *)HeapAlloc(ProcessHeap, 0, 0x30uLL);
  v6 = v5;
  if ( !v5 )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  *((_DWORD *)v5 + 2) = 0;
  *(_QWORD *)v5 = &CPolygonShape::SharedData::`vftable';
  *((_QWORD *)v5 + 2) = a2;
  if ( a2 )
  {
    (*(void (__fastcall **)(struct ID2D1Geometry *))(*(_QWORD *)a2 + 8LL))(a2);
  }
  *((_QWORD *)v6 + 3) = 0LL;
  *((_QWORD *)v6 + 4) = 0LL;
  *((_QWORD *)v6 + 5) = 0LL;
  *((_QWORD *)this + 2) = v6;
  v7 = **(__int64 (__fastcall ***)(CMILRefCountImpl *))v6;
  if ( v7 == CEffectCompilationTask::AddRef )
  {
    CEffectCompilationTask::AddRef(v6);
  }
  else if ( v7 == CMILRefCountImpl::AddReference )
  {
    CMILRefCountImpl::AddReference(v6);
  }
  else
  {
    v7(v6);
  }
  return this;
}
