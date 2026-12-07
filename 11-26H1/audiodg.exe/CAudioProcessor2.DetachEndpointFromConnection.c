/*
 * XREFs of ?DetachEndpointFromConnection@CAudioProcessor2@@UEAAJ_KPEAUIAudioEndpoint@@@Z
 * Callers:
 *     ??1CAudioProcessor2@@QEAA@XZ
 * Callees:
 *     ??0CCritSecLock@ATL@@QEAA@AEAU_RTL_CRITICAL_SECTION@@_N@Z
 *     ??1CCritSecLock@ATL@@QEAA@XZ
 *     ?RemoveEndpointFromList@CAudioProcessor2@@AEAAJAEAV?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@PEAUIAudioEndpoint@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateTransactionState@CAudioProcessor2@@AEAAJ_K@Z
 */

__int64 __fastcall CAudioProcessor2::DetachEndpointFromConnection(
        CAudioProcessor2 *this,
        __int64 a2,
        struct IAudioEndpoint *a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rdx
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  LPCRITICAL_SECTION v13[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a3 )
  {
    if ( ((a2 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    {
      v6 = -2147024890;
      v7 = 2365LL;
      goto LABEL_3;
    }
    ATL::CCritSecLock::CCritSecLock((ATL::CCritSecLock *)v13, (struct _RTL_CRITICAL_SECTION *)((char *)this + 96));
    v8 = CAudioProcessor2::ValidateTransactionState(this, a2);
    v6 = v8;
    if ( v8 >= 0 )
    {
      if ( (int)CAudioProcessor2::RemoveEndpointFromList(v9, (__int64 *)(**((_QWORD **)this + 97) + 48LL), (__int64)a3) >= 0
        || (v8 = CAudioProcessor2::RemoveEndpointFromList(
                   v11,
                   (__int64 *)(**((_QWORD **)this + 97) + 96LL),
                   (__int64)a3),
            v6 = v8,
            v8 >= 0) )
      {
        v6 = 0;
        goto LABEL_13;
      }
      v10 = 2378LL;
    }
    else
    {
      v10 = 2370LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor2.cpp",
      (const char *)(unsigned int)v8);
LABEL_13:
    ATL::CCritSecLock::~CCritSecLock(v13);
    return v6;
  }
  v6 = -2147467261;
  v7 = 2364LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor2.cpp",
    (const char *)v6);
  return v6;
}
