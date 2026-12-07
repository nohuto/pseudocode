/*
 * XREFs of ??1CPTPProcessor@@AEAA@XZ
 * Callers:
 *     ?RemoveProcessor@CPTPProcessorFactory@@SAXPEAUtagHID_POINTER_DEVICE_INFO@@@Z
 * Callees:
 *     ??1CInputDest@@QEAA@XZ
 *     ??1CTouchProcessor@@QEAA@XZ
 *     ?CleanupState@CPTPProcessor@@AEAAXXZ
 */

void __fastcall CPTPProcessor::~CPTPProcessor(CPTPProcessor *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8

  *(_QWORD *)this = &CBaseProcessor::`vftable';
  *((_QWORD *)this + 21) = &CPTPProcessor::`vftable'{for `IPTPEngineClient'};
  CPTPProcessor::CleanupState(this);
  CInputDest::~CInputDest((CPTPProcessor *)((char *)this + 400), v2, v3);
  CTouchProcessor::~CTouchProcessor(this);
}
