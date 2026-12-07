/*
 * XREFs of ??1CPenPressHoldVisual@@MEAA@XZ
 * Callers:
 *     ??_GCPenPressHoldVisual@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ??1CTouchVisual@@MEAA@XZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetOpacity@CVisual@@UEAAXN@Z
 *     ?StopTimer@CPenPressHoldVisual@@MEAAJXZ
 */

void __fastcall CPenPressHoldVisual::~CPenPressHoldVisual(CPenPressHoldVisual *this)
{
  __int64 i; // rdi
  CBaseObject *v3; // rcx
  CBaseObject *v4; // rcx

  *(_QWORD *)this = &CPenPressHoldVisual::`vftable';
  CPenPressHoldVisual::StopTimer((CTimelineBase **)this);
  CVisual::SetOpacity(this, 0.0);
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 78); i = (unsigned int)(i + 1) )
  {
    v3 = *(CBaseObject **)(*((_QWORD *)this + 36) + 8 * i);
    if ( v3 )
    {
      CBaseObject::Release(v3);
    }
  }
  v4 = (CBaseObject *)*((_QWORD *)this + 34);
  if ( v4 )
  {
    CBaseObject::Release(v4);
  }
  DynArrayImpl<0>::~DynArrayImpl<0>((void **)this + 36);
  CTouchVisual::~CTouchVisual((void **)this);
}
