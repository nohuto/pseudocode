/*
 * XREFs of ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180073EB4
 * Callers:
 *     ?CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z @ 0x180003828 (-CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z.c)
 *     ?ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z @ 0x180056AB0 (-ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z.c)
 *     ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z @ 0x18006AE80 (-Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z.c)
 *     ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x1800725CC (-ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x180073390 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     ?Acquire@StateLock@@QEAAJII@Z @ 0x18007394C (-Acquire@StateLock@@QEAAJII@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x180073D54 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?Initialize@Logging@@CAJXZ @ 0x180073EF4 (-Initialize@Logging@@CAJXZ.c)
 *     ?Unregister@Logging@@SAJXZ @ 0x180074C64 (-Unregister@Logging@@SAJXZ.c)
 *     ?GetPackageStateKey@StateChangeNotification@@CAJ_NPEAPEAUHKEY__@@@Z @ 0x180114FE0 (-GetPackageStateKey@StateChangeNotification@@CAJ_NPEAPEAUHKEY__@@@Z.c)
 *     ?OpenAppxKey@StateChangeNotification@@CAJPEAPEAUHKEY__@@@Z @ 0x180127CE0 (-OpenAppxKey@StateChangeNotification@@CAJPEAPEAUHKEY__@@@Z.c)
 *     ?SetStateVersion@StateSpace@@QEAAJI@Z @ 0x18012DDB0 (-SetStateVersion@StateSpace@@QEAAJI@Z.c)
 *     ?GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z @ 0x18012E95C (-GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z.c)
 *     _lambda_ebe80c345956022612ea05cf6d14d4dc_::operator() @ 0x18012F26C (_lambda_ebe80c345956022612ea05cf6d14d4dc_--operator().c)
 *     ?AddStateNameToList@StateChangeNotification@@CAJU_WNF_STATE_NAME@@PEAVStateSpace@@@Z @ 0x180148DB0 (-AddStateNameToList@StateChangeNotification@@CAJU_WNF_STATE_NAME@@PEAVStateSpace@@@Z.c)
 *     ?DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x180148FC8 (-DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z @ 0x1801490BC (-GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z.c)
 *     ?RemoveStateNameFromList@StateChangeNotification@@CAJPEAVStateSpace@@@Z @ 0x1801492A0 (-RemoveStateNameFromList@StateChangeNotification@@CAJPEAVStateSpace@@@Z.c)
 *     ?WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x180149824 (-WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     _lambda_24ba7880f722b17e98f1ec7135e0ae99_::operator() @ 0x180149BAC (_lambda_24ba7880f722b17e98f1ec7135e0ae99_--operator().c)
 *     _lambda_b6af1df63acadbc23d9c7b489b6bd855_::operator() @ 0x18014A3BC (_lambda_b6af1df63acadbc23d9c7b489b6bd855_--operator().c)
 *     _lambda_c4a31cfe8b4575ab5eb26bd7799e4bcf_::operator() @ 0x18014A510 (_lambda_c4a31cfe8b4575ab5eb26bd7799e4bcf_--operator().c)
 *     _lambda_f8ea6686f021c3d6896bb9c6d40305e8_::operator() @ 0x18014ABC4 (_lambda_f8ea6686f021c3d6896bb9c6d40305e8_--operator().c)
 *     ?SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z @ 0x18014B74C (-SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z.c)
 *     _lambda_a8a522e3526515d620e6afdc826036f7_::operator() @ 0x18014BB08 (_lambda_a8a522e3526515d620e6afdc826036f7_--operator().c)
 *     _lambda_e73b05ba5ad3e182393fc6292e431afe_::operator() @ 0x18014BC6C (_lambda_e73b05ba5ad3e182393fc6292e431afe_--operator().c)
 *     ?WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z @ 0x18014C308 (-WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z.c)
 * Callees:
 *     ??$ReportFailure_Win32Msg@$00@details@wil@@YAJPEAXIPEBD110K1PEAD@Z @ 0x1800759E4 (--$ReportFailure_Win32Msg@$00@details@wil@@YAJPEAXIPEBD110K1PEAD@Z.c)
 */

__int64 wil::details::in1diag3::Return_Win32Msg(
        wil::details::in1diag3 *this,
        void *a2,
        int a3,
        const char *a4,
        __int64 a5,
        const char *a6,
        ...)
{
  int v7; // [rsp+20h] [rbp-48h]
  wil::details *v8; // [rsp+30h] [rbp-38h]
  __int64 retaddr; // [rsp+68h] [rbp+0h]

  LODWORD(v8) = (_DWORD)a4;
  return wil::details::ReportFailure_Win32Msg<1>((int)this, (int)a2, a3, (int)a4, v7, retaddr, v8, a5, (__int64)&a6);
}
