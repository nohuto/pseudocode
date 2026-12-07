/*
 * XREFs of ??1CTimelineBase@@UEAA@XZ
 * Callers:
 *     ??1CLivePreviewTimeline@@UEAA@XZ
 *     ??_E?$CTimeline@I@@UEAAPEAXI@Z
 *     ??_E?$CTimeline@M@@UEAAPEAXI@Z
 *     ??_ECTimelineBase@@UEAAPEAXI@Z
 * Callees:
 *     ??1CBaseObject@@UEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CTimelineBase::~CTimelineBase(CTimelineBase *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CTimelineBase::`vftable';
  v2 = *((_QWORD *)this + 8);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    *((_QWORD *)this + 8) = 0LL;
  }
  CBaseObject::~CBaseObject(this);
}
