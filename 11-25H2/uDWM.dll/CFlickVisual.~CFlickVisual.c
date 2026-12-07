/*
 * XREFs of ??1CFlickVisual@@MEAA@XZ
 * Callers:
 *     ??_GCFlickVisual@@MEAAPEAXI@Z
 * Callees:
 *     ??1CTouchVisual@@MEAA@XZ
 *     ?PostFlickFeedbackUpdate@CContactManager@@QEAAJIW4FLICK_TYPE@@PEBUtagPOINT@@_N@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?StopTimer@CFlickVisual@@MEAAJXZ
 */

void __fastcall CFlickVisual::~CFlickVisual(CFlickVisual *this)
{
  CBaseObject *v2; // rcx
  CBaseObject *v3; // rcx

  *(_QWORD *)this = &CFlickVisual::`vftable';
  CFlickVisual::StopTimer((CTimelineBase **)this);
  CContactManager::PostFlickFeedbackUpdate(
    *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 20),
    *((_DWORD *)this + 64),
    *((_DWORD *)this + 65),
    (_QWORD *)this + 34,
    0);
  v2 = (CBaseObject *)*((_QWORD *)this + 35);
  if ( v2 )
  {
    CBaseObject::Release(v2);
  }
  v3 = (CBaseObject *)*((_QWORD *)this + 36);
  if ( v3 )
  {
    CBaseObject::Release(v3);
  }
  CTouchVisual::~CTouchVisual((void **)this);
}
