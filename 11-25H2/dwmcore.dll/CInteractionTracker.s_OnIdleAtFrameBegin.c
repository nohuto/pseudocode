/*
 * XREFs of ?s_OnIdleAtFrameBegin@CInteractionTracker@@CAJPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     ?InvalidateAnimationSources@CResource@@IEAAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CInteractionTracker::s_OnIdleAtFrameBegin(CResource *this)
{
  __int64 (__fastcall *v2)(CResource *); // rax

  if ( *((_QWORD *)this + 7) )
  {
    CResource::InvalidateAnimationSources(this, 60);
  }
  *((_BYTE *)this + 540) &= ~0x80u;
  v2 = *(__int64 (__fastcall **)(CResource *))(*(_QWORD *)this + 16LL);
  if ( v2 == CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease )
  {
    CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(this);
  }
  else
  {
    v2(this);
  }
  return 0LL;
}
