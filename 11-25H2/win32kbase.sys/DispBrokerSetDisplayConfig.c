/*
 * XREFs of ?DispBrokerSetDisplayConfig@@YAJIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@IIQEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@_N@Z
 * Callers:
 *     xxxUserSetDisplayConfig
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     __security_check_cookie
 *     DrvDxgkSendDisplayBrokerMessage
 *     DrvSetActualPathModalityToDisplayJournal
 *     GreDeleteFastMutex
 *     InitDisplayBrokerMessage_DispBroker::AlpcRequest_7___lambda_cc443f55816a528e59093b1569cde5ac__&DrvSampleDisplayState_
 *     memset
 */

__int64 __fastcall DispBrokerSetDisplayConfig(
        __int64 a1,
        struct DISPLAYCONFIG_PATH_INFO_INTERNAL *a2,
        unsigned int a3,
        unsigned int a4,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *const a5,
        bool a6)
{
  unsigned int v6; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  char *v10; // rdi
  __int64 UserSessionState; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // r8
  int v16; // ebx
  __int64 v17; // rdx
  __int64 v18; // r8
  int v19; // [rsp+28h] [rbp-D8h]
  unsigned int v20; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v21; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v22; // [rsp+50h] [rbp-B0h] BYREF
  struct DISPLAYCONFIG_PATH_INFO_INTERNAL *v23; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v25; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v26[8]; // [rsp+70h] [rbp-90h] BYREF
  unsigned int *v27[5]; // [rsp+78h] [rbp-88h] BYREF
  _DWORD v28[24]; // [rsp+A0h] [rbp-60h] BYREF

  v20 = a1;
  v23 = a2;
  v21 = a3;
  v22 = a4;
  v6 = 216 * a1 + 96;
  if ( v6 >= 0x7FFF )
  {
    return 2147483653LL;
  }
  v10 = (char *)Win32AllocPoolWithQuotaZInitImpl(a1, v6, 1146310722LL);
  if ( !v10 )
  {
    return 3221225495LL;
  }
  UserSessionState = W32GetUserSessionState(v9, v8);
  DisplayScenarioJournalBegin(v21, v22, *(unsigned __int16 *)(UserSessionState + 56328));
  DisplayScenarioJournalSetSDCPathsAndModes(216 * v20, v20, (__int64)v23);
  v27[0] = &v20;
  v27[1] = &v21;
  v27[2] = &v22;
  v27[3] = (unsigned int *)&a6;
  v27[4] = (unsigned int *)&v23;
  InitDisplayBrokerMessage_DispBroker::AlpcRequest_7___lambda_cc443f55816a528e59093b1569cde5ac___DrvSampleDisplayState_(
    v10,
    a5,
    v27,
    v6 - 96);
  memset(v28, 0, 0x58uLL);
  v25 = 88LL;
  v14 = *(_QWORD *)(W32GetUserSessionState(v13, v12) + 44528);
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v26);
  v24 = *(_QWORD *)(v14 + 16);
  v16 = DrvDxgkSendDisplayBrokerMessage(
          0x120000u,
          (__int64)v10,
          v15,
          (__int64)v28,
          (__int64)&v25,
          v19,
          (unsigned __int64)&v24 & -(__int64)(v24 != 0));
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v26, v17, v18);
  GreDeleteFastMutex(v10);
  if ( v16 >= 0 )
  {
    if ( v28[21] )
    {
      DisplayScenarioJournalCCDRetrieval(v28[21]);
    }
    v16 = v28[20];
  }
  if ( (unsigned __int8)DisplayScenarioJournalMissingActualPathModality() )
  {
    DrvSetActualPathModalityToDisplayJournal();
  }
  DisplayScenarioJournalFinalize((__int64)a5, (unsigned int)v16);
  return (unsigned int)v16;
}
