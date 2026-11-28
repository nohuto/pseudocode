/*
 * XREFs of McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qtqzr18qdqd_EtwWriteTransfer @ 0x140042860
 * Callers:
 *     NtfsScanBitmapEventWorker @ 0x140238DE0 (NtfsScanBitmapEventWorker.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002FD78 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qtqzr18qdqd_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        const GUID *a3,
        __int64 a4,
        unsigned __int16 a5,
        __int64 a6,
        unsigned __int16 a7,
        __int64 a8,
        unsigned __int16 a9,
        __int64 a10,
        __int64 a11,
        int a12,
        __int64 a13,
        int a14,
        __int64 a15,
        int a16,
        __int64 a17,
        int a18,
        __int64 a19,
        char a20,
        char a21,
        int a22,
        __int64 a23,
        char a24,
        char a25,
        char a26,
        char a27)
{
  _BYTE v28[16]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v29; // [rsp+40h] [rbp-C0h]
  __int64 v30; // [rsp+48h] [rbp-B8h]
  unsigned __int16 *v31; // [rsp+50h] [rbp-B0h]
  __int64 v32; // [rsp+58h] [rbp-A8h]
  __int64 v33; // [rsp+60h] [rbp-A0h]
  int v34; // [rsp+68h] [rbp-98h]
  int v35; // [rsp+6Ch] [rbp-94h]
  unsigned __int16 *v36; // [rsp+70h] [rbp-90h]
  __int64 v37; // [rsp+78h] [rbp-88h]
  __int64 v38; // [rsp+80h] [rbp-80h]
  int v39; // [rsp+88h] [rbp-78h]
  int v40; // [rsp+8Ch] [rbp-74h]
  unsigned __int16 *v41; // [rsp+90h] [rbp-70h]
  __int64 v42; // [rsp+98h] [rbp-68h]
  __int64 v43; // [rsp+A0h] [rbp-60h]
  int v44; // [rsp+A8h] [rbp-58h]
  int v45; // [rsp+ACh] [rbp-54h]
  __int64 v46; // [rsp+B0h] [rbp-50h]
  __int64 v47; // [rsp+B8h] [rbp-48h]
  int *v48; // [rsp+C0h] [rbp-40h]
  __int64 v49; // [rsp+C8h] [rbp-38h]
  __int64 v50; // [rsp+D0h] [rbp-30h]
  int v51; // [rsp+D8h] [rbp-28h]
  int v52; // [rsp+DCh] [rbp-24h]
  int *v53; // [rsp+E0h] [rbp-20h]
  __int64 v54; // [rsp+E8h] [rbp-18h]
  __int64 v55; // [rsp+F0h] [rbp-10h]
  int v56; // [rsp+F8h] [rbp-8h]
  int v57; // [rsp+FCh] [rbp-4h]
  int *v58; // [rsp+100h] [rbp+0h]
  __int64 v59; // [rsp+108h] [rbp+8h]
  __int64 v60; // [rsp+110h] [rbp+10h]
  int v61; // [rsp+118h] [rbp+18h]
  int v62; // [rsp+11Ch] [rbp+1Ch]
  int *v63; // [rsp+120h] [rbp+20h]
  __int64 v64; // [rsp+128h] [rbp+28h]
  __int64 v65; // [rsp+130h] [rbp+30h]
  int v66; // [rsp+138h] [rbp+38h]
  int v67; // [rsp+13Ch] [rbp+3Ch]
  char *v68; // [rsp+140h] [rbp+40h]
  __int64 v69; // [rsp+148h] [rbp+48h]
  char *v70; // [rsp+150h] [rbp+50h]
  __int64 v71; // [rsp+158h] [rbp+58h]
  int *v72; // [rsp+160h] [rbp+60h]
  __int64 v73; // [rsp+168h] [rbp+68h]
  __int64 v74; // [rsp+170h] [rbp+70h]
  int v75; // [rsp+178h] [rbp+78h]
  int v76; // [rsp+17Ch] [rbp+7Ch]
  char *v77; // [rsp+180h] [rbp+80h]
  __int64 v78; // [rsp+188h] [rbp+88h]
  char *v79; // [rsp+190h] [rbp+90h]
  __int64 v80; // [rsp+198h] [rbp+98h]
  char *v81; // [rsp+1A0h] [rbp+A0h]
  __int64 v82; // [rsp+1A8h] [rbp+A8h]
  char *v83; // [rsp+1B0h] [rbp+B0h]
  __int64 v84; // [rsp+1B8h] [rbp+B8h]

  v29 = a4;
  v31 = &a5;
  v33 = a6;
  v30 = 16LL;
  v34 = 2 * a5;
  v36 = &a7;
  v38 = a8;
  v32 = 2LL;
  v39 = 2 * a7;
  v41 = &a9;
  v43 = a10;
  v35 = 0;
  v44 = 2 * a9;
  v46 = a11;
  v48 = &a12;
  v50 = a13;
  v37 = 2LL;
  v51 = 2 * a12;
  v53 = &a14;
  v55 = a15;
  v40 = 0;
  v56 = 2 * a14;
  v58 = &a16;
  v60 = a17;
  v42 = 2LL;
  v61 = 2 * a16;
  v63 = &a18;
  v65 = a19;
  v45 = 0;
  v66 = 2 * a18;
  v68 = &a20;
  v70 = &a21;
  v72 = &a22;
  v74 = a23;
  v47 = 16LL;
  v49 = 4LL;
  v52 = 0;
  v54 = 4LL;
  v57 = 0;
  v59 = 4LL;
  v62 = 0;
  v64 = 4LL;
  v67 = 0;
  v69 = 4LL;
  v71 = 4LL;
  v73 = 4LL;
  v76 = 0;
  v75 = 2 * a22;
  v78 = 4LL;
  v77 = &a24;
  v80 = 4LL;
  v79 = &a25;
  v82 = 4LL;
  v81 = &a26;
  v83 = &a27;
  v84 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &NTFS_SCAN_BITMAP,
           a3,
           0x19u,
           (PEVENT_DATA_DESCRIPTOR)v28);
}
