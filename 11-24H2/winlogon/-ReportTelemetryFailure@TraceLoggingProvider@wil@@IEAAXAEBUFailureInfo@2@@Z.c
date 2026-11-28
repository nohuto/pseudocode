/*
 * XREFs of ?ReportTelemetryFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z @ 0x14003646C
 * Callers:
 *     ?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z @ 0x140036430 (-OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 */

void __fastcall wil::TraceLoggingProvider::ReportTelemetryFailure(
        wil::TraceLoggingProvider *this,
        const struct wil::FailureInfo *a2)
{
  __int64 v2; // rdi
  const BYTE *v3; // r8
  const unsigned __int16 *v4; // r9
  const BYTE *v5; // r10
  const unsigned __int16 *v6; // r11
  const unsigned __int16 *v7; // rbx
  const BYTE *v8; // rsi
  const unsigned __int16 *v9; // r14
  const unsigned __int16 *v10; // r15
  __int64 v11; // rax
  __int64 v12; // rcx
  int v13; // ecx
  __int64 v14; // rcx
  int v15; // ecx
  __int64 v16; // rcx
  int v17; // ecx
  __int64 v18; // rcx
  int v19; // ecx
  __int64 v20; // rcx
  int v21; // ecx
  __int64 v22; // rcx
  int v23; // ecx
  __int64 v24; // rcx
  int v25; // ecx
  int v26; // eax
  int v27; // [rsp+38h] [rbp-D0h] BYREF
  int v28; // [rsp+3Ch] [rbp-CCh] BYREF
  int v29; // [rsp+40h] [rbp-C8h] BYREF
  int v30; // [rsp+44h] [rbp-C4h] BYREF
  int v31; // [rsp+48h] [rbp-C0h] BYREF
  _DWORD v32[3]; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v33; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v34; // [rsp+60h] [rbp-A8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int16 *UserData; // [rsp+78h] [rbp-90h] BYREF
  int v37; // [rsp+80h] [rbp-88h]
  int v38; // [rsp+84h] [rbp-84h]
  void *v39; // [rsp+88h] [rbp-80h]
  int v40; // [rsp+90h] [rbp-78h]
  int v41; // [rsp+94h] [rbp-74h]
  __int64 *v42; // [rsp+98h] [rbp-70h]
  __int64 v43; // [rsp+A0h] [rbp-68h]
  __int64 *v44; // [rsp+A8h] [rbp-60h]
  __int64 v45; // [rsp+B0h] [rbp-58h]
  _DWORD *v46; // [rsp+B8h] [rbp-50h]
  __int64 v47; // [rsp+C0h] [rbp-48h]
  const unsigned __int16 *v48; // [rsp+C8h] [rbp-40h]
  int v49; // [rsp+D0h] [rbp-38h]
  int v50; // [rsp+D4h] [rbp-34h]
  int *v51; // [rsp+D8h] [rbp-30h]
  __int64 v52; // [rsp+E0h] [rbp-28h]
  const unsigned __int16 *v53; // [rsp+E8h] [rbp-20h]
  int v54; // [rsp+F0h] [rbp-18h]
  int v55; // [rsp+F4h] [rbp-14h]
  int *v56; // [rsp+F8h] [rbp-10h]
  __int64 v57; // [rsp+100h] [rbp-8h]
  const BYTE *v58; // [rsp+108h] [rbp+0h]
  int v59; // [rsp+110h] [rbp+8h]
  int v60; // [rsp+114h] [rbp+Ch]
  int *v61; // [rsp+118h] [rbp+10h]
  __int64 v62; // [rsp+120h] [rbp+18h]
  const unsigned __int16 *v63; // [rsp+128h] [rbp+20h]
  int v64; // [rsp+130h] [rbp+28h]
  int v65; // [rsp+134h] [rbp+2Ch]
  int *v66; // [rsp+138h] [rbp+30h]
  __int64 v67; // [rsp+140h] [rbp+38h]
  const unsigned __int16 *v68; // [rsp+148h] [rbp+40h]
  int v69; // [rsp+150h] [rbp+48h]
  int v70; // [rsp+154h] [rbp+4Ch]
  const BYTE *v71; // [rsp+158h] [rbp+50h]
  int v72; // [rsp+160h] [rbp+58h]
  int v73; // [rsp+164h] [rbp+5Ch]
  int *v74; // [rsp+168h] [rbp+60h]
  __int64 v75; // [rsp+170h] [rbp+68h]
  const unsigned __int16 *v76; // [rsp+178h] [rbp+70h]
  int v77; // [rsp+180h] [rbp+78h]
  int v78; // [rsp+184h] [rbp+7Ch]
  const BYTE *v79; // [rsp+188h] [rbp+80h]
  int v80; // [rsp+190h] [rbp+88h]
  int v81; // [rsp+194h] [rbp+8Ch]

  v2 = *((_QWORD *)this + 1);
  if ( *(_DWORD *)v2 > 2u
    && (*(_QWORD *)(v2 + 16) & 0x200000000000LL) != 0
    && (*(_QWORD *)(v2 + 24) & 0x200000000000LL) == *(_QWORD *)(v2 + 24) )
  {
    v3 = (const BYTE *)*((_QWORD *)a2 + 15);
    v4 = (const unsigned __int16 *)*((_QWORD *)a2 + 14);
    v5 = (const BYTE *)*((_QWORD *)a2 + 12);
    v6 = (const unsigned __int16 *)*((_QWORD *)a2 + 11);
    v7 = (const unsigned __int16 *)*((_QWORD *)a2 + 9);
    v8 = (const BYTE *)*((_QWORD *)a2 + 3);
    v9 = (const unsigned __int16 *)*((_QWORD *)a2 + 16);
    v10 = (const unsigned __int16 *)*((_QWORD *)a2 + 7);
    v27 = *((_DWORD *)a2 + 26);
    v28 = *((_DWORD *)a2 + 20);
    v29 = *((_DWORD *)a2 + 8);
    v30 = *(_DWORD *)a2;
    v31 = *((_DWORD *)a2 + 16);
    v32[0] = *((_DWORD *)a2 + 2);
    v33 = 0x1000000LL;
    v34 = 0x1000000LL;
    v11 = -1LL;
    if ( v3 )
    {
      v12 = -1LL;
      do
        ++v12;
      while ( *(_WORD *)&v3[2 * v12] );
      v13 = 2 * v12 + 2;
    }
    else
    {
      v3 = &pPassword;
      v13 = 2;
    }
    v79 = v3;
    v80 = v13;
    v81 = 0;
    if ( v4 )
    {
      v14 = -1LL;
      do
        ++v14;
      while ( *((_BYTE *)v4 + v14) );
      v15 = v14 + 1;
    }
    else
    {
      v4 = &word_1400BB07C;
      v15 = 1;
    }
    v77 = v15;
    v74 = &v27;
    v76 = v4;
    v78 = 0;
    v75 = 4LL;
    if ( v5 )
    {
      v16 = -1LL;
      do
        ++v16;
      while ( *(_WORD *)&v5[2 * v16] );
      v17 = 2 * v16 + 2;
    }
    else
    {
      v5 = &pPassword;
      v17 = 2;
    }
    v71 = v5;
    v72 = v17;
    v73 = 0;
    if ( v6 )
    {
      v18 = -1LL;
      do
        ++v18;
      while ( *((_BYTE *)v6 + v18) );
      v19 = v18 + 1;
    }
    else
    {
      v6 = &word_1400BB07C;
      v19 = 1;
    }
    v69 = v19;
    v66 = &v28;
    v68 = v6;
    v70 = 0;
    v67 = 4LL;
    if ( v7 )
    {
      v20 = -1LL;
      do
        ++v20;
      while ( *((_BYTE *)v7 + v20) );
      v21 = v20 + 1;
    }
    else
    {
      v7 = &word_1400BB07C;
      v21 = 1;
    }
    v64 = v21;
    v61 = &v29;
    v63 = v7;
    v65 = 0;
    v62 = 4LL;
    if ( v8 )
    {
      v22 = -1LL;
      do
        ++v22;
      while ( *(_WORD *)&v8[2 * v22] );
      v23 = 2 * v22 + 2;
    }
    else
    {
      v8 = &pPassword;
      v23 = 2;
    }
    v59 = v23;
    v56 = &v30;
    v58 = v8;
    v60 = 0;
    v57 = 4LL;
    if ( v9 )
    {
      v24 = -1LL;
      do
        ++v24;
      while ( *((_BYTE *)v9 + v24) );
      v25 = v24 + 1;
    }
    else
    {
      v9 = &word_1400BB07C;
      v25 = 1;
    }
    v54 = v25;
    v51 = &v31;
    v53 = v9;
    v55 = 0;
    v52 = 4LL;
    if ( v10 )
    {
      do
        ++v11;
      while ( *((_BYTE *)v10 + v11) );
      v26 = v11 + 1;
    }
    else
    {
      v10 = &word_1400BB07C;
      v26 = 1;
    }
    v49 = v26;
    v50 = 0;
    v46 = v32;
    v48 = v10;
    v44 = &v33;
    v47 = 4LL;
    v42 = &v34;
    *(_DWORD *)&EventDescriptor.Level = 2;
    EventDescriptor.Keyword = 0x200000000000LL;
    UserData = *(unsigned __int16 **)(v2 + 8);
    v45 = 8LL;
    v43 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    v37 = *UserData;
    v39 = &unk_1400CBF72;
    v38 = 2;
    v40 = 279;
    v41 = 1;
    v32[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwEventWriteTransfer(*(_QWORD *)(v2 + 32), &EventDescriptor, 0LL, 0LL, 0x12u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
}
