/*
 * XREFs of McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qtqzr18pd_EtwWriteTransfer @ 0x140048EE8
 * Callers:
 *     NtfsDismountVolume @ 0x1400D6F70 (NtfsDismountVolume.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002FD78 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qtqzr18pd_EtwWriteTransfer(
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
        int a24,
        char a25)
{
  __int64 v26; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v27[16]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v28; // [rsp+50h] [rbp-B0h]
  __int64 v29; // [rsp+58h] [rbp-A8h]
  unsigned __int16 *v30; // [rsp+60h] [rbp-A0h]
  __int64 v31; // [rsp+68h] [rbp-98h]
  __int64 v32; // [rsp+70h] [rbp-90h]
  int v33; // [rsp+78h] [rbp-88h]
  int v34; // [rsp+7Ch] [rbp-84h]
  unsigned __int16 *v35; // [rsp+80h] [rbp-80h]
  __int64 v36; // [rsp+88h] [rbp-78h]
  __int64 v37; // [rsp+90h] [rbp-70h]
  int v38; // [rsp+98h] [rbp-68h]
  int v39; // [rsp+9Ch] [rbp-64h]
  unsigned __int16 *v40; // [rsp+A0h] [rbp-60h]
  __int64 v41; // [rsp+A8h] [rbp-58h]
  __int64 v42; // [rsp+B0h] [rbp-50h]
  int v43; // [rsp+B8h] [rbp-48h]
  int v44; // [rsp+BCh] [rbp-44h]
  __int64 v45; // [rsp+C0h] [rbp-40h]
  __int64 v46; // [rsp+C8h] [rbp-38h]
  int *v47; // [rsp+D0h] [rbp-30h]
  __int64 v48; // [rsp+D8h] [rbp-28h]
  __int64 v49; // [rsp+E0h] [rbp-20h]
  int v50; // [rsp+E8h] [rbp-18h]
  int v51; // [rsp+ECh] [rbp-14h]
  int *v52; // [rsp+F0h] [rbp-10h]
  __int64 v53; // [rsp+F8h] [rbp-8h]
  __int64 v54; // [rsp+100h] [rbp+0h]
  int v55; // [rsp+108h] [rbp+8h]
  int v56; // [rsp+10Ch] [rbp+Ch]
  int *v57; // [rsp+110h] [rbp+10h]
  __int64 v58; // [rsp+118h] [rbp+18h]
  __int64 v59; // [rsp+120h] [rbp+20h]
  int v60; // [rsp+128h] [rbp+28h]
  int v61; // [rsp+12Ch] [rbp+2Ch]
  int *v62; // [rsp+130h] [rbp+30h]
  __int64 v63; // [rsp+138h] [rbp+38h]
  __int64 v64; // [rsp+140h] [rbp+40h]
  int v65; // [rsp+148h] [rbp+48h]
  int v66; // [rsp+14Ch] [rbp+4Ch]
  char *v67; // [rsp+150h] [rbp+50h]
  __int64 v68; // [rsp+158h] [rbp+58h]
  char *v69; // [rsp+160h] [rbp+60h]
  __int64 v70; // [rsp+168h] [rbp+68h]
  int *v71; // [rsp+170h] [rbp+70h]
  __int64 v72; // [rsp+178h] [rbp+78h]
  __int64 v73; // [rsp+180h] [rbp+80h]
  int v74; // [rsp+188h] [rbp+88h]
  int v75; // [rsp+18Ch] [rbp+8Ch]
  __int64 *v76; // [rsp+190h] [rbp+90h]
  __int64 v77; // [rsp+198h] [rbp+98h]
  char *v78; // [rsp+1A0h] [rbp+A0h]
  __int64 v79; // [rsp+1A8h] [rbp+A8h]

  v28 = a4;
  v26 = 0LL;
  v30 = &a5;
  v32 = a6;
  v29 = 16LL;
  v33 = 2 * a5;
  v35 = &a7;
  v37 = a8;
  v31 = 2LL;
  v38 = 2 * a7;
  v40 = &a9;
  v42 = a10;
  v34 = 0;
  v43 = 2 * a9;
  v45 = a11;
  v47 = &a12;
  v49 = a13;
  v36 = 2LL;
  v50 = 2 * a12;
  v52 = &a14;
  v54 = a15;
  v39 = 0;
  v55 = 2 * a14;
  v57 = &a16;
  v59 = a17;
  v41 = 2LL;
  v60 = 2 * a16;
  v62 = &a18;
  v64 = a19;
  v44 = 0;
  v65 = 2 * a18;
  v67 = &a20;
  v69 = &a21;
  v71 = &a22;
  v73 = a23;
  v46 = 16LL;
  v48 = 4LL;
  v51 = 0;
  v53 = 4LL;
  v56 = 0;
  v58 = 4LL;
  v61 = 0;
  v63 = 4LL;
  v66 = 0;
  v68 = 4LL;
  v70 = 4LL;
  v72 = 4LL;
  v75 = 0;
  v74 = 2 * a22;
  v77 = 8LL;
  v76 = &v26;
  v79 = 4LL;
  v78 = &a25;
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &DISMOUNT_FAILED,
           a3,
           0x17u,
           (PEVENT_DATA_DESCRIPTOR)v27);
}
