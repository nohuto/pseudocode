/*
 * XREFs of McTemplateK0jqzr1tjqzr5qzr7qzr9qzr11qtqzr15qqqqqqQR22QR22QR22QR22DR22QR22_EtwWriteTransfer @ 0x140051BC8
 * Callers:
 *     NtfsTelemetryPeriodicIoFailureSummary @ 0x140100B68 (NtfsTelemetryPeriodicIoFailureSummary.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002FD78 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0jqzr1tjqzr5qzr7qzr9qzr11qtqzr15qqqqqqQR22QR22QR22QR22DR22QR22_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        char a7,
        __int64 a8,
        int a9,
        __int64 a10,
        int a11,
        __int64 a12,
        int a13,
        __int64 a14,
        int a15,
        __int64 a16,
        char a17,
        char a18,
        int a19,
        __int64 a20,
        char a21,
        char a22,
        char a23,
        char a24,
        char a25,
        int a26,
        __int64 a27,
        __int64 a28,
        __int64 a29,
        __int64 a30,
        __int64 a31,
        __int64 a32)
{
  _BYTE v33[16]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v34; // [rsp+40h] [rbp-C0h]
  __int64 v35; // [rsp+48h] [rbp-B8h]
  int *v36; // [rsp+50h] [rbp-B0h]
  __int64 v37; // [rsp+58h] [rbp-A8h]
  __int64 v38; // [rsp+60h] [rbp-A0h]
  int v39; // [rsp+68h] [rbp-98h]
  int v40; // [rsp+6Ch] [rbp-94h]
  char *v41; // [rsp+70h] [rbp-90h]
  __int64 v42; // [rsp+78h] [rbp-88h]
  __int64 v43; // [rsp+80h] [rbp-80h]
  __int64 v44; // [rsp+88h] [rbp-78h]
  int *v45; // [rsp+90h] [rbp-70h]
  __int64 v46; // [rsp+98h] [rbp-68h]
  __int64 v47; // [rsp+A0h] [rbp-60h]
  int v48; // [rsp+A8h] [rbp-58h]
  int v49; // [rsp+ACh] [rbp-54h]
  int *v50; // [rsp+B0h] [rbp-50h]
  __int64 v51; // [rsp+B8h] [rbp-48h]
  __int64 v52; // [rsp+C0h] [rbp-40h]
  int v53; // [rsp+C8h] [rbp-38h]
  int v54; // [rsp+CCh] [rbp-34h]
  int *v55; // [rsp+D0h] [rbp-30h]
  __int64 v56; // [rsp+D8h] [rbp-28h]
  __int64 v57; // [rsp+E0h] [rbp-20h]
  int v58; // [rsp+E8h] [rbp-18h]
  int v59; // [rsp+ECh] [rbp-14h]
  int *v60; // [rsp+F0h] [rbp-10h]
  __int64 v61; // [rsp+F8h] [rbp-8h]
  __int64 v62; // [rsp+100h] [rbp+0h]
  int v63; // [rsp+108h] [rbp+8h]
  int v64; // [rsp+10Ch] [rbp+Ch]
  char *v65; // [rsp+110h] [rbp+10h]
  __int64 v66; // [rsp+118h] [rbp+18h]
  char *v67; // [rsp+120h] [rbp+20h]
  __int64 v68; // [rsp+128h] [rbp+28h]
  int *v69; // [rsp+130h] [rbp+30h]
  __int64 v70; // [rsp+138h] [rbp+38h]
  __int64 v71; // [rsp+140h] [rbp+40h]
  int v72; // [rsp+148h] [rbp+48h]
  int v73; // [rsp+14Ch] [rbp+4Ch]
  char *v74; // [rsp+150h] [rbp+50h]
  __int64 v75; // [rsp+158h] [rbp+58h]
  char *v76; // [rsp+160h] [rbp+60h]
  __int64 v77; // [rsp+168h] [rbp+68h]
  char *v78; // [rsp+170h] [rbp+70h]
  __int64 v79; // [rsp+178h] [rbp+78h]
  char *v80; // [rsp+180h] [rbp+80h]
  __int64 v81; // [rsp+188h] [rbp+88h]
  char *v82; // [rsp+190h] [rbp+90h]
  __int64 v83; // [rsp+198h] [rbp+98h]
  int *v84; // [rsp+1A0h] [rbp+A0h]
  __int64 v85; // [rsp+1A8h] [rbp+A8h]
  __int64 v86; // [rsp+1B0h] [rbp+B0h]
  int v87; // [rsp+1B8h] [rbp+B8h]
  int v88; // [rsp+1BCh] [rbp+BCh]
  __int64 v89; // [rsp+1C0h] [rbp+C0h]
  int v90; // [rsp+1C8h] [rbp+C8h]
  int v91; // [rsp+1CCh] [rbp+CCh]
  __int64 v92; // [rsp+1D0h] [rbp+D0h]
  int v93; // [rsp+1D8h] [rbp+D8h]
  int v94; // [rsp+1DCh] [rbp+DCh]
  __int64 v95; // [rsp+1E0h] [rbp+E0h]
  int v96; // [rsp+1E8h] [rbp+E8h]
  int v97; // [rsp+1ECh] [rbp+ECh]
  __int64 v98; // [rsp+1F0h] [rbp+F0h]
  int v99; // [rsp+1F8h] [rbp+F8h]
  int v100; // [rsp+1FCh] [rbp+FCh]
  __int64 v101; // [rsp+200h] [rbp+100h]
  int v102; // [rsp+208h] [rbp+108h]
  int v103; // [rsp+20Ch] [rbp+10Ch]

  v34 = a4;
  v35 = 16LL;
  v36 = &a5;
  v38 = a6;
  v37 = 4LL;
  v39 = 2 * a5;
  v41 = &a7;
  v43 = a8;
  v45 = &a9;
  v47 = a10;
  v40 = 0;
  v48 = 2 * a9;
  v50 = &a11;
  v52 = a12;
  v42 = 4LL;
  v53 = 2 * a11;
  v55 = &a13;
  v57 = a14;
  v44 = 16LL;
  v58 = 2 * a13;
  v60 = &a15;
  v62 = a16;
  v46 = 4LL;
  v63 = 2 * a15;
  v65 = &a17;
  v67 = &a18;
  v69 = &a19;
  v71 = a20;
  v49 = 0;
  v72 = 2 * a19;
  v74 = &a21;
  v76 = &a22;
  v78 = &a23;
  v80 = &a24;
  v51 = 4LL;
  v54 = 0;
  v56 = 4LL;
  v59 = 0;
  v61 = 4LL;
  v64 = 0;
  v66 = 4LL;
  v68 = 4LL;
  v70 = 4LL;
  v73 = 0;
  v75 = 4LL;
  v77 = 4LL;
  v79 = 4LL;
  v81 = 4LL;
  v83 = 4LL;
  v82 = &a25;
  v85 = 4LL;
  v84 = &a26;
  v86 = a27;
  v88 = 0;
  v91 = 0;
  v94 = 0;
  v97 = 0;
  v89 = a28;
  v92 = a29;
  v95 = a30;
  v98 = a31;
  v101 = a32;
  v87 = 4 * a26;
  v90 = 4 * a26;
  v93 = 4 * a26;
  v96 = 4 * a26;
  v99 = 4 * a26;
  v102 = 4 * a26;
  v100 = 0;
  v103 = 0;
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &NTFS_IO_FAILURE_SUMMARY,
           0LL,
           0x1Eu,
           (PEVENT_DATA_DESCRIPTOR)v33);
}
