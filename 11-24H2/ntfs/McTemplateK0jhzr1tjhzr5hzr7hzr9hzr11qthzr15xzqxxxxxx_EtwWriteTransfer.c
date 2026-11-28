/*
 * XREFs of McTemplateK0jhzr1tjhzr5hzr7hzr9hzr11qthzr15xzqxxxxxx_EtwWriteTransfer @ 0x14002DEB4
 * Callers:
 *     NtfsIoPerfWriteVcbSummaryToEventLog @ 0x140228A80 (NtfsIoPerfWriteVcbSummaryToEventLog.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002FD78 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 */

__int64 __fastcall McTemplateK0jhzr1tjhzr5hzr7hzr9hzr11qthzr15xzqxxxxxx_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int16 a5,
        __int64 a6,
        char a7,
        __int64 a8,
        unsigned __int16 a9,
        __int64 a10,
        unsigned __int16 a11,
        __int64 a12,
        unsigned __int16 a13,
        __int64 a14,
        unsigned __int16 a15,
        __int64 a16,
        char a17,
        char a18,
        unsigned __int16 a19,
        __int64 a20,
        char a21,
        const wchar_t *a22,
        char a23,
        char a24,
        char a25,
        char a26,
        char a27,
        char a28,
        char a29)
{
  const wchar_t *v29; // rcx
  __int64 v30; // rax
  int v31; // eax
  _BYTE v33[16]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v34; // [rsp+40h] [rbp-C0h]
  __int64 v35; // [rsp+48h] [rbp-B8h]
  unsigned __int16 *v36; // [rsp+50h] [rbp-B0h]
  __int64 v37; // [rsp+58h] [rbp-A8h]
  __int64 v38; // [rsp+60h] [rbp-A0h]
  int v39; // [rsp+68h] [rbp-98h]
  int v40; // [rsp+6Ch] [rbp-94h]
  char *v41; // [rsp+70h] [rbp-90h]
  __int64 v42; // [rsp+78h] [rbp-88h]
  __int64 v43; // [rsp+80h] [rbp-80h]
  __int64 v44; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v45; // [rsp+90h] [rbp-70h]
  __int64 v46; // [rsp+98h] [rbp-68h]
  __int64 v47; // [rsp+A0h] [rbp-60h]
  int v48; // [rsp+A8h] [rbp-58h]
  int v49; // [rsp+ACh] [rbp-54h]
  unsigned __int16 *v50; // [rsp+B0h] [rbp-50h]
  __int64 v51; // [rsp+B8h] [rbp-48h]
  __int64 v52; // [rsp+C0h] [rbp-40h]
  int v53; // [rsp+C8h] [rbp-38h]
  int v54; // [rsp+CCh] [rbp-34h]
  unsigned __int16 *v55; // [rsp+D0h] [rbp-30h]
  __int64 v56; // [rsp+D8h] [rbp-28h]
  __int64 v57; // [rsp+E0h] [rbp-20h]
  int v58; // [rsp+E8h] [rbp-18h]
  int v59; // [rsp+ECh] [rbp-14h]
  unsigned __int16 *v60; // [rsp+F0h] [rbp-10h]
  __int64 v61; // [rsp+F8h] [rbp-8h]
  __int64 v62; // [rsp+100h] [rbp+0h]
  int v63; // [rsp+108h] [rbp+8h]
  int v64; // [rsp+10Ch] [rbp+Ch]
  char *v65; // [rsp+110h] [rbp+10h]
  __int64 v66; // [rsp+118h] [rbp+18h]
  char *v67; // [rsp+120h] [rbp+20h]
  __int64 v68; // [rsp+128h] [rbp+28h]
  unsigned __int16 *v69; // [rsp+130h] [rbp+30h]
  __int64 v70; // [rsp+138h] [rbp+38h]
  __int64 v71; // [rsp+140h] [rbp+40h]
  int v72; // [rsp+148h] [rbp+48h]
  int v73; // [rsp+14Ch] [rbp+4Ch]
  char *v74; // [rsp+150h] [rbp+50h]
  __int64 v75; // [rsp+158h] [rbp+58h]
  const wchar_t *v76; // [rsp+160h] [rbp+60h]
  int v77; // [rsp+168h] [rbp+68h]
  int v78; // [rsp+16Ch] [rbp+6Ch]
  char *v79; // [rsp+170h] [rbp+70h]
  __int64 v80; // [rsp+178h] [rbp+78h]
  char *v81; // [rsp+180h] [rbp+80h]
  __int64 v82; // [rsp+188h] [rbp+88h]
  char *v83; // [rsp+190h] [rbp+90h]
  __int64 v84; // [rsp+198h] [rbp+98h]
  char *v85; // [rsp+1A0h] [rbp+A0h]
  __int64 v86; // [rsp+1A8h] [rbp+A8h]
  char *v87; // [rsp+1B0h] [rbp+B0h]
  __int64 v88; // [rsp+1B8h] [rbp+B8h]
  char *v89; // [rsp+1C0h] [rbp+C0h]
  __int64 v90; // [rsp+1C8h] [rbp+C8h]
  char *v91; // [rsp+1D0h] [rbp+D0h]
  __int64 v92; // [rsp+1D8h] [rbp+D8h]

  v29 = a22;
  v36 = &a5;
  v38 = a6;
  v34 = a4;
  v39 = 2 * a5;
  v35 = 16LL;
  v41 = &a7;
  v43 = a8;
  v45 = &a9;
  v47 = a10;
  v37 = 2LL;
  v48 = 2 * a9;
  v50 = &a11;
  v52 = a12;
  v40 = 0;
  v53 = 2 * a11;
  v55 = &a13;
  v57 = a14;
  v42 = 4LL;
  v58 = 2 * a13;
  v60 = &a15;
  v62 = a16;
  v44 = 16LL;
  v63 = 2 * a15;
  v65 = &a17;
  v67 = &a18;
  v69 = &a19;
  v71 = a20;
  v46 = 2LL;
  v72 = 2 * a19;
  v74 = &a21;
  v49 = 0;
  v51 = 2LL;
  v54 = 0;
  v56 = 2LL;
  v59 = 0;
  v61 = 2LL;
  v64 = 0;
  v66 = 4LL;
  v68 = 4LL;
  v70 = 2LL;
  v73 = 0;
  v75 = 8LL;
  if ( a22 )
  {
    v30 = -1LL;
    do
      ++v30;
    while ( a22[v30] );
    v31 = 2 * v30 + 2;
  }
  else
  {
    v31 = 10;
  }
  v77 = v31;
  v78 = 0;
  v80 = 4LL;
  v79 = &a23;
  if ( !a22 )
    v29 = L"NULL";
  v76 = v29;
  v81 = &a24;
  v82 = 8LL;
  v83 = &a25;
  v84 = 8LL;
  v85 = &a26;
  v86 = 8LL;
  v87 = &a27;
  v88 = 8LL;
  v89 = &a28;
  v91 = &a29;
  v90 = 8LL;
  v92 = 8LL;
  return McGenEventWrite_EtwWriteTransfer(&NtfsGeneralEventProvider_Context, &NTFS_VCB_LOCK_SUMMARY, 0LL, 27LL, v33);
}
