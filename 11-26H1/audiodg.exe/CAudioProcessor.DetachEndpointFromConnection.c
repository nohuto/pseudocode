/*
 * XREFs of ?DetachEndpointFromConnection@CAudioProcessor@@UEAAJ_KPEAUIAudioEndpoint@@@Z
 * Callers:
 *     ??1CAudioProcessor@@QEAA@XZ
 * Callees:
 *     ?Lock@CCritSecLock@ATL@@QEAAXXZ
 *     ?RemoveEndpointFromList@CAudioProcessor@@AEAAJAEAV?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@PEAUIAudioEndpoint@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateTransactionState@CAudioProcessor@@AEAAJ_K@Z
 */

__int64 __fastcall CAudioProcessor::DetachEndpointFromConnection(
        CAudioProcessor *this,
        __int64 a2,
        struct IAudioEndpoint *a3)
{
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rdx
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+20h] [rbp-18h] BYREF
  char v13; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !a3 )
  {
    v6 = -2147467261;
    v7 = 3077LL;
    goto LABEL_4;
  }
  if ( ((a2 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    v6 = -2147024890;
    v7 = 3078LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  v13 = 0;
  lpCriticalSection = (LPCRITICAL_SECTION)((char *)this + 88);
  ATL::CCritSecLock::Lock(&lpCriticalSection);
  v6 = CAudioProcessor::ValidateTransactionState(this, a2);
  if ( v6 < 0 )
  {
    v11 = 3083LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)(unsigned int)v6);
    if ( v13 )
    {
      LeaveCriticalSection(lpCriticalSection);
    }
    return (unsigned int)v6;
  }
  if ( (int)CAudioProcessor::RemoveEndpointFromList(v9, (__int64 *)(**((_QWORD **)this + 96) + 48LL), (__int64)a3) < 0 )
  {
    v6 = CAudioProcessor::RemoveEndpointFromList(v10, (__int64 *)(**((_QWORD **)this + 96) + 96LL), (__int64)a3);
    if ( v6 < 0 )
    {
      v11 = 3091LL;
      goto LABEL_15;
    }
  }
  if ( v13 )
  {
    LeaveCriticalSection(lpCriticalSection);
  }
  return 0LL;
}
