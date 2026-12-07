/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_IrisContentLoadedTest@MeetAndChatManagerTip@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_IrisContentLoadedTest@MeetAndChatManagerTip@@U12@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z
 *     ??$process@V?$nvp@AEAH@tson@@V12@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@00@Z
 */

void __fastcall MeetAndChatManagerTip::_tip_IrisContentLoadedTest::serialize<tson::output_archive>(
        __int64 a1,
        __int64 a2)
{
  const char *v3; // [rsp+20h] [rbp-E0h] BYREF
  char v4; // [rsp+28h] [rbp-D8h]
  __int64 v5; // [rsp+30h] [rbp-D0h]
  const char *v6; // [rsp+38h] [rbp-C8h] BYREF
  char v7; // [rsp+40h] [rbp-C0h]
  __int64 v8; // [rsp+48h] [rbp-B8h]
  const char *v9; // [rsp+50h] [rbp-B0h] BYREF
  char v10; // [rsp+58h] [rbp-A8h]
  __int64 v11; // [rsp+60h] [rbp-A0h]
  const char *v12; // [rsp+68h] [rbp-98h] BYREF
  char v13; // [rsp+70h] [rbp-90h]
  __int64 v14; // [rsp+78h] [rbp-88h]
  const char *v15; // [rsp+80h] [rbp-80h] BYREF
  char v16; // [rsp+88h] [rbp-78h]
  __int64 v17; // [rsp+90h] [rbp-70h]
  const char *v18; // [rsp+98h] [rbp-68h] BYREF
  char v19; // [rsp+A0h] [rbp-60h]
  __int64 v20; // [rsp+A8h] [rbp-58h]
  const char *v21; // [rsp+B0h] [rbp-50h] BYREF
  char v22; // [rsp+B8h] [rbp-48h]
  __int64 v23; // [rsp+C0h] [rbp-40h]
  const char *v24; // [rsp+C8h] [rbp-38h] BYREF
  char v25; // [rsp+D0h] [rbp-30h]
  __int64 v26; // [rsp+D8h] [rbp-28h]
  const char *v27; // [rsp+E0h] [rbp-20h] BYREF
  char v28; // [rsp+E8h] [rbp-18h]
  __int64 v29; // [rsp+F0h] [rbp-10h]
  const char *v30; // [rsp+F8h] [rbp-8h] BYREF
  char v31; // [rsp+100h] [rbp+0h]
  __int64 v32; // [rsp+108h] [rbp+8h]

  v25 = 16;
  v24 = "imagesRetryCount";
  v28 = 18;
  v26 = a1 + 32;
  v31 = 16;
  v27 = "creativeRetryCount";
  v29 = a1 + 28;
  v30 = "imgDownloadCount";
  v32 = a1 + 24;
  v21 = "validMimeType";
  v23 = a1 + 22;
  v18 = "imagesDownloaded";
  v20 = a1 + 21;
  v15 = "needToDownloadImages";
  v17 = a1 + 20;
  v12 = "creativeParsed";
  v14 = a1 + 19;
  v9 = "creativeDownloaded";
  v11 = a1 + 18;
  v6 = "networkRequestFailed";
  v8 = a1 + 17;
  v3 = "irisInitalized";
  v5 = a1 + 16;
  v22 = 13;
  v19 = 16;
  v16 = 20;
  v13 = 14;
  v10 = 18;
  v7 = 20;
  v4 = 14;
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v3);
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v6);
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v9);
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v12);
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v15);
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v18);
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v21);
  tson::output_archive::process<tson::nvp<int &>,tson::nvp<int &>,tson::nvp<int &>>(
    a2,
    (__int64)&v30,
    (__int64)&v27,
    (__int64)&v24);
}
