/*
 * XREFs of ?Initialize@CStreamGroup@@UEAAJPEAUSTREAM_GROUP_DESCRIPTOR@@PEAUIAudioGraphCallback@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CPerfTracker@@QEAA@PEBU_tlgProvider_t@@QEBD1@Z
 *     ??1CPerfTracker@@QEAA@XZ
 *     ?Initialize@CSubmixImpl@@UEAAJPEAUSUBMIX_DESCRIPTOR@@PEAUIAudioGraphCallback@@@Z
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
        struct IAudioGraphCallback *a3)
{
  const struct _tlgProvider_t *v6; // rax
  int v7; // eax
  unsigned int v8; // ebx
  enum PIPE_TYPE v9; // edx
  __int64 v10; // rdx
  _BYTE v12[176]; // [rsp+20h] [rbp-1C8h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+D0h] [rbp-118h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+0h]

  v6 = AudioDgTelemetryProvider::Provider((__int64)this);
  CPerfTracker::CPerfTracker(&PerformanceCount, v6, "SrvStreamGroup_Initialize", 0LL);
  *((_BYTE *)this + 337) = *((_DWORD *)a2 + 1) != 0;
  v7 = ValidateStreamGroupDescriptor(a2);
  v8 = v7;
  if ( v7 < 0 )
  {
    v10 = 61LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streamgroup.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_7;
  }
  memset_0(v12, 0, sizeof(v12));
  v7 = SubMixDescriptorFromStreamGroupDescriptor(a2, v9, (struct SUBMIX_DESCRIPTOR *)v12);
  v8 = v7;
  if ( v7 < 0 )
  {
    v10 = 65LL;
    goto LABEL_6;
  }
  v7 = CSubmixImpl::Initialize((CStreamGroup *)((char *)this + 24), (struct SUBMIX_DESCRIPTOR *)v12, a3);
  v8 = v7;
  if ( v7 < 0 )
  {
    v10 = 68LL;
    goto LABEL_6;
  }
  v8 = 0;
LABEL_7:
  CPerfTracker::~CPerfTracker((CPerfTracker *)&PerformanceCount);
  return v8;
}
