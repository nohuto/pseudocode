/*
 * XREFs of ?GetRegistrationProperties@CAPOWrapperClient@@UEAAJPEAPEAUAPO_REG_PROPERTIES@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CPerfTracker@@QEAA@PEBU_tlgProvider_t@@QEBD1@Z
 *     ??1CPerfTracker@@QEAA@XZ
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAPOWrapperClient::GetRegistrationProperties(
        CAPOWrapperClient *this,
        struct APO_REG_PROPERTIES **a2)
{
  struct AudioSrvTelemetryProvider *v4; // rax
  __int64 v5; // rcx
  unsigned int v6; // ebx
  LARGE_INTEGER PerformanceCount; // [rsp+20h] [rbp-108h] BYREF

  v4 = AudioSrvTelemetryProvider::Instance();
  CPerfTracker::CPerfTracker(
    &PerformanceCount,
    *((const struct _tlgProvider_t **)v4 + 1),
    "SystemEffect_GetRegistrationProperties",
    (const char *const)this + 124);
  v5 = *((_QWORD *)this + 11);
  if ( v5 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, struct APO_REG_PROPERTIES **))(*(_QWORD *)v5 + 40LL))(v5, a2);
  }
  else
  {
    v6 = -2147467263;
  }
  CPerfTracker::~CPerfTracker((CPerfTracker *)&PerformanceCount);
  return v6;
}
