/*
 * XREFs of ?GetEffectsListRemote@CAPOWrapperSrv@@UEAAJPEAPEAU_GUID@@PEAI_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CPerfTracker@@QEAA@PEBU_tlgProvider_t@@QEBD1@Z
 *     ??1CPerfTracker@@QEAA@XZ
 *     ?Provider@AudioDgTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAPOWrapperSrv::GetEffectsListRemote(
        CAPOWrapperSrv *this,
        struct _GUID **a2,
        unsigned int *a3,
        __int64 a4)
{
  const struct _tlgProvider_t *v8; // rax
  unsigned int v9; // ebx
  LARGE_INTEGER PerformanceCount; // [rsp+30h] [rbp-128h] BYREF

  v8 = AudioDgTelemetryProvider::Provider((__int64)this);
  CPerfTracker::CPerfTracker(&PerformanceCount, v8, "SrvSystemEffect_GetEffectsList", (const char *const)this + 140);
  v9 = (*(__int64 (__fastcall **)(char *, struct _GUID **, unsigned int *, __int64))(*((_QWORD *)this + 2) + 24LL))(
         (char *)this + 16,
         a2,
         a3,
         a4);
  CPerfTracker::~CPerfTracker((CPerfTracker *)&PerformanceCount);
  return v9;
}
