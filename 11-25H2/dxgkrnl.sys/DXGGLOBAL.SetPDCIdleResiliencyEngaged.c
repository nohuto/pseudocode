/*
 * XREFs of ?SetPDCIdleResiliencyEngaged@DXGGLOBAL@@QEAAXH@Z
 * Callers:
 *     ?PDCIdleResiliencyEngagedCallBackFn@@YAJPEBU_GUID@@PEAXK1@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AddD0LagTimeToLastActiveEntry@DripsBlockerTrackingHelper@@IEAAXXZ
 *     ?ResetDAM@DripsBlockerTrackingHelper@@IEAAXXZ
 *     ?Start@TimeInterval@DripsBlockerTrackingHelper@@QEAAXXZ
 *     ?Stop@TimeInterval@DripsBlockerTrackingHelper@@QEAA_KXZ
 */

void __fastcall DXGGLOBAL::SetPDCIdleResiliencyEngaged(LARGE_INTEGER *this, int a2)
{
  _BYTE v4[24]; // [rsp+20h] [rbp-18h] BYREF

  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v4, (struct DXGFASTMUTEX *const)&this[262], 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v4);
  if ( a2 )
  {
    DripsBlockerTrackingHelper::TimeInterval::Start(this + 38043);
  }
  else
  {
    DripsBlockerTrackingHelper::AddD0LagTimeToLastActiveEntry((DripsBlockerTrackingHelper *)&this[283]);
    DripsBlockerTrackingHelper::TimeInterval::Stop((DripsBlockerTrackingHelper::TimeInterval *)&this[38043]);
  }
  DripsBlockerTrackingHelper::ResetDAM((DripsBlockerTrackingHelper *)&this[283]);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v4);
}
