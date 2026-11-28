/*
 * XREFs of ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800570A8
 * Callers:
 *     ?GetPackageFamilyName@Logging@@CA?BJIPEAG@Z @ 0x180003794 (-GetPackageFamilyName@Logging@@CA-BJIPEAG@Z.c)
 *     ?ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z @ 0x180056210 (-ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z.c)
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x1800570F0 (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEA.c)
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x18006830C (-OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?CheckIfExists@StateChangeNotification@@SAJPEAVStateSpace@@PEAH@Z @ 0x18007075C (-CheckIfExists@StateChangeNotification@@SAJPEAVStateSpace@@PEAH@Z.c)
 *     ?GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x180071128 (-GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 *     ?GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z @ 0x180071C00 (-GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     ?GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z @ 0x180071CE8 (-GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z.c)
 *     ?GetStateFolder@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z @ 0x180071F2C (-GetStateFolder@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z.c)
 *     ?GetStateRootFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x180072110 (-GetStateRootFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     ?GetSubfolderPath@StateSpace@@AEAAJPEBUBucketRootPath@1@PEBGIPEAGPEAI@Z @ 0x180072498 (-GetSubfolderPath@StateSpace@@AEAAJPEBUBucketRootPath@1@PEBGIPEAGPEAI@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x180073390 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     ?GetPublisherRootFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x18009E984 (-GetPublisherRootFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     ?GetPublisherCacheFolder@StateSpace@@QEAAJPEBGPEAGPEAI@Z @ 0x18009EACC (-GetPublisherCacheFolder@StateSpace@@QEAAJPEBGPEAGPEAI@Z.c)
 *     ?AddRestrictedAppContainerPathIfNeccessary@StateSpace@@AEAAJPEAG_K@Z @ 0x1800FD388 (-AddRestrictedAppContainerPathIfNeccessary@StateSpace@@AEAAJPEAG_K@Z.c)
 *     ?Unsubscribe@StateChangeNotification@@QEAAJXZ @ 0x18010FB3C (-Unsubscribe@StateChangeNotification@@QEAAJXZ.c)
 *     ?GetSharedLocalFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x180118974 (-GetSharedLocalFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     _lambda_e9a03955deae5c7b7dea016f4b884667_::operator() @ 0x18014776C (_lambda_e9a03955deae5c7b7dea016f4b884667_--operator().c)
 *     _lambda_099e9092e13d0af40a0c8a1c15d53e7a_::operator() @ 0x180149AB0 (_lambda_099e9092e13d0af40a0c8a1c15d53e7a_--operator().c)
 *     _lambda_24ba7880f722b17e98f1ec7135e0ae99_::operator() @ 0x180149BAC (_lambda_24ba7880f722b17e98f1ec7135e0ae99_--operator().c)
 *     _lambda_abdec2d4a3f1de0bfb974928caf03f2b_::operator() @ 0x18014A230 (_lambda_abdec2d4a3f1de0bfb974928caf03f2b_--operator().c)
 *     _lambda_c726f31e03c50d02569dcbe4246736fb_::operator() @ 0x18014AAC4 (_lambda_c726f31e03c50d02569dcbe4246736fb_--operator().c)
 *     _lambda_f8ea6686f021c3d6896bb9c6d40305e8_::operator() @ 0x18014ABC4 (_lambda_f8ea6686f021c3d6896bb9c6d40305e8_--operator().c)
 *     ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x18014ACD0 (-CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ??$ReportFailure_NtStatusMsg@$00@details@wil@@YAJPEAXIPEBD110J1PEAD@Z @ 0x180075A60 (--$ReportFailure_NtStatusMsg@$00@details@wil@@YAJPEAXIPEBD110J1PEAD@Z.c)
 */

__int64 wil::details::in1diag3::Return_NtStatusMsg(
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
  return wil::details::ReportFailure_NtStatusMsg<1>((int)this, (int)a2, a3, (int)a4, v7, retaddr, v8, a5, (__int64)&a6);
}
