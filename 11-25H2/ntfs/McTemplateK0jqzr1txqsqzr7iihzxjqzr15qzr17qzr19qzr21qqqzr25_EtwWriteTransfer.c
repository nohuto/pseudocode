/*
 * XREFs of McTemplateK0jqzr1txqsqzr7iihzxjqzr15qzr17qzr19qzr21qqqzr25_EtwWriteTransfer @ 0x140052464
 * Callers:
 *     NtfsIoPerfLogFileObjectInfo @ 0x14027F240 (NtfsIoPerfLogFileObjectInfo.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002FD78 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0jqzr1txqsqzr7iihzxjqzr15qzr17qzr19qzr21qqqzr25_EtwWriteTransfer(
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
  const char *v30; // rdx
  const wchar_t *v31; // r8
  __int64 v32; // rcx
  __int64 v33; // rax
  int v34; // eax
  int v35; // ecx
  __int64 v37; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v38[16]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v39; // [rsp+50h] [rbp-B0h]
  __int64 v40; // [rsp+58h] [rbp-A8h]
  int *v41; // [rsp+60h] [rbp-A0h]
  __int64 v42; // [rsp+68h] [rbp-98h]
  __int64 v43; // [rsp+70h] [rbp-90h]
  int v44; // [rsp+78h] [rbp-88h]
  int v45; // [rsp+7Ch] [rbp-84h]
  char *v46; // [rsp+80h] [rbp-80h]
  __int64 v47; // [rsp+88h] [rbp-78h]
  char *v48; // [rsp+90h] [rbp-70h]
  __int64 v49; // [rsp+98h] [rbp-68h]
  char *v50; // [rsp+A0h] [rbp-60h]
  __int64 v51; // [rsp+A8h] [rbp-58h]
  const char *v52; // [rsp+B0h] [rbp-50h]
  int v53; // [rsp+B8h] [rbp-48h]
  int v54; // [rsp+BCh] [rbp-44h]
  int *v55; // [rsp+C0h] [rbp-40h]
  __int64 v56; // [rsp+C8h] [rbp-38h]
  __int64 v57; // [rsp+D0h] [rbp-30h]
  int v58; // [rsp+D8h] [rbp-28h]
  int v59; // [rsp+DCh] [rbp-24h]
  __int64 *v60; // [rsp+E0h] [rbp-20h]
  __int64 v61; // [rsp+E8h] [rbp-18h]
  char *v62; // [rsp+F0h] [rbp-10h]
  __int64 v63; // [rsp+F8h] [rbp-8h]
  char *v64; // [rsp+100h] [rbp+0h]
  __int64 v65; // [rsp+108h] [rbp+8h]
  const wchar_t *v66; // [rsp+110h] [rbp+10h]
  int v67; // [rsp+118h] [rbp+18h]
  int v68; // [rsp+11Ch] [rbp+1Ch]
  char *v69; // [rsp+120h] [rbp+20h]
  __int64 v70; // [rsp+128h] [rbp+28h]
  __int64 v71; // [rsp+130h] [rbp+30h]
  __int64 v72; // [rsp+138h] [rbp+38h]
  int *v73; // [rsp+140h] [rbp+40h]
  __int64 v74; // [rsp+148h] [rbp+48h]
  __int64 v75; // [rsp+150h] [rbp+50h]
  int v76; // [rsp+158h] [rbp+58h]
  int v77; // [rsp+15Ch] [rbp+5Ch]
  int *v78; // [rsp+160h] [rbp+60h]
  __int64 v79; // [rsp+168h] [rbp+68h]
  __int64 v80; // [rsp+170h] [rbp+70h]
  int v81; // [rsp+178h] [rbp+78h]
  int v82; // [rsp+17Ch] [rbp+7Ch]
  int *v83; // [rsp+180h] [rbp+80h]
  __int64 v84; // [rsp+188h] [rbp+88h]
  __int64 v85; // [rsp+190h] [rbp+90h]
  int v86; // [rsp+198h] [rbp+98h]
  int v87; // [rsp+19Ch] [rbp+9Ch]
  int *v88; // [rsp+1A0h] [rbp+A0h]
  __int64 v89; // [rsp+1A8h] [rbp+A8h]
  __int64 v90; // [rsp+1B0h] [rbp+B0h]
  int v91; // [rsp+1B8h] [rbp+B8h]
  int v92; // [rsp+1BCh] [rbp+BCh]
  char *v93; // [rsp+1C0h] [rbp+C0h]
  __int64 v94; // [rsp+1C8h] [rbp+C8h]
  char *v95; // [rsp+1D0h] [rbp+D0h]
  __int64 v96; // [rsp+1D8h] [rbp+D8h]
  int *v97; // [rsp+1E0h] [rbp+E0h]
  __int64 v98; // [rsp+1E8h] [rbp+E8h]
  __int64 v99; // [rsp+1F0h] [rbp+F0h]
  int v100; // [rsp+1F8h] [rbp+F8h]
  int v101; // [rsp+1FCh] [rbp+FCh]

  v30 = a10;
  v31 = a16;
  v41 = &a5;
  v32 = -1LL;
  v43 = a6;
  v37 = 0LL;
  v44 = 2 * a5;
  v46 = &a7;
  v48 = &a8;
  v50 = &a9;
  v39 = a4;
  v40 = 16LL;
  v42 = 4LL;
  v45 = 0;
  v47 = 4LL;
  v49 = 8LL;
  v51 = 4LL;
  if ( a10 )
  {
    v33 = -1LL;
    do
      ++v33;
    while ( a10[v33] );
    v34 = v33 + 1;
  }
  else
  {
    v34 = 5;
  }
  v53 = v34;
  v54 = 0;
  v55 = &a11;
  v57 = a12;
  if ( !a10 )
    v30 = "NULL";
  v52 = v30;
  v58 = 2 * a11;
  v60 = &v37;
  v62 = &a14;
  v64 = &a15;
  v56 = 4LL;
  v59 = 0;
  v61 = 8LL;
  v63 = 8LL;
  v65 = 2LL;
  if ( a16 )
  {
    do
      ++v32;
    while ( a16[v32] );
    v35 = 2 * v32 + 2;
  }
  else
  {
    v35 = 10;
  }
  v67 = v35;
  v68 = 0;
  if ( !a16 )
    v31 = L"NULL";
  v70 = 8LL;
  v66 = v31;
  v69 = &a17;
  v71 = a18;
  v72 = 16LL;
  v73 = &a19;
  v75 = a20;
  v74 = 4LL;
  v76 = 2 * a19;
  v78 = &a21;
  v80 = a22;
  v77 = 0;
  v81 = 2 * a21;
  v83 = &a23;
  v85 = a24;
  v79 = 4LL;
  v86 = 2 * a23;
  v88 = &a25;
  v90 = a26;
  v82 = 0;
  v91 = 2 * a25;
  v93 = &a27;
  v95 = &a28;
  v97 = &a29;
  v99 = a30;
  v84 = 4LL;
  v100 = 2 * a29;
  v87 = 0;
  v89 = 4LL;
  v92 = 0;
  v94 = 4LL;
  v96 = 4LL;
  v98 = 4LL;
  v101 = 0;
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &NTFS_HIGH_IO_LATENCY_NO_BYTES,
           0LL,
           0x1Cu,
           (PEVENT_DATA_DESCRIPTOR)v38);
}
