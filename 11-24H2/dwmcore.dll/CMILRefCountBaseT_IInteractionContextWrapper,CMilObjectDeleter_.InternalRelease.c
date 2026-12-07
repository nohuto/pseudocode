/*
 * XREFs of ?InternalRelease@?$CMILRefCountBaseT@UIInteractionContextWrapper@@VCMilObjectDeleter@@@@IEAAKXZ
 * Callers:
 *     ??1CBrush@@MEAA@XZ
 *     ??1Keyframe@KeyframeSequence@@QEAA@XZ
 *     ?AddKeyframe@KeyframeSequence@@QEAAXIMPEAVKeyframeValue@@PEAVKeyframeInterpolation@@@Z
 *     ?InternalRelease@?$ComPtr@VCBrushRenderingGraph@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VKeyframeInterpolation@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$CMILRefCountBaseT@UIInteractionContextWrapper@@VCMilObjectDeleter@@@@UEAAKXZ
 * Callees:
 *     ??_GCInteractionContextWrapper@@EEAAPEAXI@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?RemoveReference@CMILRefCountImpl@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMILRefCountBaseT<IInteractionContextWrapper,CMilObjectDeleter>::InternalRelease(
        CInteractionContextWrapper *this)
{
  CMILRefCountImpl *v1; // rsi
  unsigned int v3; // edi
  CInteractionContextWrapper *(__fastcall *v5)(CInteractionContextWrapper *, char); // rax

  v1 = (CInteractionContextWrapper *)((char *)this + 8);
  v3 = CMILRefCountImpl::RemoveReference((CInteractionContextWrapper *)((char *)this + 8));
  if ( !v3 )
  {
    CMILRefCountImpl::AddReference(v1);
    (*(void (__fastcall **)(CInteractionContextWrapper *))(*(_QWORD *)this + 144LL))(this);
    v3 = CMILRefCountImpl::RemoveReference(v1);
    if ( !v3 )
    {
      CMILRefCountImpl::RemoveReference(v1);
      v5 = *(CInteractionContextWrapper *(__fastcall **)(CInteractionContextWrapper *, char))(*(_QWORD *)this + 136LL);
      if ( v5 == CInteractionContextWrapper::`scalar deleting destructor' )
      {
        CInteractionContextWrapper::`scalar deleting destructor'(this, 1);
      }
      else
      {
        v5(this, 1);
      }
    }
  }
  return v3;
}
