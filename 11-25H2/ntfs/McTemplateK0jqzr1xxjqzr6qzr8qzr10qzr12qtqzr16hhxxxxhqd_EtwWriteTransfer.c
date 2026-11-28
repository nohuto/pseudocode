/*
 * XREFs of McTemplateK0jqzr1xxjqzr6qzr8qzr10qzr12qtqzr16hhxxxxhqd_EtwWriteTransfer @ 0x140049650
 * Callers:
 *     NtfsChangeVolumeSize @ 0x1400D4220 (NtfsChangeVolumeSize.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002FD78 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0jqzr1xxjqzr6qzr8qzr10qzr12qtqzr16hhxxxxhqd_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        char a7,
        char a8,
        __int64 a9,
        int a10,
        __int64 a11,
        int a12,
        __int64 a13,
        int a14,
        __int64 a15,
        int a16,
        __int64 a17,
        char a18,
        char a19,
        int a20,
        __int64 a21,
        char a22,
        char a23,
        char a24,
        char a25,
        char a26,
        char a27,
        char a28,
        char a29,
        char a30)
{
  _BYTE v31[16]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v32; // [rsp+40h] [rbp-C0h]
  __int64 v33; // [rsp+48h] [rbp-B8h]
  int *v34; // [rsp+50h] [rbp-B0h]
  __int64 v35; // [rsp+58h] [rbp-A8h]
  __int64 v36; // [rsp+60h] [rbp-A0h]
  int v37; // [rsp+68h] [rbp-98h]
  int v38; // [rsp+6Ch] [rbp-94h]
  char *v39; // [rsp+70h] [rbp-90h]
  __int64 v40; // [rsp+78h] [rbp-88h]
  char *v41; // [rsp+80h] [rbp-80h]
  __int64 v42; // [rsp+88h] [rbp-78h]
  __int64 v43; // [rsp+90h] [rbp-70h]
  __int64 v44; // [rsp+98h] [rbp-68h]
  int *v45; // [rsp+A0h] [rbp-60h]
  __int64 v46; // [rsp+A8h] [rbp-58h]
  __int64 v47; // [rsp+B0h] [rbp-50h]
  int v48; // [rsp+B8h] [rbp-48h]
  int v49; // [rsp+BCh] [rbp-44h]
  int *v50; // [rsp+C0h] [rbp-40h]
  __int64 v51; // [rsp+C8h] [rbp-38h]
  __int64 v52; // [rsp+D0h] [rbp-30h]
  int v53; // [rsp+D8h] [rbp-28h]
  int v54; // [rsp+DCh] [rbp-24h]
  int *v55; // [rsp+E0h] [rbp-20h]
  __int64 v56; // [rsp+E8h] [rbp-18h]
  __int64 v57; // [rsp+F0h] [rbp-10h]
  int v58; // [rsp+F8h] [rbp-8h]
  int v59; // [rsp+FCh] [rbp-4h]
  int *v60; // [rsp+100h] [rbp+0h]
  __int64 v61; // [rsp+108h] [rbp+8h]
  __int64 v62; // [rsp+110h] [rbp+10h]
  int v63; // [rsp+118h] [rbp+18h]
  int v64; // [rsp+11Ch] [rbp+1Ch]
  char *v65; // [rsp+120h] [rbp+20h]
  __int64 v66; // [rsp+128h] [rbp+28h]
  char *v67; // [rsp+130h] [rbp+30h]
  __int64 v68; // [rsp+138h] [rbp+38h]
  int *v69; // [rsp+140h] [rbp+40h]
  __int64 v70; // [rsp+148h] [rbp+48h]
  __int64 v71; // [rsp+150h] [rbp+50h]
  int v72; // [rsp+158h] [rbp+58h]
  int v73; // [rsp+15Ch] [rbp+5Ch]
  char *v74; // [rsp+160h] [rbp+60h]
  __int64 v75; // [rsp+168h] [rbp+68h]
  char *v76; // [rsp+170h] [rbp+70h]
  __int64 v77; // [rsp+178h] [rbp+78h]
  char *v78; // [rsp+180h] [rbp+80h]
  __int64 v79; // [rsp+188h] [rbp+88h]
  char *v80; // [rsp+190h] [rbp+90h]
  __int64 v81; // [rsp+198h] [rbp+98h]
  char *v82; // [rsp+1A0h] [rbp+A0h]
  __int64 v83; // [rsp+1A8h] [rbp+A8h]
  char *v84; // [rsp+1B0h] [rbp+B0h]
  __int64 v85; // [rsp+1B8h] [rbp+B8h]
  char *v86; // [rsp+1C0h] [rbp+C0h]
  __int64 v87; // [rsp+1C8h] [rbp+C8h]
  char *v88; // [rsp+1D0h] [rbp+D0h]
  __int64 v89; // [rsp+1D8h] [rbp+D8h]
  char *v90; // [rsp+1E0h] [rbp+E0h]
  __int64 v91; // [rsp+1E8h] [rbp+E8h]

  v32 = a4;
  v34 = &a5;
  v36 = a6;
  v33 = 16LL;
  v37 = 2 * a5;
  v39 = &a7;
  v41 = &a8;
  v43 = a9;
  v45 = &a10;
  v47 = a11;
  v35 = 4LL;
  v48 = 2 * a10;
  v50 = &a12;
  v52 = a13;
  v38 = 0;
  v53 = 2 * a12;
  v55 = &a14;
  v57 = a15;
  v40 = 8LL;
  v58 = 2 * a14;
  v60 = &a16;
  v62 = a17;
  v42 = 8LL;
  v63 = 2 * a16;
  v65 = &a18;
  v67 = &a19;
  v69 = &a20;
  v71 = a21;
  v44 = 16LL;
  v72 = 2 * a20;
  v74 = &a22;
  v76 = &a23;
  v78 = &a24;
  v46 = 4LL;
  v49 = 0;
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
  v75 = 2LL;
  v77 = 2LL;
  v79 = 8LL;
  v81 = 8LL;
  v80 = &a25;
  v83 = 8LL;
  v82 = &a26;
  v85 = 8LL;
  v84 = &a27;
  v87 = 2LL;
  v86 = &a28;
  v89 = 4LL;
  v88 = &a29;
  v90 = &a30;
  v91 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &NTFS_VOLUME_SIZE_CHANGE_FAILED,
           0LL,
           0x1Cu,
           (PEVENT_DATA_DESCRIPTOR)v31);
}
