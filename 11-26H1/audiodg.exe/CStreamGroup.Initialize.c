/*
 * XREFs of ?Initialize@CStreamGroup@@UEAAJPEAUSTREAM_GROUP_DESCRIPTOR@@PEAUIUnknown@@PEAUIAudioGraphCallback@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CPerfTracker@@QEAA@PEBU_tlgProvider_t@@QEBD1@Z
 *     ??1CPerfTracker@@QEAA@XZ
 *     ?Initialize@CSubmixImpl@@UEAAJPEAUSUBMIX_DESCRIPTOR@@PEAUIUnknown@@PEAUIAudioGraphCallback@@@Z
 *     ?Provider@AudioDgTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SubMixDescriptorFromStreamGroupDescriptor@@YAJPEAUSTREAM_GROUP_DESCRIPTOR@@W4PIPE_TYPE@@PEAUSUBMIX_DESCRIPTOR@@@Z
 *     ?ValidateStreamGroupDescriptor@@YAJPEAUSTREAM_GROUP_DESCRIPTOR@@@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CStreamGroup::Initialize(
        CStreamGroup *this,
        struct STREAM_GROUP_DESCRIPTOR *a2,
        struct IUnknown *a3,
        struct IAudioGraphCallback *a4)
{
  const struct _tlgProvider_t *v8; // rax
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  enum PIPE_TYPE v12; // edx
  _BYTE v14[176]; // [rsp+20h] [rbp-1D8h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+D0h] [rbp-128h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+0h]

  v8 = AudioDgTelemetryProvider::Provider((__int64)this);
  CPerfTracker::CPerfTracker(&PerformanceCount, v8, "SrvStreamGroup_Initialize", 0LL);
  *((_BYTE *)this + 337) = *((_DWORD *)a2 + 1) != 0;
  v9 = ValidateStreamGroupDescriptor(a2);
  v10 = v9;
  if ( v9 >= 0 )
  {
    memset_0(v14, 0, sizeof(v14));
    v9 = SubMixDescriptorFromStreamGroupDescriptor(a2, v12, (struct SUBMIX_DESCRIPTOR *)v14);
    v10 = v9;
    if ( v9 >= 0 )
    {
      v9 = CSubmixImpl::Initialize((CStreamGroup *)((char *)this + 24), (struct SUBMIX_DESCRIPTOR *)v14, a3, a4);
      v10 = v9;
      if ( v9 >= 0 )
      {
        v10 = 0;
        goto LABEL_9;
      }
      v11 = 70LL;
    }
    else
    {
      v11 = 67LL;
    }
  }
  else
  {
    v11 = 63LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streamgroup.cpp",
    (const char *)(unsigned int)v9);
LABEL_9:
  CPerfTracker::~CPerfTracker((CPerfTracker *)&PerformanceCount);
  return v10;
}
