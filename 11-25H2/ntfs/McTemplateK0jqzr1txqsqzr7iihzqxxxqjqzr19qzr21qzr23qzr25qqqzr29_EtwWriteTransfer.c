/*
 * XREFs of McTemplateK0jqzr1txqsqzr7iihzqxxxqjqzr19qzr21qzr23qzr25qqqzr29_EtwWriteTransfer @ 0x1400316F0
 * Callers:
 *     NtfsIoPerfLogFileObjectInfo @ 0x14027F240 (NtfsIoPerfLogFileObjectInfo.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002FD78 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0jqzr1txqsqzr7iihzqxxxqjqzr19qzr21qzr23qzr25qqqzr29_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        char a7,
        char a8,
        char a9,
        const char *a10,
        int a11,
        __int64 a12,
        int a13,
        char a14,
        char a15,
        const wchar_t *a16,
        char a17,
        char a18,
        char a19,
        char a20,
        char a21,
        __int64 a22,
        int a23,
        __int64 a24,
        int a25,
        __int64 a26,
        int a27,
        __int64 a28,
        int a29,
        __int64 a30,
        char a31,
        char a32,
        int a33,
        __int64 a34)
{
  const char *v34; // rdx
  const wchar_t *v35; // r8
  __int64 v36; // rcx
  __int64 v37; // rax
  int v38; // eax
  int v39; // ecx
  __int64 v41; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v42[16]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v43; // [rsp+50h] [rbp-B0h]
  __int64 v44; // [rsp+58h] [rbp-A8h]
  int *v45; // [rsp+60h] [rbp-A0h]
  __int64 v46; // [rsp+68h] [rbp-98h]
  __int64 v47; // [rsp+70h] [rbp-90h]
  int v48; // [rsp+78h] [rbp-88h]
  int v49; // [rsp+7Ch] [rbp-84h]
  char *v50; // [rsp+80h] [rbp-80h]
  __int64 v51; // [rsp+88h] [rbp-78h]
  char *v52; // [rsp+90h] [rbp-70h]
  __int64 v53; // [rsp+98h] [rbp-68h]
  char *v54; // [rsp+A0h] [rbp-60h]
  __int64 v55; // [rsp+A8h] [rbp-58h]
  const char *v56; // [rsp+B0h] [rbp-50h]
  int v57; // [rsp+B8h] [rbp-48h]
  int v58; // [rsp+BCh] [rbp-44h]
  int *v59; // [rsp+C0h] [rbp-40h]
  __int64 v60; // [rsp+C8h] [rbp-38h]
  __int64 v61; // [rsp+D0h] [rbp-30h]
  int v62; // [rsp+D8h] [rbp-28h]
  int v63; // [rsp+DCh] [rbp-24h]
  __int64 *v64; // [rsp+E0h] [rbp-20h]
  __int64 v65; // [rsp+E8h] [rbp-18h]
  char *v66; // [rsp+F0h] [rbp-10h]
  __int64 v67; // [rsp+F8h] [rbp-8h]
  char *v68; // [rsp+100h] [rbp+0h]
  __int64 v69; // [rsp+108h] [rbp+8h]
  const wchar_t *v70; // [rsp+110h] [rbp+10h]
  int v71; // [rsp+118h] [rbp+18h]
  int v72; // [rsp+11Ch] [rbp+1Ch]
  char *v73; // [rsp+120h] [rbp+20h]
  __int64 v74; // [rsp+128h] [rbp+28h]
  char *v75; // [rsp+130h] [rbp+30h]
  __int64 v76; // [rsp+138h] [rbp+38h]
  char *v77; // [rsp+140h] [rbp+40h]
  __int64 v78; // [rsp+148h] [rbp+48h]
  char *v79; // [rsp+150h] [rbp+50h]
  __int64 v80; // [rsp+158h] [rbp+58h]
  char *v81; // [rsp+160h] [rbp+60h]
  __int64 v82; // [rsp+168h] [rbp+68h]
  __int64 v83; // [rsp+170h] [rbp+70h]
  __int64 v84; // [rsp+178h] [rbp+78h]
  int *v85; // [rsp+180h] [rbp+80h]
  __int64 v86; // [rsp+188h] [rbp+88h]
  __int64 v87; // [rsp+190h] [rbp+90h]
  int v88; // [rsp+198h] [rbp+98h]
  int v89; // [rsp+19Ch] [rbp+9Ch]
  int *v90; // [rsp+1A0h] [rbp+A0h]
  __int64 v91; // [rsp+1A8h] [rbp+A8h]
  __int64 v92; // [rsp+1B0h] [rbp+B0h]
  int v93; // [rsp+1B8h] [rbp+B8h]
  int v94; // [rsp+1BCh] [rbp+BCh]
  int *v95; // [rsp+1C0h] [rbp+C0h]
  __int64 v96; // [rsp+1C8h] [rbp+C8h]
  __int64 v97; // [rsp+1D0h] [rbp+D0h]
  int v98; // [rsp+1D8h] [rbp+D8h]
  int v99; // [rsp+1DCh] [rbp+DCh]
  int *v100; // [rsp+1E0h] [rbp+E0h]
  __int64 v101; // [rsp+1E8h] [rbp+E8h]
  __int64 v102; // [rsp+1F0h] [rbp+F0h]
  int v103; // [rsp+1F8h] [rbp+F8h]
  int v104; // [rsp+1FCh] [rbp+FCh]
  char *v105; // [rsp+200h] [rbp+100h]
  __int64 v106; // [rsp+208h] [rbp+108h]
  char *v107; // [rsp+210h] [rbp+110h]
  __int64 v108; // [rsp+218h] [rbp+118h]
  int *v109; // [rsp+220h] [rbp+120h]
  __int64 v110; // [rsp+228h] [rbp+128h]
  __int64 v111; // [rsp+230h] [rbp+130h]
  int v112; // [rsp+238h] [rbp+138h]
  int v113; // [rsp+23Ch] [rbp+13Ch]

  v34 = a10;
  v35 = a16;
  v45 = &a5;
  v36 = -1LL;
  v47 = a6;
  v41 = 0LL;
  v48 = 2 * a5;
  v50 = &a7;
  v52 = &a8;
  v54 = &a9;
  v43 = a4;
  v44 = 16LL;
  v46 = 4LL;
  v49 = 0;
  v51 = 4LL;
  v53 = 8LL;
  v55 = 4LL;
  if ( a10 )
  {
    v37 = -1LL;
    do
      ++v37;
    while ( a10[v37] );
    v38 = v37 + 1;
  }
  else
  {
    v38 = 5;
  }
  v57 = v38;
  v58 = 0;
  v59 = &a11;
  v61 = a12;
  if ( !a10 )
    v34 = "NULL";
  v56 = v34;
  v62 = 2 * a11;
  v64 = &v41;
  v66 = &a14;
  v68 = &a15;
  v60 = 4LL;
  v63 = 0;
  v65 = 8LL;
  v67 = 8LL;
  v69 = 2LL;
  if ( a16 )
  {
    do
      ++v36;
    while ( a16[v36] );
    v39 = 2 * v36 + 2;
  }
  else
  {
    v39 = 10;
  }
  v71 = v39;
  v72 = 0;
  if ( !a16 )
    v35 = L"NULL";
  v74 = 4LL;
  v70 = v35;
  v73 = &a17;
  v76 = 8LL;
  v75 = &a18;
  v78 = 8LL;
  v77 = &a19;
  v80 = 8LL;
  v79 = &a20;
  v81 = &a21;
  v83 = a22;
  v85 = &a23;
  v87 = a24;
  v82 = 4LL;
  v88 = 2 * a23;
  v90 = &a25;
  v92 = a26;
  v84 = 16LL;
  v93 = 2 * a25;
  v95 = &a27;
  v97 = a28;
  v86 = 4LL;
  v98 = 2 * a27;
  v100 = &a29;
  v102 = a30;
  v89 = 0;
  v103 = 2 * a29;
  v105 = &a31;
  v107 = &a32;
  v109 = &a33;
  v111 = a34;
  v91 = 4LL;
  v112 = 2 * a33;
  v94 = 0;
  v96 = 4LL;
  v99 = 0;
  v101 = 4LL;
  v104 = 0;
  v106 = 4LL;
  v108 = 4LL;
  v110 = 4LL;
  v113 = 0;
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &NTFS_HIGH_IO_LATENCY,
           0LL,
           0x20u,
           (PEVENT_DATA_DESCRIPTOR)v42);
}
