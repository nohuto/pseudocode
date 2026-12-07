/*
 * XREFs of ?InitProcessUipiInfo@tagPROCESSINFO@@QEAAJPEAXK@Z
 * Callers:
 *     xxxInitProcessInfo
 * Callees:
 *     Feature_LearningModeExpansion__private_IsEnabledDeviceUsageNoInline
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     Feature_NTUSER_Compartment_WinEvent__private_IsEnabledDeviceUsageNoInline
 *     Feature_UIPIDecoupleACFromIL__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_dd
 *     WPP_RECORDER_AND_TRACE_SF_DDD
 *     WPP_RECORDER_AND_TRACE_SF_DDDDD
 *     WPP_RECORDER_AND_TRACE_SF_DDDDDD
 */

__int64 __fastcall tagPROCESSINFO::InitProcessUipiInfo(tagPROCESSINFO *this, void *a2, int a3)
{
  int ProcessAntiTamperIdentity; // ebx
  __int64 v7; // rdx
  int ProcessAntiTamperUIPolicy; // edi
  char v9; // r12
  char v10; // si
  void *v11; // r9
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v13; // rcx
  char v14; // r12
  unsigned __int8 ProcessProtection; // al
  __int64 v16; // rcx
  __int64 v17; // rcx
  char v18; // si
  void *v19; // r9
  int v20; // eax
  __int64 v21; // rdx
  char v22; // r14
  char v23; // r15
  int v24; // ebx
  int v25; // edi
  __int64 UserSessionState; // rax
  __int64 v27; // rdx
  __int64 v28; // rax
  char v29; // di
  int v30; // ebx
  __int64 v31; // rax
  char v32; // r15
  __int64 v33; // rax
  __int64 v34; // [rsp+20h] [rbp-A8h]
  __int64 v35; // [rsp+28h] [rbp-A0h]
  __int64 v36; // [rsp+30h] [rbp-98h]
  __int64 v37; // [rsp+38h] [rbp-90h]
  int v38; // [rsp+48h] [rbp-80h]
  int v39; // [rsp+48h] [rbp-80h]
  PVOID v40; // [rsp+70h] [rbp-58h] BYREF
  int v41; // [rsp+D0h] [rbp+8h] BYREF
  PACCESS_TOKEN Token; // [rsp+D8h] [rbp+10h]
  int v43; // [rsp+E0h] [rbp+18h]
  PVOID TokenInformation; // [rsp+E8h] [rbp+20h] BYREF

  v43 = a3;
  Token = a2;
  if ( *((_DWORD *)this + 74) != -1 )
  {
    return 3221266435LL;
  }
  LODWORD(TokenInformation) = 0;
  ProcessAntiTamperIdentity = 0;
  ProcessAntiTamperUIPolicy = SeQueryInformationToken(a2, TokenIntegrityLevel, &TokenInformation);
  if ( ProcessAntiTamperUIPolicy < 0 )
  {
    v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    v10 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v38 = *((_DWORD *)this + 14);
      v11 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v7) + 56728);
      WPP_RECORDER_AND_TRACE_SF_dd(
        WPP_GLOBAL_Control->Logger,
        v9,
        v10,
        v11,
        2u,
        8u,
        0x1Eu,
        (GUID *)&WPP_a80c74b663d43c3e830cb5aaaabb2b63_Traceguids,
        ProcessAntiTamperUIPolicy,
        v38);
    }
    return (unsigned int)ProcessAntiTamperUIPolicy;
  }
  IsEnabledDeviceUsageNoInline = Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline();
  v13 = *(_QWORD *)this;
  v14 = 1;
  if ( IsEnabledDeviceUsageNoInline )
  {
    ProcessAntiTamperIdentity = KfGetProcessAntiTamperIdentity(v13);
    if ( ProcessAntiTamperIdentity )
    {
      v16 = *(_QWORD *)this;
      v41 = 0;
      ProcessAntiTamperUIPolicy = KfGetProcessAntiTamperUIPolicy(v16, (__int64)&v41, 4LL);
      if ( ProcessAntiTamperUIPolicy < 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (v17 = WPP_GLOBAL_Control->Flags[0], (v17 & 0x80u) == 0LL)
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v14 = 0;
        }
        v18 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v39 = *((_DWORD *)this + 14);
          v19 = *(void **)(W32GetUserSessionState(v17, WPP_GLOBAL_Control) + 56728);
          WPP_RECORDER_AND_TRACE_SF_dd(
            WPP_GLOBAL_Control->Logger,
            v14,
            v18,
            v19,
            2u,
            8u,
            0x1Fu,
            (GUID *)&WPP_a80c74b663d43c3e830cb5aaaabb2b63_Traceguids,
            ProcessAntiTamperUIPolicy,
            v39);
        }
        return (unsigned int)ProcessAntiTamperUIPolicy;
      }
      if ( (unsigned int)Feature_NTUSER_Compartment_WinEvent__private_IsEnabledDeviceUsageNoInline() )
      {
        *((_DWORD *)this + 282) = v41;
      }
    }
  }
  else if ( (unsigned int)PsIsProtectedProcess(v13) )
  {
    ProcessProtection = PsGetProcessProtection(*(_QWORD *)this);
    ProcessAntiTamperIdentity = ((ProcessProtection >> 4) | ((((ProcessProtection & 7) << 8) | (ProcessProtection >> 3) & 1) << 8)) << 8;
  }
  *((_DWORD *)this + 74) = (_DWORD)TokenInformation;
  *((_DWORD *)this + 75) = a3;
  *((_DWORD *)this + 76) = ProcessAntiTamperIdentity;
  v20 = Feature_UIPIDecoupleACFromIL__private_IsEnabledDeviceUsageNoInline();
  if ( !*((_DWORD *)this + 75) )
  {
    goto LABEL_38;
  }
  if ( v20 )
  {
    if ( *((_DWORD *)this + 74) != 4096 )
    {
      v22 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v23 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v22 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v24 = (int)TokenInformation;
        v25 = *((_DWORD *)this + 14);
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v21);
        WPP_RECORDER_AND_TRACE_SF_DDD(
          WPP_GLOBAL_Control->Logger,
          v22,
          v23,
          *(void **)(UserSessionState + 56728),
          4u,
          8u,
          0x20u,
          (GUID *)&WPP_a80c74b663d43c3e830cb5aaaabb2b63_Traceguids,
          v25,
          v43,
          v24);
      }
    }
    goto LABEL_38;
  }
  if ( *((_DWORD *)this + 74) == 4096 )
  {
LABEL_38:
    LODWORD(v40) = 0;
    if ( SeQueryInformationToken(Token, TokenLearningMode, &v40) >= 0
      && (_DWORD)v40
      && (unsigned int)Feature_LearningModeExpansion__private_IsEnabledDeviceUsageNoInline() )
    {
      *((_QWORD *)this + 101) = *((_QWORD *)this + 101) & 0xFFFFFF3FFFFFFFFFuLL | (((((unsigned __int8)v40 & 3) == 3)
                                                                                  + 1LL) << 38);
    }
    if ( (unsigned int)Feature_NTUSER_Compartment_WinEvent__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v14 = 0;
      }
      LOBYTE(v41) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v28 = W32GetUserSessionState(WPP_GLOBAL_Control, v27);
        WPP_RECORDER_AND_TRACE_SF_DDDDDD(
          WPP_GLOBAL_Control->Logger,
          v14,
          v41,
          *(void **)(v28 + 56728),
          v34,
          v35,
          v36,
          v37);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v14 = 0;
      }
      v32 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v33 = W32GetUserSessionState(WPP_GLOBAL_Control, v27);
        WPP_RECORDER_AND_TRACE_SF_DDDDD(
          WPP_GLOBAL_Control->Logger,
          v14,
          v32,
          *(void **)(v33 + 56728),
          v34,
          v35,
          v36,
          v37);
      }
    }
    return 0LL;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
    || WPP_GLOBAL_Control->Level < 3u )
  {
    v14 = 0;
  }
  v29 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v30 = *((_DWORD *)this + 14);
    v31 = W32GetUserSessionState(WPP_GLOBAL_Control, v21);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v14,
      v29,
      *(void **)(v31 + 56728),
      3u,
      8u,
      0x21u,
      (GUID *)&WPP_a80c74b663d43c3e830cb5aaaabb2b63_Traceguids,
      v30);
  }
  return 3221225473LL;
}
