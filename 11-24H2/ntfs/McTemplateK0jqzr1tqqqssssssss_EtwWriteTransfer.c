/*
 * XREFs of McTemplateK0jqzr1tqqqssssssss_EtwWriteTransfer @ 0x140051ED0
 * Callers:
 *     NtfsTelemetryPeriodicDeleteFileSummary @ 0x1401001F4 (NtfsTelemetryPeriodicDeleteFileSummary.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002FD78 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0jqzr1tqqqssssssss_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        char a7,
        char a8,
        char a9,
        char a10,
        const char *a11,
        const char *a12,
        const char *a13,
        const char *a14,
        const char *a15,
        const char *a16,
        const char *a17,
        const char *a18)
{
  const char *v18; // r8
  const char *v19; // r14
  const char *v20; // rdi
  const char *v21; // rsi
  const char *v22; // rbx
  const char *v23; // r11
  const char *v24; // r10
  const char *v25; // rdx
  __int64 v26; // rax
  __int64 v27; // rcx
  int v28; // ecx
  __int64 v29; // rcx
  int v30; // ecx
  __int64 v31; // rcx
  int v32; // ecx
  __int64 v33; // rcx
  int v34; // ecx
  __int64 v35; // rcx
  int v36; // ecx
  __int64 v37; // rcx
  int v38; // ecx
  __int64 v39; // rcx
  int v40; // ecx
  int v41; // eax
  _BYTE v43[16]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v44; // [rsp+48h] [rbp-C0h]
  __int64 v45; // [rsp+50h] [rbp-B8h]
  int *v46; // [rsp+58h] [rbp-B0h]
  __int64 v47; // [rsp+60h] [rbp-A8h]
  __int64 v48; // [rsp+68h] [rbp-A0h]
  __int64 v49; // [rsp+70h] [rbp-98h]
  char *v50; // [rsp+78h] [rbp-90h]
  __int64 v51; // [rsp+80h] [rbp-88h]
  char *v52; // [rsp+88h] [rbp-80h]
  __int64 v53; // [rsp+90h] [rbp-78h]
  char *v54; // [rsp+98h] [rbp-70h]
  __int64 v55; // [rsp+A0h] [rbp-68h]
  char *v56; // [rsp+A8h] [rbp-60h]
  __int64 v57; // [rsp+B0h] [rbp-58h]
  const char *v58; // [rsp+B8h] [rbp-50h]
  int v59; // [rsp+C0h] [rbp-48h]
  int v60; // [rsp+C4h] [rbp-44h]
  const char *v61; // [rsp+C8h] [rbp-40h]
  int v62; // [rsp+D0h] [rbp-38h]
  int v63; // [rsp+D4h] [rbp-34h]
  const char *v64; // [rsp+D8h] [rbp-30h]
  int v65; // [rsp+E0h] [rbp-28h]
  int v66; // [rsp+E4h] [rbp-24h]
  const char *v67; // [rsp+E8h] [rbp-20h]
  int v68; // [rsp+F0h] [rbp-18h]
  int v69; // [rsp+F4h] [rbp-14h]
  const char *v70; // [rsp+F8h] [rbp-10h]
  int v71; // [rsp+100h] [rbp-8h]
  int v72; // [rsp+104h] [rbp-4h]
  const char *v73; // [rsp+108h] [rbp+0h]
  int v74; // [rsp+110h] [rbp+8h]
  int v75; // [rsp+114h] [rbp+Ch]
  const char *v76; // [rsp+118h] [rbp+10h]
  int v77; // [rsp+120h] [rbp+18h]
  int v78; // [rsp+124h] [rbp+1Ch]
  const char *v79; // [rsp+128h] [rbp+20h]
  int v80; // [rsp+130h] [rbp+28h]
  int v81; // [rsp+134h] [rbp+2Ch]

  v18 = a11;
  v19 = a18;
  v20 = a17;
  v21 = a16;
  v22 = a15;
  v23 = a14;
  v24 = a13;
  v25 = a12;
  v46 = &a5;
  v48 = a6;
  v44 = a4;
  v49 = (unsigned int)(2 * a5);
  v45 = 16LL;
  v50 = &a7;
  v52 = &a8;
  v54 = &a9;
  v47 = 4LL;
  v56 = &a10;
  v26 = -1LL;
  v51 = 4LL;
  v53 = 4LL;
  v55 = 4LL;
  v57 = 4LL;
  if ( a11 )
  {
    v27 = -1LL;
    do
      ++v27;
    while ( a11[v27] );
    v28 = v27 + 1;
  }
  else
  {
    v28 = 5;
  }
  v59 = v28;
  v60 = 0;
  if ( !a11 )
    v18 = "NULL";
  v58 = v18;
  if ( a12 )
  {
    v29 = -1LL;
    do
      ++v29;
    while ( a12[v29] );
    v30 = v29 + 1;
  }
  else
  {
    v30 = 5;
  }
  v62 = v30;
  v63 = 0;
  if ( !a12 )
    v25 = "NULL";
  v61 = v25;
  if ( a13 )
  {
    v31 = -1LL;
    do
      ++v31;
    while ( a13[v31] );
    v32 = v31 + 1;
  }
  else
  {
    v32 = 5;
  }
  v65 = v32;
  v66 = 0;
  if ( !a13 )
    v24 = "NULL";
  v64 = v24;
  if ( a14 )
  {
    v33 = -1LL;
    do
      ++v33;
    while ( a14[v33] );
    v34 = v33 + 1;
  }
  else
  {
    v34 = 5;
  }
  v68 = v34;
  v69 = 0;
  if ( !a14 )
    v23 = "NULL";
  v67 = v23;
  if ( a15 )
  {
    v35 = -1LL;
    do
      ++v35;
    while ( a15[v35] );
    v36 = v35 + 1;
  }
  else
  {
    v36 = 5;
  }
  v71 = v36;
  v72 = 0;
  if ( !a15 )
    v22 = "NULL";
  v70 = v22;
  if ( a16 )
  {
    v37 = -1LL;
    do
      ++v37;
    while ( a16[v37] );
    v38 = v37 + 1;
  }
  else
  {
    v38 = 5;
  }
  v74 = v38;
  v75 = 0;
  if ( !a16 )
    v21 = "NULL";
  v73 = v21;
  if ( a17 )
  {
    v39 = -1LL;
    do
      ++v39;
    while ( a17[v39] );
    v40 = v39 + 1;
  }
  else
  {
    v40 = 5;
  }
  v77 = v40;
  v78 = 0;
  if ( !a17 )
    v20 = "NULL";
  v76 = v20;
  if ( a18 )
  {
    do
      ++v26;
    while ( a18[v26] );
    v41 = v26 + 1;
  }
  else
  {
    v41 = 5;
  }
  v80 = v41;
  v81 = 0;
  if ( !a18 )
    v19 = "NULL";
  v79 = v19;
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &NTFS_DELETE_FILE_SUMMARY,
           0LL,
           0x10u,
           (PEVENT_DATA_DESCRIPTOR)v43);
}
