/*
 * XREFs of ??0CAccentTransitionAnimatedVisual@@QEAA@PEAVCAccent@@H@Z
 * Callers:
 *     ?StartAnimation@CAccentTransition@@QEAAJPEBUACCENT_POLICY@@PEAVCAccent@@@Z
 * Callees:
 *     ??0CBaseObject@@QEAA@XZ
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 */

CAccentTransitionAnimatedVisual *__fastcall CAccentTransitionAnimatedVisual::CAccentTransitionAnimatedVisual(
        CAccentTransitionAnimatedVisual *this,
        struct CAccent *a2)
{
  int v2; // r8d
  __int64 v3; // r9
  _QWORD *v4; // rcx
  __int64 v5; // rdx
  __int128 v6; // xmm1
  CAccentTransitionAnimatedVisual *v7; // r9

  CBaseObject::CBaseObject((CAccentTransitionAnimatedVisual *)((char *)this + 8));
  *(_DWORD *)(v3 + 32) = v2;
  *v4 = &CAccentTransitionAnimatedVisual::`vftable'{for `CBaseObject'};
  *(_QWORD *)v3 = &CAccentTransitionAnimatedVisual::`vftable'{for `IAnimatedVisual'};
  *(_OWORD *)(v3 + 40) = *(_OWORD *)(v5 + 536);
  v6 = *(_OWORD *)(v5 + 536);
  *(_QWORD *)(v3 + 24) = v5;
  *(_OWORD *)(v3 + 56) = v6;
  CMILRefCountBase::AddRef((CMILRefCountBase *)v5);
  return v7;
}
