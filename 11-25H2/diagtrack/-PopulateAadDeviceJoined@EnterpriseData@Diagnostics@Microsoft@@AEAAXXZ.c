/*
 * XREFs of ?PopulateAadDeviceJoined@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802278B0
 * Callers:
 *     ??0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ @ 0x180226920 (--0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::EnterpriseData::Initialize_::_13_::_lambda_2_::operator() @ 0x180227054 (_Microsoft--Diagnostics--EnterpriseData--Initialize_--_13_--_lambda_2_--operator().c)
 *     ?Initialize@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18022730C (-Initialize@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OobeCompletedCallback@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802276B8 (-OobeCompletedCallback@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x180021FA8 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180021FA8.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsNetApi32GetAadPresent@OptionalApiHelper@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18022657C (-IsNetApi32GetAadPresent@OptionalApiHelper@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?NetFreeAadJoinInformation@OptionalApiHelper@Diagnostics@Microsoft@@QEAAXPEAU_DSREG_JOIN_INFO@@@Z @ 0x180226654 (-NetFreeAadJoinInformation@OptionalApiHelper@Diagnostics@Microsoft@@QEAAXPEAU_DSREG_JOIN_INFO@@@.c)
 *     ?NetGetAadJoinInformation@OptionalApiHelper@Diagnostics@Microsoft@@QEAAJPEB_WPEAPEAU_DSREG_JOIN_INFO@@@Z @ 0x180226684 (-NetGetAadJoinInformation@OptionalApiHelper@Diagnostics@Microsoft@@QEAAJPEB_WPEAPEAU_DSREG_JOIN_.c)
 *     _Microsoft::Diagnostics::EnterpriseData::PopulateAadDeviceJoined_::_2_::_lambda_1_::operator() @ 0x180226D6C (_Microsoft--Diagnostics--EnterpriseData--PopulateAadDeviceJoined_--_2_--_lambda_1_--operator().c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::EnterpriseData::PopulateAadDeviceJoined(
        Microsoft::Diagnostics::EnterpriseData *this)
{
  char v2; // di
  bool v3; // al
  const wchar_t *v4; // rdx
  int AadJoinInformation; // eax
  int v6; // esi
  __int128 v7; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  int v9; // [rsp+60h] [rbp+20h] BYREF
  struct _DSREG_JOIN_INFO *v10; // [rsp+68h] [rbp+28h] BYREF

  v2 = 1;
  v9 = 0;
  v7 = *(_OWORD *)&off_18039A540;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v7, (__int64)&v9) )
  {
    v3 = v9 == 1;
LABEL_12:
    *((_BYTE *)this + 672) = v3;
    goto LABEL_13;
  }
  v10 = 0LL;
  if ( !Microsoft::Diagnostics::OptionalApiHelper::IsNetApi32GetAadPresent((Microsoft::Diagnostics::OptionalApiHelper *)&byte_180472CA0) )
  {
    v3 = 0;
    goto LABEL_12;
  }
  AadJoinInformation = Microsoft::Diagnostics::OptionalApiHelper::NetGetAadJoinInformation(
                         (Microsoft::Diagnostics::OptionalApiHelper *)&byte_180472CA0,
                         v4,
                         &v10);
  v6 = AadJoinInformation;
  if ( AadJoinInformation < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x165,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\enterprisedata.cpp",
      (const char *)(unsigned int)AadJoinInformation);
LABEL_8:
    v2 = 0;
    goto LABEL_9;
  }
  if ( !v10 || *(_DWORD *)v10 != 1 )
    goto LABEL_8;
LABEL_9:
  *((_BYTE *)this + 672) = v2;
  if ( v6 >= 0 )
    Microsoft::Diagnostics::OptionalApiHelper::NetFreeAadJoinInformation(
      (Microsoft::Diagnostics::OptionalApiHelper *)&byte_180472CA0,
      v10);
LABEL_13:
  Microsoft::Diagnostics::EnterpriseData::PopulateAadDeviceJoined_::_2_::_lambda_1_::operator()();
}
