/*
 * XREFs of ?DispBrokerChangeDisplaySettings@@YAJU_LUID@@IPEAU_devicemodeW@@IPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@_NAEAW4_DXGK_DIAG_CDS_STAGE@@@Z
 * Callers:
 *     ?xxxUserChangeDisplaySettingsInternal@@YAJPEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAUtagDESKTOP@@KPEAXW4_MODE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _lambda_7dc7c0424fbefd701d9ba3d1e39eb072_::operator()
 *     DrvSampleDisplayState
 *     DrvSetActualPathModalityToDisplayJournal
 *     memset
 */

__int64 __fastcall DispBrokerChangeDisplaySettings(
        struct _LUID a1,
        __int64 a2,
        struct _devicemodeW *a3,
        int a4,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a5,
        bool a6,
        enum _DXGK_DIAG_CDS_STAGE *a7)
{
  enum _DXGK_DIAG_CDS_STAGE *v7; // rsi
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v9; // rdi
  __int64 UserSessionState; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // rbx
  __int64 v18; // rcx
  __int64 DxgkWin32kInterface; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  unsigned int v22; // ebx
  int v23; // ecx
  int v24; // eax
  int v26; // [rsp+40h] [rbp-C0h] BYREF
  struct _LUID v27; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v28; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v29; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v30[8]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v31[5]; // [rsp+68h] [rbp-98h] BYREF
  _DWORD v32[8]; // [rsp+90h] [rbp-70h] BYREF
  _DWORD v33[24]; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD v34[80]; // [rsp+110h] [rbp+10h] BYREF
  int v35; // [rsp+298h] [rbp+198h] BYREF
  struct _devicemodeW *v36; // [rsp+2A0h] [rbp+1A0h] BYREF

  v36 = a3;
  v35 = a2;
  v7 = a7;
  v9 = a5;
  v27 = a1;
  v26 = a4;
  *(_DWORD *)a7 = 0;
  UserSessionState = W32GetUserSessionState(a1, a2);
  DisplayScenarioJournalBegin((a4 & 0x10000002) != 0 ? 79 : 143, 32LL, *(unsigned __int16 *)(UserSessionState + 56328));
  v31[0] = &a6;
  v31[1] = &v26;
  v31[2] = &v27;
  v31[3] = &v35;
  v31[4] = &v36;
  memset(v34, 0, sizeof(v34));
  v34[10] = 6;
  v34[11] = 1;
  if ( (int)DrvSampleDisplayState((__int64)&v34[12], v11, v12, v13) >= 0 )
  {
    if ( v9 )
    {
      *(_OWORD *)&v34[15] = *(_OWORD *)v9;
    }
    v34[0] = 20971800;
    LOWORD(v34[1]) = 0x8000;
    lambda_7dc7c0424fbefd701d9ba3d1e39eb072_::operator()((__int64)v31, (__int64)v34);
  }
  memset(v33, 0, 0x58uLL);
  v29 = 88LL;
  v16 = *(_QWORD *)(W32GetUserSessionState(v15, v14) + 44528);
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v30);
  v17 = *(_QWORD *)(v16 + 16);
  v28 = v17;
  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v18);
  LODWORD(v17) = (*(__int64 (__fastcall **)(__int64, _DWORD *, _QWORD, _DWORD *, __int64 *, _QWORD, unsigned __int64))(DxgkWin32kInterface + 760))(
                   1179648LL,
                   v34,
                   0LL,
                   v33,
                   &v29,
                   0LL,
                   (unsigned __int64)&v28 & -(__int64)(v17 != 0));
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v30, v20, v21);
  if ( (int)v17 >= 0 )
  {
    v22 = v33[20];
    v23 = v33[21];
  }
  else
  {
    v22 = -1;
    v23 = 11;
  }
  v24 = v26;
  v32[0] = 0;
  *(_DWORD *)v7 = v23;
  v32[4] = v23;
  v32[1] = 20;
  v32[2] = v24;
  v32[3] = v22;
  DisplayScenarioJournalSetSpecializedData((__int64)v32);
  if ( (unsigned __int8)DisplayScenarioJournalMissingActualPathModality() )
  {
    DrvSetActualPathModalityToDisplayJournal();
  }
  DisplayScenarioJournalFinalize((__int64)v9, v22);
  return v22;
}
