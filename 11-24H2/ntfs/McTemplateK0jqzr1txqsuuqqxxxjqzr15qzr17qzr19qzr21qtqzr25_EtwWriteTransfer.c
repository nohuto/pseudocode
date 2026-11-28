/*
 * XREFs of McTemplateK0jqzr1txqsuuqqxxxjqzr15qzr17qzr19qzr21qtqzr25_EtwWriteTransfer @ 0x14004E990
 * Callers:
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002FD78 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0jqzr1txqsuuqqxxxjqzr15qzr17qzr19qzr21qtqzr25_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        char a7,
        __int64 a8,
        char a9,
        const char *a10,
        char a11,
        char a12,
        char a13,
        __int64 a14,
        char a15,
        char a16,
        char a17,
        __int64 a18,
        int a19,
        __int64 a20,
        int a21,
        __int64 a22,
        int a23,
        __int64 a24,
        int a25,
        __int64 a26,
        char a27,
        char a28,
        int a29,
        __int64 a30)
{
  const char *v30; // rcx
  __int64 v31; // rax
  int v32; // eax
  int v34; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v35; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v36[16]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v37; // [rsp+50h] [rbp-B0h]
  __int64 v38; // [rsp+58h] [rbp-A8h]
  int *v39; // [rsp+60h] [rbp-A0h]
  __int64 v40; // [rsp+68h] [rbp-98h]
  __int64 v41; // [rsp+70h] [rbp-90h]
  int v42; // [rsp+78h] [rbp-88h]
  int v43; // [rsp+7Ch] [rbp-84h]
  char *v44; // [rsp+80h] [rbp-80h]
  __int64 v45; // [rsp+88h] [rbp-78h]
  __int64 *v46; // [rsp+90h] [rbp-70h]
  __int64 v47; // [rsp+98h] [rbp-68h]
  char *v48; // [rsp+A0h] [rbp-60h]
  __int64 v49; // [rsp+A8h] [rbp-58h]
  const char *v50; // [rsp+B0h] [rbp-50h]
  int v51; // [rsp+B8h] [rbp-48h]
  int v52; // [rsp+BCh] [rbp-44h]
  char *v53; // [rsp+C0h] [rbp-40h]
  __int64 v54; // [rsp+C8h] [rbp-38h]
  char *v55; // [rsp+D0h] [rbp-30h]
  __int64 v56; // [rsp+D8h] [rbp-28h]
  char *v57; // [rsp+E0h] [rbp-20h]
  __int64 v58; // [rsp+E8h] [rbp-18h]
  int *v59; // [rsp+F0h] [rbp-10h]
  __int64 v60; // [rsp+F8h] [rbp-8h]
  char *v61; // [rsp+100h] [rbp+0h]
  __int64 v62; // [rsp+108h] [rbp+8h]
  char *v63; // [rsp+110h] [rbp+10h]
  __int64 v64; // [rsp+118h] [rbp+18h]
  char *v65; // [rsp+120h] [rbp+20h]
  __int64 v66; // [rsp+128h] [rbp+28h]
  __int64 v67; // [rsp+130h] [rbp+30h]
  __int64 v68; // [rsp+138h] [rbp+38h]
  int *v69; // [rsp+140h] [rbp+40h]
  __int64 v70; // [rsp+148h] [rbp+48h]
  __int64 v71; // [rsp+150h] [rbp+50h]
  int v72; // [rsp+158h] [rbp+58h]
  int v73; // [rsp+15Ch] [rbp+5Ch]
  int *v74; // [rsp+160h] [rbp+60h]
  __int64 v75; // [rsp+168h] [rbp+68h]
  __int64 v76; // [rsp+170h] [rbp+70h]
  int v77; // [rsp+178h] [rbp+78h]
  int v78; // [rsp+17Ch] [rbp+7Ch]
  int *v79; // [rsp+180h] [rbp+80h]
  __int64 v80; // [rsp+188h] [rbp+88h]
  __int64 v81; // [rsp+190h] [rbp+90h]
  int v82; // [rsp+198h] [rbp+98h]
  int v83; // [rsp+19Ch] [rbp+9Ch]
  int *v84; // [rsp+1A0h] [rbp+A0h]
  __int64 v85; // [rsp+1A8h] [rbp+A8h]
  __int64 v86; // [rsp+1B0h] [rbp+B0h]
  int v87; // [rsp+1B8h] [rbp+B8h]
  int v88; // [rsp+1BCh] [rbp+BCh]
  char *v89; // [rsp+1C0h] [rbp+C0h]
  __int64 v90; // [rsp+1C8h] [rbp+C8h]
  char *v91; // [rsp+1D0h] [rbp+D0h]
  __int64 v92; // [rsp+1D8h] [rbp+D8h]
  int *v93; // [rsp+1E0h] [rbp+E0h]
  __int64 v94; // [rsp+1E8h] [rbp+E8h]
  __int64 v95; // [rsp+1F0h] [rbp+F0h]
  int v96; // [rsp+1F8h] [rbp+F8h]
  int v97; // [rsp+1FCh] [rbp+FCh]

  v30 = a10;
  v39 = &a5;
  v41 = a6;
  v34 = 32;
  v42 = 2 * a5;
  v44 = &a7;
  v46 = &v35;
  v48 = &a9;
  v35 = 30000LL;
  v37 = a4;
  v38 = 16LL;
  v40 = 4LL;
  v43 = 0;
  v45 = 4LL;
  v47 = 8LL;
  v49 = 4LL;
  if ( a10 )
  {
    v31 = -1LL;
    do
      ++v31;
    while ( a10[v31] );
    v32 = v31 + 1;
  }
  else
  {
    v32 = 5;
  }
  v51 = v32;
  v52 = 0;
  v53 = &a11;
  v54 = 1LL;
  v55 = &a12;
  if ( !a10 )
    v30 = "NULL";
  v50 = v30;
  v57 = &a13;
  v59 = &v34;
  v61 = &a15;
  v63 = &a16;
  v65 = &a17;
  v67 = a18;
  v69 = &a19;
  v71 = a20;
  v56 = 1LL;
  v72 = 2 * a19;
  v74 = &a21;
  v76 = a22;
  v58 = 4LL;
  v77 = 2 * a21;
  v79 = &a23;
  v81 = a24;
  v60 = 4LL;
  v82 = 2 * a23;
  v84 = &a25;
  v86 = a26;
  v62 = 8LL;
  v87 = 2 * a25;
  v89 = &a27;
  v91 = &a28;
  v93 = &a29;
  v95 = a30;
  v64 = 8LL;
  v96 = 2 * a29;
  v66 = 8LL;
  v68 = 16LL;
  v70 = 4LL;
  v73 = 0;
  v75 = 4LL;
  v78 = 0;
  v80 = 4LL;
  v83 = 0;
  v85 = 4LL;
  v88 = 0;
  v90 = 4LL;
  v92 = 4LL;
  v94 = 4LL;
  v97 = 0;
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &NTFS_HIGH_EX_RESOURCE_DURATION,
           0LL,
           0x1Cu,
           (PEVENT_DATA_DESCRIPTOR)v36);
}
