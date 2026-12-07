/*
 * XREFs of ?Initialize@CProcessSubmix@@UEAAJPEAUPROCESS_SUBMIX_DESCRIPTOR@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CPerfTracker@@QEAA@PEBU_tlgProvider_t@@QEBD1@Z
 *     ??1CPerfTracker@@QEAA@XZ
 *     ?Initialize@CSubmixImpl@@UEAAJPEAUSUBMIX_DESCRIPTOR@@PEAUIUnknown@@PEAUIAudioGraphCallback@@@Z
 *     ?Provider@AudioDgTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SubMixDescriptorFromProcessSubmixDescriptor@@YAJPEAUPROCESS_SUBMIX_DESCRIPTOR@@W4PIPE_TYPE@@PEAUSUBMIX_DESCRIPTOR@@@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CProcessSubmix::Initialize(
        CProcessSubmix *this,
        struct PROCESS_SUBMIX_DESCRIPTOR *a2,
        struct IUnknown *a3)
{
  const struct _tlgProvider_t *v6; // rax
  enum PIPE_TYPE v7; // edx
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  _BYTE v12[176]; // [rsp+20h] [rbp-1C8h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+D0h] [rbp-118h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+0h]

  v6 = AudioDgTelemetryProvider::Provider((__int64)this);
  CPerfTracker::CPerfTracker(&PerformanceCount, v6, "SrvProcessSubmix_Initialize", 0LL);
  memset_0(v12, 0, sizeof(v12));
  v8 = SubMixDescriptorFromProcessSubmixDescriptor(a2, v7, (struct SUBMIX_DESCRIPTOR *)v12);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v8 = CSubmixImpl::Initialize((CProcessSubmix *)((char *)this + 16), (struct SUBMIX_DESCRIPTOR *)v12, a3, 0LL);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v9 = 0;
      goto LABEL_7;
    }
    v10 = 62LL;
  }
  else
  {
    v10 = 59LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\processsubmix.cpp",
    (const char *)(unsigned int)v8);
LABEL_7:
  CPerfTracker::~CPerfTracker((CPerfTracker *)&PerformanceCount);
  return v9;
}
