/*
 * XREFs of ??1CBrush@@MEAA@XZ
 * Callers:
 *     ??1CClipBrush@@MEAA@XZ
 *     ??1CCompositionMagnifierBrush@@MEAA@XZ
 *     ??1CEffectBrush@@MEAA@XZ
 *     ??1CGradientBrush@@MEAA@XZ
 *     ??1CMaskBrush@@MEAA@XZ
 *     ??1CNineGridBrush@@MEAA@XZ
 *     ??1CSurfaceBrush@@MEAA@XZ
 *     ??_ECColorBrush@@MEAAPEAXI@Z
 *     ??_GCWindowBackdropBrush@@UEAAPEAXI@Z
 * Callees:
 *     ??1CResource@@MEAA@XZ
 *     ?InternalRelease@?$CMILRefCountBaseT@UIInteractionContextWrapper@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?Release@?$CMILRefCountBaseT@UIInteractionResource@@VCMilObjectDeleter@@@@UEAAKXZ
 *     ?Release@CEffectCompilationTask@@UEAAKXZ
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CBrush::~CBrush(CBrush *this)
{
  __int64 v1; // rdi
  CInteractionContextWrapper *v3; // rcx
  void (*v4)(void); // rax

  v1 = *((_QWORD *)this + 10);
  if ( v1 )
  {
    *(_DWORD *)(v1 + 40) = 0;
    DynArrayImpl<0>::ShrinkToSize(v1 + 16, 0x18u);
    *(_BYTE *)(v1 + 200) = 1;
  }
  v3 = (CInteractionContextWrapper *)*((_QWORD *)this + 10);
  if ( v3 )
  {
    *((_QWORD *)this + 10) = 0LL;
    v4 = *(void (**)(void))(*(_QWORD *)v3 + 8LL);
    if ( (char *)v4 == (char *)CMILRefCountBaseT<IInteractionContextWrapper,CMilObjectDeleter>::InternalRelease )
    {
      CMILRefCountBaseT<IInteractionContextWrapper,CMilObjectDeleter>::InternalRelease(v3);
    }
    else if ( (char *)v4 == (char *)CMILRefCountBaseT<IInteractionResource,CMilObjectDeleter>::Release )
    {
      CMILRefCountBaseT<IInteractionResource,CMilObjectDeleter>::Release((__int64)v3);
    }
    else if ( (char *)v4 == (char *)CEffectCompilationTask::Release )
    {
      CEffectCompilationTask::Release(v3);
    }
    else
    {
      v4();
    }
  }
  CResource::~CResource(this);
}
