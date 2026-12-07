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
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 DxgkWin32kInterface; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  unsigned int v19; // ebx
  int v20; // ecx
  int v21; // eax
  int v23; // [rsp+40h] [rbp-C0h] BYREF
  struct _LUID v24; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v27[8]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v28[5]; // [rsp+68h] [rbp-98h] BYREF
  _DWORD v29[8]; // [rsp+90h] [rbp-70h] BYREF
  _DWORD v30[24]; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD v31[80]; // [rsp+110h] [rbp+10h] BYREF
  int v32; // [rsp+298h] [rbp+198h] BYREF
  struct _devicemodeW *v33; // [rsp+2A0h] [rbp+1A0h] BYREF

  v33 = a3;
  v32 = a2;
  v7 = a7;
  v9 = a5;
  v24 = a1;
  v23 = a4;
  *(_DWORD *)a7 = 0;
  UserSessionState = W32GetUserSessionState(a1, a2);
  DisplayScenarioJournalBegin((a4 & 0x10000002) != 0 ? 79 : 143, 32LL, *(unsigned __int16 *)(UserSessionState + 56328));
  v28[0] = &a6;
  v28[1] = &v23;
  v28[2] = &v24;
  v28[3] = &v32;
  v28[4] = &v33;
  memset(v31, 0, sizeof(v31));
  v31[10] = 6;
  v31[11] = 1;
  if ( (int)DrvSampleDisplayState((__int64)&v31[12]) >= 0 )
  {
    if ( v9 )
    {
      *(_OWORD *)&v31[15] = *(_OWORD *)v9;
    }
    v31[0] = 20971800;
    LOWORD(v31[1]) = 0x8000;
    lambda_7dc7c0424fbefd701d9ba3d1e39eb072_::operator()((__int64)v28, (__int64)v31);
  }
  memset(v30, 0, 0x58uLL);
  v26 = 88LL;
  v13 = *(_QWORD *)(W32GetUserSessionState(v12, v11) + 44528);
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v27);
  v14 = *(_QWORD *)(v13 + 16);
  v25 = v14;
  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v15);
  LODWORD(v14) = (*(__int64 (__fastcall **)(__int64, _DWORD *, _QWORD, _DWORD *, __int64 *, _QWORD, unsigned __int64))(DxgkWin32kInterface + 760))(
                   1179648LL,
                   v31,
                   0LL,
                   v30,
                   &v26,
                   0LL,
                   (unsigned __int64)&v25 & -(__int64)(v14 != 0));
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v27, v17, v18);
  if ( (int)v14 >= 0 )
  {
    v19 = v30[20];
    v20 = v30[21];
  }
  else
  {
    v19 = -1;
    v20 = 11;
  }
  v21 = v23;
  v29[0] = 0;
  *(_DWORD *)v7 = v20;
  v29[4] = v20;
  v29[1] = 20;
  v29[2] = v21;
  v29[3] = v19;
  DisplayScenarioJournalSetSpecializedData((__int64)v29);
  if ( (unsigned __int8)DisplayScenarioJournalMissingActualPathModality() )
  {
    DrvSetActualPathModalityToDisplayJournal();
  }
  DisplayScenarioJournalFinalize((__int64)v9, v19);
  return v19;
}
