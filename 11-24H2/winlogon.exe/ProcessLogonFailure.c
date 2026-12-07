/*
 * XREFs of ProcessLogonFailure
 * Callers:
 *     ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z
 * Callees:
 *     ?GetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXPEAK@Z
 *     ?SetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXKPEAH@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@PEAXPEBG2@Z
 *     GetMaxDevicePasswordFailedAttempts
 *     LockAndRebootDevice
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall ProcessLogonFailure(
        CFveAutoPtr *this,
        void *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        int a5,
        _DWORD *a6)
{
  _DWORD *v6; // r13
  int FailedCountForSID; // eax
  __int64 v12; // rdx
  unsigned int v13; // r8d
  unsigned int v14; // ebx
  unsigned int v16; // ebx
  void *v17; // rcx
  unsigned int MaxDevicePasswordFailedAttempts; // eax
  unsigned int v19; // edi
  CUser *v20; // rax
  unsigned __int16 v21; // dx
  int v22; // eax
  unsigned int v23; // esi

  v6 = a6;
  LODWORD(a6) = 0;
  *v6 = 0;
  FailedCountForSID = CFveAutoPtr::GetFailedCountForSID(this, a2, (unsigned int *)&a6);
  v14 = FailedCountForSID;
  if ( FailedCountForSID )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x35u,
        (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids,
        FailedCountForSID);
    }
    return v14;
  }
  v16 = (unsigned int)a6;
  if ( (int)a6 + 1 >= (unsigned int)a6 )
  {
    v16 = (_DWORD)a6 + 1;
  }
  v17 = 0LL;
  if ( !a5 )
  {
    v17 = a2;
  }
  MaxDevicePasswordFailedAttempts = GetMaxDevicePasswordFailedAttempts(v17, v12, v13);
  v19 = MaxDevicePasswordFailedAttempts;
  if ( !MaxDevicePasswordFailedAttempts )
  {
    return 0LL;
  }
  if ( v16 >= MaxDevicePasswordFailedAttempts )
  {
    v20 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_29;
    }
    v21 = 54;
LABEL_28:
    WPP_SF_(*((_QWORD *)v20 + 2), v21, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids);
LABEL_29:
    LockAndRebootDevice(this, a2, a3, a4);
    return 0LL;
  }
  LODWORD(a6) = 0;
  v22 = CFveAutoPtr::SetFailedCountForSID(this, a2, v16, (int *)&a6);
  v23 = v22;
  if ( !v22 )
  {
    if ( !(_DWORD)a6 )
    {
      if ( v19 < 2 || v16 >= v19 - 2 )
      {
        *v6 = 1;
        WLEventWrite(&WLEvt_EASSpeedBumpReachedWarning_Info, a2, a3, a4);
      }
      return 0LL;
    }
    v20 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_29;
    }
    v21 = 56;
    goto LABEL_28;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x37u, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids, v22);
  }
  return v23;
}
