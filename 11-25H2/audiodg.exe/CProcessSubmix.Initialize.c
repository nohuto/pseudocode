/*
 * XREFs of ?Initialize@CProcessSubmix@@UEAAJPEAUPROCESS_SUBMIX_DESCRIPTOR@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CPerfTracker@@QEAA@PEBU_tlgProvider_t@@QEBD1@Z
 *     ??1CPerfTracker@@QEAA@XZ
 *     ?Initialize@CSubmixImpl@@UEAAJPEAUSUBMIX_DESCRIPTOR@@PEAUIAudioGraphCallback@@@Z
 *     ?Provider@AudioDgTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SubMixDescriptorFromProcessSubmixDescriptor@@YAJPEAUPROCESS_SUBMIX_DESCRIPTOR@@W4PIPE_TYPE@@PEAUSUBMIX_DESCRIPTOR@@@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CProcessSubmix::Initialize(CProcessSubmix *this, struct PROCESS_SUBMIX_DESCRIPTOR *a2)
{
  const struct _tlgProvider_t *v4; // rax
  enum PIPE_TYPE v5; // edx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  _BYTE v10[176]; // [rsp+20h] [rbp-1B8h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+D0h] [rbp-108h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+0h]

  v4 = AudioDgTelemetryProvider::Provider((__int64)this);
  CPerfTracker::CPerfTracker(&PerformanceCount, v4, "SrvProcessSubmix_Initialize", 0LL);
  memset_0(v10, 0, sizeof(v10));
  v6 = SubMixDescriptorFromProcessSubmixDescriptor(a2, v5, (struct SUBMIX_DESCRIPTOR *)v10);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v6 = CSubmixImpl::Initialize((CProcessSubmix *)((char *)this + 16), (struct SUBMIX_DESCRIPTOR *)v10, 0LL);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v7 = 0;
      goto LABEL_4;
    }
    v8 = 61LL;
  }
  else
  {
    v8 = 58LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\processsubmix.cpp",
    (const char *)(unsigned int)v6);
LABEL_4:
  CPerfTracker::~CPerfTracker((CPerfTracker *)&PerformanceCount);
  return v7;
}
