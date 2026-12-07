/*
 * XREFs of ?_FillTargetInfoAdaptersCallback@CCD_TOPOLOGY@@CAJPEAVDXGADAPTER@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?GetPathDescriptor@CCD_TOPOLOGY@@QEBAPEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@I@Z
 *     ?GetPathsCount@CCD_TOPOLOGY@@QEBAGXZ
 *     ?MonitorGetMonitorInformationForTargets@@YAJPEAXP6AJ00IW4_DMM_VIDPN_MONITOR_TYPE@@EE@Z0I@Z
 *     __security_check_cookie
 */

__int64 __fastcall CCD_TOPOLOGY::_FillTargetInfoAdaptersCallback(struct DXGADAPTER *a1, CCD_TOPOLOGY *this)
{
  unsigned int i; // edi
  __int64 v5; // rax
  unsigned __int16 v6; // cx
  int v7; // eax
  int (__high *v8)(void *, void *, unsigned int, enum _DMM_VIDPN_MONITOR_TYPE, unsigned __int8, unsigned __int8); // rdx
  int v9; // edi
  int MonitorInformationForTargets; // eax
  _BYTE v12[144]; // [rsp+30h] [rbp-B8h] BYREF

  for ( i = 0; i < (unsigned __int16)CCD_TOPOLOGY::GetPathsCount(this); ++i )
  {
    if ( *((_DWORD *)CCD_TOPOLOGY::GetPathDescriptor(this, i) + 4) == *((_DWORD *)a1 + 103)
      && *((_DWORD *)CCD_TOPOLOGY::GetPathDescriptor(this, i) + 5) == *((_DWORD *)a1 + 104) )
    {
      break;
    }
  }
  v5 = *((_QWORD *)this + 8);
  if ( v5 )
  {
    v6 = *(_WORD *)(v5 + 20);
  }
  else
  {
    v6 = 0;
  }
  if ( i >= v6 )
  {
    return 0LL;
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v12, a1, 0LL);
  v7 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v12, 0LL);
  v9 = v7;
  if ( v7 < 0 )
  {
    WdLogSingleEntry5(2LL, v7, (__int64)a1, *((int *)a1 + 104), *((unsigned int *)a1 + 103), *((_QWORD *)this + 8));
    WdLogGlobalForLineNumber = 5650;
  }
  else
  {
    MonitorInformationForTargets = MonitorGetMonitorInformationForTargets(a1, v8, this);
    v9 = 0;
    if ( MonitorInformationForTargets != -1073741275 )
    {
      v9 = MonitorInformationForTargets;
    }
    if ( v9 < 0 )
    {
      WdLogSingleEntry5(2LL, v9, (__int64)a1, *((int *)a1 + 104), *((unsigned int *)a1 + 103), *((_QWORD *)this + 8));
      WdLogGlobalForLineNumber = 5674;
    }
  }
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v12);
  return (unsigned int)v9;
}
