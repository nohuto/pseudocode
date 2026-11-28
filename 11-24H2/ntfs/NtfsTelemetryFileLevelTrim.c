/*
 * XREFs of NtfsTelemetryFileLevelTrim @ 0x1400FF2E8
 * Callers:
 *     NtfsCheckpointAllVolumesWorker @ 0x14022B580 (NtfsCheckpointAllVolumesWorker.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1400361A0 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x140036C18 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgCreate1Sz_wchar_t @ 0x140039288 (_tlgCreate1Sz_wchar_t.c)
 *     McTemplateK0jhzr1tixxxxxxxxxxxhzr16xxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxhzr66xxxxxxxxxxxxxxxdxdxdxdxdx_EtwWriteTransfer @ 0x14003F9D4 (McTemplateK0jhzr1tixxxxxxxxxxxhzr16xxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxhzr66xxxxxxxx.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsTelemetrySortFileLevelTrimFailureStatusTable @ 0x1400BCD50 (NtfsTelemetrySortFileLevelTrimFailureStatusTable.c)
 *     NtfsRepairGetVolumeId @ 0x1402371D0 (NtfsRepairGetVolumeId.c)
 */

void __fastcall NtfsTelemetryFileLevelTrim(__int64 a1)
{
  int v2; // r8d
  __int64 v3; // rbx
  _QWORD *v4; // rdi
  _OWORD *v5; // rax
  _OWORD *v6; // rcx
  __int64 v7; // rdx
  __int16 v8; // r9
  __int64 v9; // [rsp+98h] [rbp-860h]
  _BYTE v10[4]; // [rsp+300h] [rbp-5F8h] BYREF
  __int16 v11; // [rsp+304h] [rbp-5F4h] BYREF
  __int16 v12; // [rsp+308h] [rbp-5F0h] BYREF
  __int16 v13; // [rsp+30Ch] [rbp-5ECh] BYREF
  __int16 v14; // [rsp+310h] [rbp-5E8h] BYREF
  __int16 v15; // [rsp+314h] [rbp-5E4h] BYREF
  __int16 v16; // [rsp+318h] [rbp-5E0h] BYREF
  __int16 v17; // [rsp+31Ch] [rbp-5DCh] BYREF
  int v18; // [rsp+320h] [rbp-5D8h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+328h] [rbp-5D0h] BYREF
  __int64 v20; // [rsp+338h] [rbp-5C0h] BYREF
  __int64 v21; // [rsp+340h] [rbp-5B8h] BYREF
  __int64 v22; // [rsp+348h] [rbp-5B0h] BYREF
  __int64 v23; // [rsp+350h] [rbp-5A8h] BYREF
  __int64 v24; // [rsp+358h] [rbp-5A0h] BYREF
  __int64 v25; // [rsp+360h] [rbp-598h] BYREF
  __int64 v26; // [rsp+368h] [rbp-590h] BYREF
  __int64 v27; // [rsp+370h] [rbp-588h] BYREF
  __int64 v28; // [rsp+378h] [rbp-580h] BYREF
  __int64 v29; // [rsp+380h] [rbp-578h] BYREF
  __int64 v30; // [rsp+388h] [rbp-570h] BYREF
  __int64 v31; // [rsp+390h] [rbp-568h] BYREF
  __int64 v32; // [rsp+398h] [rbp-560h] BYREF
  _QWORD v33[94]; // [rsp+3A0h] [rbp-558h] BYREF
  _BYTE v34[32]; // [rsp+690h] [rbp-268h] BYREF
  __int64 *v35; // [rsp+6B0h] [rbp-248h]
  __int64 v36; // [rsp+6B8h] [rbp-240h]
  __int64 v37; // [rsp+6C0h] [rbp-238h]
  __int64 v38; // [rsp+6C8h] [rbp-230h]
  int *v39; // [rsp+6D0h] [rbp-228h]
  __int64 v40; // [rsp+6D8h] [rbp-220h]
  __int64 v41; // [rsp+6E0h] [rbp-218h]
  __int64 v42; // [rsp+6E8h] [rbp-210h]
  __int64 v43; // [rsp+6F0h] [rbp-208h]
  __int64 v44; // [rsp+6F8h] [rbp-200h]
  __int64 *v45; // [rsp+700h] [rbp-1F8h]
  __int64 v46; // [rsp+708h] [rbp-1F0h]
  __int64 *v47; // [rsp+710h] [rbp-1E8h]
  __int64 v48; // [rsp+718h] [rbp-1E0h]
  __int64 *v49; // [rsp+720h] [rbp-1D8h]
  __int64 v50; // [rsp+728h] [rbp-1D0h]
  __int64 *v51; // [rsp+730h] [rbp-1C8h]
  __int64 v52; // [rsp+738h] [rbp-1C0h]
  __int64 *v53; // [rsp+740h] [rbp-1B8h]
  __int64 v54; // [rsp+748h] [rbp-1B0h]
  __int64 *v55; // [rsp+750h] [rbp-1A8h]
  __int64 v56; // [rsp+758h] [rbp-1A0h]
  __int64 *v57; // [rsp+760h] [rbp-198h]
  __int64 v58; // [rsp+768h] [rbp-190h]
  __int64 *v59; // [rsp+770h] [rbp-188h]
  __int64 v60; // [rsp+778h] [rbp-180h]
  __int64 *v61; // [rsp+780h] [rbp-178h]
  __int64 v62; // [rsp+788h] [rbp-170h]
  __int64 *v63; // [rsp+790h] [rbp-168h]
  __int64 v64; // [rsp+798h] [rbp-160h]
  __int64 *v65; // [rsp+7A0h] [rbp-158h]
  __int64 v66; // [rsp+7A8h] [rbp-150h]
  __int64 *v67; // [rsp+7B0h] [rbp-148h]
  __int64 v68; // [rsp+7B8h] [rbp-140h]
  _BYTE v69[16]; // [rsp+7C0h] [rbp-138h] BYREF
  __int16 *v70; // [rsp+7D0h] [rbp-128h]
  __int64 v71; // [rsp+7D8h] [rbp-120h]
  _QWORD *v72; // [rsp+7E0h] [rbp-118h]
  __int64 v73; // [rsp+7E8h] [rbp-110h]
  __int16 *v74; // [rsp+7F0h] [rbp-108h]
  __int64 v75; // [rsp+7F8h] [rbp-100h]
  _QWORD *v76; // [rsp+800h] [rbp-F8h]
  __int64 v77; // [rsp+808h] [rbp-F0h]
  __int16 *v78; // [rsp+810h] [rbp-E8h]
  __int64 v79; // [rsp+818h] [rbp-E0h]
  _QWORD *v80; // [rsp+820h] [rbp-D8h]
  __int64 v81; // [rsp+828h] [rbp-D0h]
  __int16 *v82; // [rsp+830h] [rbp-C8h]
  __int64 v83; // [rsp+838h] [rbp-C0h]
  _QWORD *v84; // [rsp+840h] [rbp-B8h]
  __int64 v85; // [rsp+848h] [rbp-B0h]
  _BYTE v86[16]; // [rsp+850h] [rbp-A8h] BYREF
  __int16 *v87; // [rsp+860h] [rbp-98h]
  __int64 v88; // [rsp+868h] [rbp-90h]
  _QWORD *v89; // [rsp+870h] [rbp-88h]
  __int64 v90; // [rsp+878h] [rbp-80h]
  __int16 *v91; // [rsp+880h] [rbp-78h]
  __int64 v92; // [rsp+888h] [rbp-70h]
  _QWORD *v93; // [rsp+890h] [rbp-68h]
  __int64 v94; // [rsp+898h] [rbp-60h]
  __int16 *v95; // [rsp+8A0h] [rbp-58h]
  __int64 v96; // [rsp+8A8h] [rbp-50h]
  _QWORD *v97; // [rsp+8B0h] [rbp-48h]
  __int64 v98; // [rsp+8B8h] [rbp-40h]

  memset(v33, 0, 0x2E8uLL);
  UnicodeString = 0LL;
  v10[0] = 0;
  v3 = MEMORY[0xFFFFF78000000014];
  v4 = (_QWORD *)(a1 + 9696);
  if ( MEMORY[0xFFFFF78000000014] - *(_QWORD *)(a1 + 9696) >= qword_140099560 && *(_QWORD *)(a1 + 9704) )
  {
    LOBYTE(v2) = 1;
    NtfsRepairGetVolumeId(0, a1, v2, (unsigned int)&UnicodeString, (__int64)v10);
    if ( !*v4 )
      *v4 = *(_QWORD *)(a1 + 6624);
    v5 = (_OWORD *)(a1 + 9696);
    v6 = v33;
    v7 = 5LL;
    do
    {
      *v6 = *v5;
      v6[1] = v5[1];
      v6[2] = v5[2];
      v6[3] = v5[3];
      v6[4] = v5[4];
      v6[5] = v5[5];
      v6[6] = v5[6];
      v6 += 8;
      *(v6 - 1) = v5[7];
      v5 += 8;
      --v7;
    }
    while ( v7 );
    *v6 = *v5;
    v6[1] = v5[1];
    v6[2] = v5[2];
    v6[3] = v5[3];
    v6[4] = v5[4];
    v6[5] = v5[5];
    *((_QWORD *)v6 + 12) = *((_QWORD *)v5 + 12);
    memset((void *)(a1 + 9696), 0, 0x2E8uLL);
    *v4 = v3;
    NtfsTelemetrySortFileLevelTrimFailureStatusTable(&v33[75], &v33[81]);
    if ( (unsigned int)dword_1400961B8 > 4 && tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL) )
    {
      v20 = 0x1000000LL;
      v35 = &v20;
      v36 = 8LL;
      v37 = a1 + 7824;
      v38 = 16LL;
      v18 = *(_DWORD *)(a1 + 8536);
      v39 = &v18;
      v40 = 4LL;
      v41 = a1 + 8512;
      v42 = 16LL;
      v43 = a1 + 8528;
      v44 = 8LL;
      v21 = (v3 - v33[0]) / 10;
      v45 = &v21;
      v46 = 8LL;
      v22 = v33[1];
      v47 = &v22;
      v48 = 8LL;
      v23 = v33[2];
      v49 = &v23;
      v50 = 8LL;
      v24 = v33[3];
      v51 = &v24;
      v52 = 8LL;
      v25 = v33[4];
      v53 = &v25;
      v54 = 8LL;
      v26 = v33[5];
      v55 = &v26;
      v56 = 8LL;
      v27 = v33[6];
      v57 = &v27;
      v58 = 8LL;
      v28 = v33[7];
      v59 = &v28;
      v60 = 8LL;
      v29 = v33[8];
      v61 = &v29;
      v62 = 8LL;
      v30 = v33[9];
      v63 = &v30;
      v64 = 8LL;
      v31 = v33[10];
      v65 = &v31;
      v66 = 8LL;
      v32 = v33[11];
      v67 = &v32;
      v68 = 8LL;
      tlgCreate1Sz_wchar_t(
        (__int64)v69,
        (const WCHAR *)L"4 KB, 64 KB, 1 MB, 16 MB, 128 MB, 1 GB, 16 GB, 128 GB, 1 TB, 16 TB, 1 EB, 1+ EB");
      v11 = 12;
      v70 = &v11;
      v71 = 2LL;
      v72 = &v33[12];
      v73 = 96LL;
      v12 = 12;
      v74 = &v12;
      v75 = 2LL;
      v76 = &v33[24];
      v77 = 96LL;
      v13 = 12;
      v78 = &v13;
      v79 = 2LL;
      v80 = &v33[36];
      v81 = 96LL;
      v14 = 12;
      v82 = &v14;
      v83 = 2LL;
      v84 = &v33[48];
      v85 = 96LL;
      tlgCreate1Sz_wchar_t(
        (__int64)v86,
        (const WCHAR *)L"256us, 1ms, 4ms, 16ms, 64ms, 128ms, 256ms, 2s, 6s, 10s, 20s, 1m, 5m, 15m, 15m+");
      v15 = v8 + 3;
      v87 = &v15;
      v88 = 2LL;
      v89 = &v33[60];
      v90 = 120LL;
      v16 = 5;
      v91 = &v16;
      v92 = 2LL;
      v93 = &v33[75];
      v94 = 20LL;
      v17 = 5;
      v95 = &v17;
      v96 = 2LL;
      v97 = &v33[81];
      v98 = 40LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1400961B8,
        byte_1400718FB,
        0LL,
        0LL,
        0x23u,
        (PEVENT_DATA_DESCRIPTOR)v34);
    }
    if ( (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
    {
      LOWORD(v9) = 80;
      McTemplateK0jhzr1tixxxxxxxxxxxhzr16xxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxhzr66xxxxxxxxxxxxxxxdxdxdxdxdx_EtwWriteTransfer(
        (__int64)NtfsGeneralEventProvider_Context,
        (__int64)&NTFS_FILE_LEVEL_TRIM,
        0LL,
        a1 + 7824,
        UnicodeString.Length >> 1,
        (__int64)UnicodeString.Buffer,
        BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 248) + 16LL) + 48LL)) & 1,
        (v3 - v33[0]) / 10,
        v33[1],
        v33[2],
        v33[3],
        v33[4],
        v33[5],
        v33[6],
        v33[7],
        v33[8],
        v33[9],
        v33[10],
        v33[11],
        v9,
        (__int64)L"4 KB, 64 KB, 1 MB, 16 MB, 128 MB, 1 GB, 16 GB, 128 GB, 1 TB, 16 TB, 1 EB, 1+ EB",
        v33[12],
        v33[13],
        v33[14],
        v33[15],
        v33[16],
        v33[17],
        v33[18],
        v33[19],
        v33[20],
        v33[21],
        v33[22],
        v33[23],
        v33[24],
        v33[25],
        v33[26],
        v33[27],
        v33[28],
        v33[29],
        v33[30],
        v33[31],
        v33[32],
        v33[33],
        v33[34],
        v33[35],
        v33[36],
        v33[37],
        v33[38],
        v33[39],
        v33[40],
        v33[41],
        v33[42],
        v33[43],
        v33[44],
        v33[45],
        v33[46],
        v33[47],
        v33[48],
        v33[49],
        v33[50],
        v33[51],
        v33[52],
        v33[53]);
    }
    if ( v10[0] )
      RtlFreeUnicodeString(&UnicodeString);
  }
}
