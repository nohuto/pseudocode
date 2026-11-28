/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_IndexerUpToDateForFolderScope@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x180463A84
 * Callers:
 *     ?serialize@?$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x180468BA0 (-serialize@-$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@EEAAXAEAVoutput_.c)
 * Callees:
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z @ 0x1800E698C (--$process@V-$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAJ@1@@Z.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V?$nvp@AEAJ@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@00$$QEAV?$nvp@AEAJ@1@@Z @ 0x1800E8AEC (--$process@V-$nvp@AEA_N@tson@@V12@V12@V-$nvp@AEAJ@2@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N.c)
 *     ?saveValue@output_archive@tson@@QEAAXK@Z @ 0x180290D48 (-saveValue@output_archive@tson@@QEAAXK@Z.c)
 */

char __fastcall _tip_IndexerUpToDateForFolderScope::serialize<tson::output_archive>(__int64 a1, __int64 a2)
{
  int v4; // edx
  __int64 v5; // r8
  __int64 v6; // r8
  __int64 v7; // r8
  const char *v9; // [rsp+30h] [rbp-59h] BYREF
  char v10; // [rsp+38h] [rbp-51h]
  __int64 v11; // [rsp+40h] [rbp-49h]
  const char *v12; // [rsp+48h] [rbp-41h] BYREF
  char v13; // [rsp+50h] [rbp-39h]
  __int64 v14; // [rsp+58h] [rbp-31h]
  const char *v15; // [rsp+60h] [rbp-29h] BYREF
  char v16; // [rsp+68h] [rbp-21h]
  __int64 v17; // [rsp+70h] [rbp-19h]
  const char *v18; // [rsp+78h] [rbp-11h] BYREF
  char v19; // [rsp+80h] [rbp-9h]
  __int64 v20; // [rsp+88h] [rbp-1h]
  const char *v21; // [rsp+90h] [rbp+7h] BYREF
  char v22; // [rsp+98h] [rbp+Fh]
  __int64 v23; // [rsp+A0h] [rbp+17h]
  const char *v24; // [rsp+A8h] [rbp+1Fh] BYREF
  char v25; // [rsp+B0h] [rbp+27h]
  __int64 v26; // [rsp+B8h] [rbp+2Fh]
  const char *v27; // [rsp+C0h] [rbp+37h] BYREF
  char v28; // [rsp+C8h] [rbp+3Fh]
  __int64 v29; // [rsp+D0h] [rbp+47h]

  *(_BYTE *)(a2 + 8) = 13;
  v18 = "galleryReindexFailedHResult";
  v19 = 27;
  v20 = a1 + 36;
  v22 = 31;
  v21 = "isScopeInQueueFailedAtLeastOnce";
  v23 = a1 + 46;
  v24 = "hasGalleryIndexerAttempted";
  v26 = a1 + 45;
  v27 = "libraryScopeSourcesAreUpToDate";
  v29 = a1 + 44;
  v15 = "highPriorityQueue";
  v17 = a1 + 32;
  v12 = "notificationQueue";
  v14 = a1 + 28;
  v9 = "incrementalCount";
  v11 = a1 + 24;
  *(_QWORD *)a2 = "catalogStatus";
  v4 = *(_DWORD *)(a1 + 16);
  v25 = 26;
  v28 = 30;
  v16 = 17;
  v13 = 17;
  v10 = 16;
  tson::output_archive::saveValue((void ***)a2, v4);
  *(_BYTE *)(a2 + 8) = 19;
  *(_QWORD *)a2 = "catalogPausedReason";
  tson::output_archive::saveValue((void ***)a2, *(_DWORD *)(a1 + 20));
  tson::output_archive::process<tson::nvp<long &>>(a2, (__int64 *)&v9, v5);
  tson::output_archive::process<tson::nvp<long &>>(a2, (__int64 *)&v12, v6);
  tson::output_archive::process<tson::nvp<long &>>(a2, (__int64 *)&v15, v7);
  return tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<long &>>(
           (tson::output_archive *)a2,
           (__int64)&v27,
           (__int64)&v24,
           (__int64)&v21,
           (__int64 *)&v18);
}
