/*
 * XREFs of McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qtqzr18pqss_EtwWriteTransfer @ 0x140049144
 * Callers:
 *     NtfsPerformDismountOnVcb @ 0x1401888B0 (NtfsPerformDismountOnVcb.c)
 *     NtfsSendBeginDismountEvent @ 0x1402A6CB8 (NtfsSendBeginDismountEvent.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002FD78 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qtqzr18pqss_EtwWriteTransfer(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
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
        char a25,
        const char *a26,
        const char *a27)
{
  const char *v29; // rdx
  const char *v30; // r8
  __int64 v31; // rax
  __int64 v32; // rcx
  int v33; // ecx
  int v34; // eax
  __int64 v36; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v37[16]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v38; // [rsp+50h] [rbp-B0h]
  __int64 v39; // [rsp+58h] [rbp-A8h]
  unsigned __int16 *v40; // [rsp+60h] [rbp-A0h]
  __int64 v41; // [rsp+68h] [rbp-98h]
  __int64 v42; // [rsp+70h] [rbp-90h]
  int v43; // [rsp+78h] [rbp-88h]
  int v44; // [rsp+7Ch] [rbp-84h]
  unsigned __int16 *v45; // [rsp+80h] [rbp-80h]
  __int64 v46; // [rsp+88h] [rbp-78h]
  __int64 v47; // [rsp+90h] [rbp-70h]
  int v48; // [rsp+98h] [rbp-68h]
  int v49; // [rsp+9Ch] [rbp-64h]
  unsigned __int16 *v50; // [rsp+A0h] [rbp-60h]
  __int64 v51; // [rsp+A8h] [rbp-58h]
  __int64 v52; // [rsp+B0h] [rbp-50h]
  int v53; // [rsp+B8h] [rbp-48h]
  int v54; // [rsp+BCh] [rbp-44h]
  __int64 v55; // [rsp+C0h] [rbp-40h]
  __int64 v56; // [rsp+C8h] [rbp-38h]
  int *v57; // [rsp+D0h] [rbp-30h]
  __int64 v58; // [rsp+D8h] [rbp-28h]
  __int64 v59; // [rsp+E0h] [rbp-20h]
  int v60; // [rsp+E8h] [rbp-18h]
  int v61; // [rsp+ECh] [rbp-14h]
  int *v62; // [rsp+F0h] [rbp-10h]
  __int64 v63; // [rsp+F8h] [rbp-8h]
  __int64 v64; // [rsp+100h] [rbp+0h]
  int v65; // [rsp+108h] [rbp+8h]
  int v66; // [rsp+10Ch] [rbp+Ch]
  int *v67; // [rsp+110h] [rbp+10h]
  __int64 v68; // [rsp+118h] [rbp+18h]
  __int64 v69; // [rsp+120h] [rbp+20h]
  int v70; // [rsp+128h] [rbp+28h]
  int v71; // [rsp+12Ch] [rbp+2Ch]
  int *v72; // [rsp+130h] [rbp+30h]
  __int64 v73; // [rsp+138h] [rbp+38h]
  __int64 v74; // [rsp+140h] [rbp+40h]
  int v75; // [rsp+148h] [rbp+48h]
  int v76; // [rsp+14Ch] [rbp+4Ch]
  char *v77; // [rsp+150h] [rbp+50h]
  __int64 v78; // [rsp+158h] [rbp+58h]
  char *v79; // [rsp+160h] [rbp+60h]
  __int64 v80; // [rsp+168h] [rbp+68h]
  int *v81; // [rsp+170h] [rbp+70h]
  __int64 v82; // [rsp+178h] [rbp+78h]
  __int64 v83; // [rsp+180h] [rbp+80h]
  int v84; // [rsp+188h] [rbp+88h]
  int v85; // [rsp+18Ch] [rbp+8Ch]
  __int64 *v86; // [rsp+190h] [rbp+90h]
  __int64 v87; // [rsp+198h] [rbp+98h]
  char *v88; // [rsp+1A0h] [rbp+A0h]
  __int64 v89; // [rsp+1A8h] [rbp+A8h]
  const char *v90; // [rsp+1B0h] [rbp+B0h]
  int v91; // [rsp+1B8h] [rbp+B8h]
  int v92; // [rsp+1BCh] [rbp+BCh]
  const char *v93; // [rsp+1C0h] [rbp+C0h]
  int v94; // [rsp+1C8h] [rbp+C8h]
  int v95; // [rsp+1CCh] [rbp+CCh]

  v38 = a4;
  v36 = 0LL;
  v40 = &a5;
  v29 = a27;
  v30 = a26;
  v42 = a6;
  v39 = 16LL;
  v43 = 2 * a5;
  v45 = &a7;
  v47 = a8;
  v41 = 2LL;
  v48 = 2 * a7;
  v50 = &a9;
  v52 = a10;
  v44 = 0;
  v53 = 2 * a9;
  v55 = a11;
  v57 = &a12;
  v59 = a13;
  v46 = 2LL;
  v60 = 2 * a12;
  v62 = &a14;
  v64 = a15;
  v49 = 0;
  v65 = 2 * a14;
  v67 = &a16;
  v69 = a17;
  v51 = 2LL;
  v70 = 2 * a16;
  v72 = &a18;
  v74 = a19;
  v54 = 0;
  v75 = 2 * a18;
  v77 = &a20;
  v79 = &a21;
  v56 = 16LL;
  v58 = 4LL;
  v61 = 0;
  v63 = 4LL;
  v66 = 0;
  v68 = 4LL;
  v71 = 0;
  v73 = 4LL;
  v76 = 0;
  v78 = 4LL;
  v80 = 4LL;
  v81 = &a22;
  v83 = a23;
  v82 = 4LL;
  v84 = 2 * a22;
  v86 = &v36;
  v88 = &a25;
  v31 = -1LL;
  v85 = 0;
  v87 = 8LL;
  v89 = 4LL;
  if ( a26 )
  {
    v32 = -1LL;
    do
      ++v32;
    while ( a26[v32] );
    v33 = v32 + 1;
  }
  else
  {
    v33 = 5;
  }
  v91 = v33;
  v92 = 0;
  if ( !a26 )
    v30 = "NULL";
  v90 = v30;
  if ( a27 )
  {
    do
      ++v31;
    while ( a27[v31] );
    v34 = v31 + 1;
  }
  else
  {
    v34 = 5;
  }
  v94 = v34;
  v95 = 0;
  if ( !a27 )
    v29 = "NULL";
  v93 = v29;
  return McGenEventWrite_EtwWriteTransfer(NtfsGeneralEventProvider_Context, a2, a3, 0x19u, (PEVENT_DATA_DESCRIPTOR)v37);
}
