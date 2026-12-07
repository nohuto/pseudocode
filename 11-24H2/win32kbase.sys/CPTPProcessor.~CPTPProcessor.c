/*
 * XREFs of ??1CPTPProcessor@@AEAA@XZ
 * Callers:
 *     ?RemoveProcessor@CPTPProcessorFactory@@SAXPEAUtagHID_POINTER_DEVICE_INFO@@@Z
 * Callees:
 *     ??1CInputDest@@QEAA@XZ
 *     ??1CTouchProcessor@@QEAA@XZ
 *     _guard_dispatch_icall
 */

void __fastcall CPTPProcessor::~CPTPProcessor(CPTPProcessor *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r8

  *(_QWORD *)this = &CBaseProcessor::`vftable';
  *((_QWORD *)this + 21) = &CPTPProcessor::`vftable'{for `IPTPEngineClient'};
  v4 = *((_QWORD *)this + 69);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 32LL))(v4, 1LL);
  }
  *((_DWORD *)this + 131) = 0;
  CInputDest::~CInputDest((CPTPProcessor *)((char *)this + 400), a2, a3);
  CInputDest::~CInputDest((CPTPProcessor *)((char *)this + 400), v5, v6);
  CTouchProcessor::~CTouchProcessor(this);
}
