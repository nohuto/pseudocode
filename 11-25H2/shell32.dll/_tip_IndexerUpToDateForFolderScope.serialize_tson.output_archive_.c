/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_IndexerUpToDateForFolderScope@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V?$nvp@AEAJ@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@00$$QEAV?$nvp@AEAJ@1@@Z
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z
 *     ?saveValue@output_archive@tson@@QEAAXK@Z
 */

char __fastcall _tip_IndexerUpToDateForFolderScope::serialize<tson::output_archive>(__int64 a1, __int64 a2)
{
  int v4; // edx
  const char *v6; // [rsp+30h] [rbp-59h] BYREF
  char v7; // [rsp+38h] [rbp-51h]
  __int64 v8; // [rsp+40h] [rbp-49h]
  const char *v9; // [rsp+48h] [rbp-41h] BYREF
  char v10; // [rsp+50h] [rbp-39h]
  __int64 v11; // [rsp+58h] [rbp-31h]
  const char *v12; // [rsp+60h] [rbp-29h] BYREF
  char v13; // [rsp+68h] [rbp-21h]
  __int64 v14; // [rsp+70h] [rbp-19h]
  const char *v15; // [rsp+78h] [rbp-11h] BYREF
  char v16; // [rsp+80h] [rbp-9h]
  __int64 v17; // [rsp+88h] [rbp-1h]
  const char *v18; // [rsp+90h] [rbp+7h] BYREF
  char v19; // [rsp+98h] [rbp+Fh]
  __int64 v20; // [rsp+A0h] [rbp+17h]
  const char *v21; // [rsp+A8h] [rbp+1Fh] BYREF
  char v22; // [rsp+B0h] [rbp+27h]
  __int64 v23; // [rsp+B8h] [rbp+2Fh]
  const char *v24; // [rsp+C0h] [rbp+37h] BYREF
  char v25; // [rsp+C8h] [rbp+3Fh]
  __int64 v26; // [rsp+D0h] [rbp+47h]

  *(_BYTE *)(a2 + 8) = 13;
  v15 = "galleryReindexFailedHResult";
  v16 = 27;
  v17 = a1 + 36;
  v19 = 31;
  v18 = "isScopeInQueueFailedAtLeastOnce";
  v20 = a1 + 46;
  v21 = "hasGalleryIndexerAttempted";
  v23 = a1 + 45;
  v24 = "libraryScopeSourcesAreUpToDate";
  v26 = a1 + 44;
  v12 = "highPriorityQueue";
  v14 = a1 + 32;
  v9 = "notificationQueue";
  v11 = a1 + 28;
  v6 = "incrementalCount";
  v8 = a1 + 24;
  *(_QWORD *)a2 = "catalogStatus";
  v4 = *(_DWORD *)(a1 + 16);
  v22 = 26;
  v25 = 30;
  v13 = 17;
  v10 = 17;
  v7 = 16;
  tson::output_archive::saveValue((void ***)a2, v4);
  *(_BYTE *)(a2 + 8) = 19;
  *(_QWORD *)a2 = "catalogPausedReason";
  tson::output_archive::saveValue((void ***)a2, *(_DWORD *)(a1 + 20));
  tson::output_archive::process<tson::nvp<long &>>(a2, (__int64 *)&v6);
  tson::output_archive::process<tson::nvp<long &>>(a2, (__int64 *)&v9);
  tson::output_archive::process<tson::nvp<long &>>(a2, (__int64 *)&v12);
  return tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<long &>>(
           a2,
           (__int64)&v24,
           (__int64)&v21,
           (__int64)&v18,
           (__int64 *)&v15);
}
