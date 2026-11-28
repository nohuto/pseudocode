/*
 * XREFs of McTemplateK0jqzr1tqsqzr6iiqqxxqdjqzr17qzr19qzr21qzr23qtqzr27_EtwWriteTransfer @ 0x140052180
 * Callers:
 *     NtfsIoPerfLogFileObjectInfo @ 0x14027F320 (NtfsIoPerfLogFileObjectInfo.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002FD78 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0jqzr1tqsqzr6iiqqxxqdjqzr17qzr19qzr21qzr23qtqzr27_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        char a7,
        char a8,
        const char *a9,
        int a10,
        __int64 a11,
        int a12,
        char a13,
        char a14,
        char a15,
        char a16,
        char a17,
        char a18,
        char a19,
        __int64 a20,
        int a21,
        __int64 a22,
        int a23,
        __int64 a24,
        int a25,
        __int64 a26,
        int a27,
        __int64 a28,
        char a29,
        char a30,
        int a31,
        __int64 a32)
{
  const char *v32; // rcx
  __int64 v33; // rax
  int v34; // eax
  __int64 v36; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v37[16]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v38; // [rsp+50h] [rbp-B0h]
  __int64 v39; // [rsp+58h] [rbp-A8h]
  int *v40; // [rsp+60h] [rbp-A0h]
  __int64 v41; // [rsp+68h] [rbp-98h]
  __int64 v42; // [rsp+70h] [rbp-90h]
  int v43; // [rsp+78h] [rbp-88h]
  int v44; // [rsp+7Ch] [rbp-84h]
  char *v45; // [rsp+80h] [rbp-80h]
  __int64 v46; // [rsp+88h] [rbp-78h]
  char *v47; // [rsp+90h] [rbp-70h]
  __int64 v48; // [rsp+98h] [rbp-68h]
  const char *v49; // [rsp+A0h] [rbp-60h]
  int v50; // [rsp+A8h] [rbp-58h]
  int v51; // [rsp+ACh] [rbp-54h]
  int *v52; // [rsp+B0h] [rbp-50h]
  __int64 v53; // [rsp+B8h] [rbp-48h]
  __int64 v54; // [rsp+C0h] [rbp-40h]
  int v55; // [rsp+C8h] [rbp-38h]
  int v56; // [rsp+CCh] [rbp-34h]
  __int64 *v57; // [rsp+D0h] [rbp-30h]
  __int64 v58; // [rsp+D8h] [rbp-28h]
  char *v59; // [rsp+E0h] [rbp-20h]
  __int64 v60; // [rsp+E8h] [rbp-18h]
  char *v61; // [rsp+F0h] [rbp-10h]
  __int64 v62; // [rsp+F8h] [rbp-8h]
  char *v63; // [rsp+100h] [rbp+0h]
  __int64 v64; // [rsp+108h] [rbp+8h]
  char *v65; // [rsp+110h] [rbp+10h]
  __int64 v66; // [rsp+118h] [rbp+18h]
  char *v67; // [rsp+120h] [rbp+20h]
  __int64 v68; // [rsp+128h] [rbp+28h]
  char *v69; // [rsp+130h] [rbp+30h]
  __int64 v70; // [rsp+138h] [rbp+38h]
  char *v71; // [rsp+140h] [rbp+40h]
  __int64 v72; // [rsp+148h] [rbp+48h]
  __int64 v73; // [rsp+150h] [rbp+50h]
  __int64 v74; // [rsp+158h] [rbp+58h]
  int *v75; // [rsp+160h] [rbp+60h]
  __int64 v76; // [rsp+168h] [rbp+68h]
  __int64 v77; // [rsp+170h] [rbp+70h]
  int v78; // [rsp+178h] [rbp+78h]
  int v79; // [rsp+17Ch] [rbp+7Ch]
  int *v80; // [rsp+180h] [rbp+80h]
  __int64 v81; // [rsp+188h] [rbp+88h]
  __int64 v82; // [rsp+190h] [rbp+90h]
  int v83; // [rsp+198h] [rbp+98h]
  int v84; // [rsp+19Ch] [rbp+9Ch]
  int *v85; // [rsp+1A0h] [rbp+A0h]
  __int64 v86; // [rsp+1A8h] [rbp+A8h]
  __int64 v87; // [rsp+1B0h] [rbp+B0h]
  int v88; // [rsp+1B8h] [rbp+B8h]
  int v89; // [rsp+1BCh] [rbp+BCh]
  int *v90; // [rsp+1C0h] [rbp+C0h]
  __int64 v91; // [rsp+1C8h] [rbp+C8h]
  __int64 v92; // [rsp+1D0h] [rbp+D0h]
  int v93; // [rsp+1D8h] [rbp+D8h]
  int v94; // [rsp+1DCh] [rbp+DCh]
  char *v95; // [rsp+1E0h] [rbp+E0h]
  __int64 v96; // [rsp+1E8h] [rbp+E8h]
  char *v97; // [rsp+1F0h] [rbp+F0h]
  __int64 v98; // [rsp+1F8h] [rbp+F8h]
  int *v99; // [rsp+200h] [rbp+100h]
  __int64 v100; // [rsp+208h] [rbp+108h]
  __int64 v101; // [rsp+210h] [rbp+110h]
  int v102; // [rsp+218h] [rbp+118h]
  int v103; // [rsp+21Ch] [rbp+11Ch]

  v32 = a9;
  v40 = &a5;
  v42 = a6;
  v36 = 0LL;
  v43 = 2 * a5;
  v45 = &a7;
  v47 = &a8;
  v38 = a4;
  v39 = 16LL;
  v41 = 4LL;
  v44 = 0;
  v46 = 4LL;
  v48 = 4LL;
  if ( a9 )
  {
    v33 = -1LL;
    do
      ++v33;
    while ( a9[v33] );
    v34 = v33 + 1;
  }
  else
  {
    v34 = 5;
  }
  v50 = v34;
  v51 = 0;
  v52 = &a10;
  v54 = a11;
  if ( !a9 )
    v32 = "NULL";
  v49 = v32;
  v55 = 2 * a10;
  v57 = &v36;
  v59 = &a13;
  v61 = &a14;
  v63 = &a15;
  v65 = &a16;
  v67 = &a17;
  v69 = &a18;
  v71 = &a19;
  v73 = a20;
  v75 = &a21;
  v77 = a22;
  v53 = 4LL;
  v78 = 2 * a21;
  v80 = &a23;
  v82 = a24;
  v56 = 0;
  v83 = 2 * a23;
  v85 = &a25;
  v87 = a26;
  v58 = 8LL;
  v88 = 2 * a25;
  v90 = &a27;
  v92 = a28;
  v60 = 8LL;
  v93 = 2 * a27;
  v95 = &a29;
  v62 = 4LL;
  v64 = 4LL;
  v66 = 8LL;
  v68 = 8LL;
  v70 = 4LL;
  v72 = 4LL;
  v74 = 16LL;
  v76 = 4LL;
  v79 = 0;
  v81 = 4LL;
  v84 = 0;
  v86 = 4LL;
  v89 = 0;
  v91 = 4LL;
  v94 = 0;
  v96 = 4LL;
  v98 = 4LL;
  v97 = &a30;
  v100 = 4LL;
  v99 = &a31;
  v101 = a32;
  v103 = 0;
  v102 = 2 * a31;
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &NTFS_READ_WRITE_FAILURE,
           0LL,
           0x1Eu,
           (PEVENT_DATA_DESCRIPTOR)v37);
}
