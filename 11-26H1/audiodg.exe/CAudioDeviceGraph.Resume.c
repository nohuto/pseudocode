/*
 * XREFs of ?Resume@CAudioDeviceGraph@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Provider@AudioDgTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Start@DurationTracker@CAudioDeviceGraph@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAudioDeviceGraph::Resume(CAudioDeviceGraph *this)
{
  _RTL_CRITICAL_SECTION *v1; // rbx
  int v3; // eax
  unsigned int v4; // edi
  __int64 v5; // rcx
  const struct _tlgProvider_t *v6; // rax
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-40h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-30h] BYREF
  void *v10; // [rsp+58h] [rbp-20h]
  int v11; // [rsp+60h] [rbp-18h]
  int v12; // [rsp+64h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 264);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 264));
  v3 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 19) + 48LL))(*((_QWORD *)this + 19));
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      822LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
      (const char *)(unsigned int)v3);
    if ( v1 )
    {
      LeaveCriticalSection(v1);
    }
    return v4;
  }
  else
  {
    CAudioDeviceGraph::DurationTracker::Start((LARGE_INTEGER *)this + 10);
    v6 = AudioDgTelemetryProvider::Provider(v5);
    if ( *(_DWORD *)v6 > 4u && (*((_BYTE *)v6 + 16) & 1) != 0 && (*((_QWORD *)v6 + 3) & 1LL) == *((_QWORD *)v6 + 3) )
    {
      UserData.Ptr = *((_QWORD *)v6 + 1);
      EventDescriptor.Keyword = 1LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 4;
      UserData.Size = *(unsigned __int16 *)UserData.Ptr;
      v10 = &unk_1400CF82E;
      UserData.Reserved = 2;
      v12 = 1;
      v11 = 21;
      EtwEventWriteTransfer(*((_QWORD *)v6 + 4), &EventDescriptor, (LPCGUID)((char *)this + 344), 0LL, 2u, &UserData);
    }
    if ( v1 )
    {
      LeaveCriticalSection(v1);
    }
    return 0LL;
  }
}
