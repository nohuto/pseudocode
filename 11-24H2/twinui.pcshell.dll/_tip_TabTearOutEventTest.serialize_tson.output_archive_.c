/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_TabTearOutEventTest@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_TabTearOutEventTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@00@Z
 *     ?saveValue@output_archive@tson@@QEAAXK@Z
 */

char __fastcall _tip_TabTearOutEventTest::serialize<tson::output_archive>(__int64 a1, tson::output_archive *a2)
{
  int v4; // edx
  const char *v6; // [rsp+20h] [rbp-50h] BYREF
  char v7; // [rsp+28h] [rbp-48h]
  __int64 v8; // [rsp+30h] [rbp-40h]
  const char *v9; // [rsp+38h] [rbp-38h] BYREF
  char v10; // [rsp+40h] [rbp-30h]
  __int64 v11; // [rsp+48h] [rbp-28h]
  const char *v12; // [rsp+50h] [rbp-20h] BYREF
  char v13; // [rsp+58h] [rbp-18h]
  __int64 v14; // [rsp+60h] [rbp-10h]

  *((_BYTE *)a2 + 8) = 15;
  v7 = 11;
  v6 = "interrupted";
  v10 = 19;
  v8 = a1 + 18;
  v9 = "snapAssistCompleted";
  v11 = a1 + 17;
  v12 = "snapAssistCancelled";
  v14 = a1 + 16;
  *(_QWORD *)a2 = "startSnapRegion";
  v4 = *(_DWORD *)(a1 + 20);
  v13 = 19;
  tson::output_archive::saveValue(a2, v4);
  *((_BYTE *)a2 + 8) = 13;
  *(_QWORD *)a2 = "endSnapRegion";
  tson::output_archive::saveValue(a2, *(_DWORD *)(a1 + 24));
  return tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>>(
           (__int64)a2,
           (__int64)&v12,
           (__int64)&v9,
           (__int64)&v6);
}
