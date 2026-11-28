/*
 * XREFs of McTemplateK0jqzr1xxjqzr6qzr8qzr10qzr12qtqzr16hhxxxx_EtwWriteTransfer @ 0x140049428
 * Callers:
 *     NtfsChangeVolumeSize @ 0x1400D4220 (NtfsChangeVolumeSize.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002FD78 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0jqzr1xxjqzr6qzr8qzr10qzr12qtqzr16hhxxxx_EtwWriteTransfer(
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
        char a27)
{
  _BYTE v28[16]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v29; // [rsp+40h] [rbp-C0h]
  __int64 v30; // [rsp+48h] [rbp-B8h]
  int *v31; // [rsp+50h] [rbp-B0h]
  __int64 v32; // [rsp+58h] [rbp-A8h]
  __int64 v33; // [rsp+60h] [rbp-A0h]
  int v34; // [rsp+68h] [rbp-98h]
  int v35; // [rsp+6Ch] [rbp-94h]
  char *v36; // [rsp+70h] [rbp-90h]
  __int64 v37; // [rsp+78h] [rbp-88h]
  char *v38; // [rsp+80h] [rbp-80h]
  __int64 v39; // [rsp+88h] [rbp-78h]
  __int64 v40; // [rsp+90h] [rbp-70h]
  __int64 v41; // [rsp+98h] [rbp-68h]
  int *v42; // [rsp+A0h] [rbp-60h]
  __int64 v43; // [rsp+A8h] [rbp-58h]
  __int64 v44; // [rsp+B0h] [rbp-50h]
  int v45; // [rsp+B8h] [rbp-48h]
  int v46; // [rsp+BCh] [rbp-44h]
  int *v47; // [rsp+C0h] [rbp-40h]
  __int64 v48; // [rsp+C8h] [rbp-38h]
  __int64 v49; // [rsp+D0h] [rbp-30h]
  int v50; // [rsp+D8h] [rbp-28h]
  int v51; // [rsp+DCh] [rbp-24h]
  int *v52; // [rsp+E0h] [rbp-20h]
  __int64 v53; // [rsp+E8h] [rbp-18h]
  __int64 v54; // [rsp+F0h] [rbp-10h]
  int v55; // [rsp+F8h] [rbp-8h]
  int v56; // [rsp+FCh] [rbp-4h]
  int *v57; // [rsp+100h] [rbp+0h]
  __int64 v58; // [rsp+108h] [rbp+8h]
  __int64 v59; // [rsp+110h] [rbp+10h]
  int v60; // [rsp+118h] [rbp+18h]
  int v61; // [rsp+11Ch] [rbp+1Ch]
  char *v62; // [rsp+120h] [rbp+20h]
  __int64 v63; // [rsp+128h] [rbp+28h]
  char *v64; // [rsp+130h] [rbp+30h]
  __int64 v65; // [rsp+138h] [rbp+38h]
  int *v66; // [rsp+140h] [rbp+40h]
  __int64 v67; // [rsp+148h] [rbp+48h]
  __int64 v68; // [rsp+150h] [rbp+50h]
  int v69; // [rsp+158h] [rbp+58h]
  int v70; // [rsp+15Ch] [rbp+5Ch]
  char *v71; // [rsp+160h] [rbp+60h]
  __int64 v72; // [rsp+168h] [rbp+68h]
  char *v73; // [rsp+170h] [rbp+70h]
  __int64 v74; // [rsp+178h] [rbp+78h]
  char *v75; // [rsp+180h] [rbp+80h]
  __int64 v76; // [rsp+188h] [rbp+88h]
  char *v77; // [rsp+190h] [rbp+90h]
  __int64 v78; // [rsp+198h] [rbp+98h]
  char *v79; // [rsp+1A0h] [rbp+A0h]
  __int64 v80; // [rsp+1A8h] [rbp+A8h]
  char *v81; // [rsp+1B0h] [rbp+B0h]
  __int64 v82; // [rsp+1B8h] [rbp+B8h]

  v29 = a4;
  v31 = &a5;
  v33 = a6;
  v30 = 16LL;
  v34 = 2 * a5;
  v36 = &a7;
  v38 = &a8;
  v40 = a9;
  v42 = &a10;
  v44 = a11;
  v32 = 4LL;
  v45 = 2 * a10;
  v47 = &a12;
  v49 = a13;
  v35 = 0;
  v50 = 2 * a12;
  v52 = &a14;
  v54 = a15;
  v37 = 8LL;
  v55 = 2 * a14;
  v57 = &a16;
  v59 = a17;
  v39 = 8LL;
  v60 = 2 * a16;
  v62 = &a18;
  v64 = &a19;
  v66 = &a20;
  v68 = a21;
  v41 = 16LL;
  v69 = 2 * a20;
  v71 = &a22;
  v73 = &a23;
  v75 = &a24;
  v43 = 4LL;
  v46 = 0;
  v48 = 4LL;
  v51 = 0;
  v53 = 4LL;
  v56 = 0;
  v58 = 4LL;
  v61 = 0;
  v63 = 4LL;
  v65 = 4LL;
  v67 = 4LL;
  v70 = 0;
  v72 = 2LL;
  v74 = 2LL;
  v76 = 8LL;
  v78 = 8LL;
  v77 = &a25;
  v80 = 8LL;
  v79 = &a26;
  v82 = 8LL;
  v81 = &a27;
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &NTFS_VOLUME_SIZE_CHANGE_SUCCEEDED,
           0LL,
           0x19u,
           (PEVENT_DATA_DESCRIPTOR)v28);
}
