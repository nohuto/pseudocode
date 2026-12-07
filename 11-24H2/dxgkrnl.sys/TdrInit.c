/*
 * XREFs of ?TdrInit@@YAXXZ
 * Callers:
 *     DriverEntry
 * Callees:
 *     ?TdrHistoryInit@@YAXPEAU_TDR_HISTORY@@@Z
 *     __security_check_cookie
 */

void TdrInit(void)
{
  NTSTATUS v0; // eax
  int v1; // eax
  int v2; // eax
  int v3; // eax
  int v4; // eax
  int v5; // eax
  int v6; // eax
  __int64 v7; // rcx
  unsigned int v8; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v9; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned int v10; // [rsp+40h] [rbp-C8h] BYREF
  unsigned int v11; // [rsp+44h] [rbp-C4h] BYREF
  unsigned int v12; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v13; // [rsp+4Ch] [rbp-BCh] BYREF
  unsigned int v14; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v15; // [rsp+54h] [rbp-B4h] BYREF
  int v16; // [rsp+58h] [rbp-B0h] BYREF
  int v17; // [rsp+5Ch] [rbp-ACh] BYREF
  int v18; // [rsp+60h] [rbp-A8h] BYREF
  int v19; // [rsp+64h] [rbp-A4h] BYREF
  int v20; // [rsp+68h] [rbp-A0h] BYREF
  int v21; // [rsp+6Ch] [rbp-9Ch] BYREF
  __int64 v22; // [rsp+70h] [rbp-98h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+78h] [rbp-90h] BYREF
  __int64 v24; // [rsp+B0h] [rbp-58h]
  int v25; // [rsp+B8h] [rbp-50h]
  const wchar_t *v26; // [rsp+C0h] [rbp-48h]
  unsigned int *v27; // [rsp+C8h] [rbp-40h]
  int v28; // [rsp+D0h] [rbp-38h]
  int *v29; // [rsp+D8h] [rbp-30h]
  int v30; // [rsp+E0h] [rbp-28h]
  __int64 v31; // [rsp+E8h] [rbp-20h]
  int v32; // [rsp+F0h] [rbp-18h]
  const wchar_t *v33; // [rsp+F8h] [rbp-10h]
  unsigned int *v34; // [rsp+100h] [rbp-8h]
  int v35; // [rsp+108h] [rbp+0h]
  int *v36; // [rsp+110h] [rbp+8h]
  int v37; // [rsp+118h] [rbp+10h]
  __int64 v38; // [rsp+120h] [rbp+18h]
  int v39; // [rsp+128h] [rbp+20h]
  const wchar_t *v40; // [rsp+130h] [rbp+28h]
  unsigned int *v41; // [rsp+138h] [rbp+30h]
  int v42; // [rsp+140h] [rbp+38h]
  int *v43; // [rsp+148h] [rbp+40h]
  int v44; // [rsp+150h] [rbp+48h]
  __int64 v45; // [rsp+158h] [rbp+50h]
  int v46; // [rsp+160h] [rbp+58h]
  const wchar_t *v47; // [rsp+168h] [rbp+60h]
  unsigned int *v48; // [rsp+170h] [rbp+68h]
  int v49; // [rsp+178h] [rbp+70h]
  int *v50; // [rsp+180h] [rbp+78h]
  int v51; // [rsp+188h] [rbp+80h]
  __int64 v52; // [rsp+190h] [rbp+88h]
  int v53; // [rsp+198h] [rbp+90h]
  const wchar_t *v54; // [rsp+1A0h] [rbp+98h]
  unsigned int *v55; // [rsp+1A8h] [rbp+A0h]
  int v56; // [rsp+1B0h] [rbp+A8h]
  int *v57; // [rsp+1B8h] [rbp+B0h]
  int v58; // [rsp+1C0h] [rbp+B8h]
  __int64 v59; // [rsp+1C8h] [rbp+C0h]
  int v60; // [rsp+1D0h] [rbp+C8h]
  const wchar_t *v61; // [rsp+1D8h] [rbp+D0h]
  unsigned int *v62; // [rsp+1E0h] [rbp+D8h]
  int v63; // [rsp+1E8h] [rbp+E0h]
  __int64 *v64; // [rsp+1F0h] [rbp+E8h]
  int v65; // [rsp+1F8h] [rbp+F0h]
  __int64 v66; // [rsp+200h] [rbp+F8h]
  int v67; // [rsp+208h] [rbp+100h]
  const wchar_t *v68; // [rsp+210h] [rbp+108h]
  unsigned int *v69; // [rsp+218h] [rbp+110h]
  int v70; // [rsp+220h] [rbp+118h]
  char *v71; // [rsp+228h] [rbp+120h]
  int v72; // [rsp+230h] [rbp+128h]
  __int64 v73; // [rsp+238h] [rbp+130h]
  int v74; // [rsp+240h] [rbp+138h]
  __int64 v75; // [rsp+248h] [rbp+140h]
  __int128 v76; // [rsp+250h] [rbp+148h]
  __int128 v77; // [rsp+260h] [rbp+158h]

  v22 = 0x20000003CLL;
  v13 = 0;
  v8 = 0;
  v9 = 0;
  v16 = 3;
  QueryTable.Name = L"TdrLevel";
  QueryTable.EntryContext = &v13;
  QueryTable.DefaultData = &v16;
  v10 = 0;
  v17 = 2;
  v26 = L"TdrDelay";
  v18 = 2;
  v27 = &v8;
  v29 = &v17;
  v33 = L"TdrDodPresentDelay";
  v34 = &v9;
  v36 = &v18;
  v40 = L"TdrDodVSyncDelay";
  v41 = &v10;
  v43 = &v19;
  v47 = L"TdrDdiDelay";
  v48 = &v11;
  v50 = &v20;
  v54 = L"TdrLimitCount";
  v55 = &v14;
  v19 = 2;
  v20 = 5;
  v11 = 0;
  v12 = 0;
  v21 = 5;
  v14 = 0;
  v15 = 0;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.Flags = 288;
  QueryTable.DefaultType = 67108868;
  QueryTable.DefaultLength = 4;
  v24 = 0LL;
  v25 = 288;
  v28 = 67108868;
  v30 = 4;
  v31 = 0LL;
  v32 = 288;
  v35 = 67108868;
  v37 = 4;
  v38 = 0LL;
  v39 = 288;
  v42 = 67108868;
  v44 = 4;
  v45 = 0LL;
  v46 = 288;
  v49 = 67108868;
  v51 = 4;
  v52 = 0LL;
  v53 = 288;
  v56 = 67108868;
  v57 = &v21;
  v58 = 4;
  v61 = L"TdrLimitTime";
  v60 = 288;
  v62 = &v15;
  v64 = &v22;
  v68 = L"TdrDebugMode";
  v69 = &v12;
  v63 = 67108868;
  v65 = 4;
  v67 = 288;
  v70 = 67108868;
  v72 = 4;
  v71 = (char *)&v22 + 4;
  v59 = 0LL;
  v66 = 0LL;
  v73 = 0LL;
  v74 = 0;
  v75 = 0LL;
  v76 = 0LL;
  v77 = 0LL;
  v0 = RtlQueryRegistryValuesEx(
         0,
         L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers",
         &QueryTable,
         0LL,
         0LL);
  if ( v0 < 0 )
  {
    v13 = 3;
    v8 = 2;
    v9 = 2;
    v10 = 2;
    v11 = 5;
    v12 = 2;
    WdLogSingleEntry1(3LL, v0);
    WdLogGlobalForLineNumber = 2263;
  }
  if ( v13 < 2 || v13 == 3 )
  {
    g_TdrConfig = v13;
  }
  else
  {
    g_TdrConfig = 3;
    WdLogSingleEntry2(3LL, v13, 3LL);
    WdLogGlobalForLineNumber = 2290;
  }
  v1 = v8;
  if ( v8 )
  {
    if ( v8 > 0x384 )
    {
      v1 = 900;
    }
    dword_14016BBC4 = v1;
  }
  else
  {
    dword_14016BBC4 = 1;
  }
  if ( dword_14016BBC4 != v8 )
  {
    WdLogSingleEntry2(3LL, v8, (unsigned int)dword_14016BBC4);
    WdLogGlobalForLineNumber = 2314;
  }
  v2 = v9;
  if ( v9 )
  {
    if ( v9 > 0x384 )
    {
      v2 = 900;
    }
    dword_14016BBC8 = v2;
  }
  else
  {
    dword_14016BBC8 = 1;
  }
  if ( dword_14016BBC8 != v9 )
  {
    WdLogSingleEntry2(3LL, v9, (unsigned int)dword_14016BBC8);
    WdLogGlobalForLineNumber = 2339;
  }
  v3 = v10;
  if ( v10 )
  {
    if ( v10 > 0x384 )
    {
      v3 = 900;
    }
    dword_14016BBCC = v3;
  }
  else
  {
    dword_14016BBCC = 1;
  }
  if ( dword_14016BBCC != v10 )
  {
    WdLogSingleEntry2(3LL, v10, (unsigned int)dword_14016BBCC);
    WdLogGlobalForLineNumber = 2364;
  }
  v4 = v11;
  if ( v11 )
  {
    if ( v11 > 0x384 )
    {
      v4 = 900;
    }
    dword_14016BBD0 = v4;
  }
  else
  {
    dword_14016BBD0 = 1;
  }
  if ( dword_14016BBD0 != v11 )
  {
    WdLogSingleEntry2(3LL, v11, (unsigned int)dword_14016BBD0);
    WdLogGlobalForLineNumber = 2389;
  }
  v5 = v14;
  if ( v14 <= 0x20 )
  {
    if ( !v14 )
    {
      v5 = 1;
    }
    dword_14016BBD8 = v5;
  }
  else
  {
    dword_14016BBD8 = 32;
  }
  if ( dword_14016BBD8 != v14 )
  {
    WdLogSingleEntry2(3LL, v14, (unsigned int)dword_14016BBD8);
    WdLogGlobalForLineNumber = 2414;
  }
  v6 = v15;
  v7 = 3600LL;
  if ( v15 <= 0xE10 )
  {
    if ( v15 < 5 )
    {
      v6 = 5;
    }
    dword_14016BBDC = v6;
  }
  else
  {
    dword_14016BBDC = 3600;
  }
  if ( dword_14016BBDC != v15 )
  {
    WdLogSingleEntry2(3LL, v15, (unsigned int)dword_14016BBDC);
    WdLogGlobalForLineNumber = 2439;
  }
  LOBYTE(v7) = 1;
  byte_14016BBD4 = (unsigned __int8)WdIsDebuggerPresent(v7) != 0;
  if ( v12 < 2 || v12 - 2 < 2 )
  {
    g_TdrDebugMode = v12;
  }
  else
  {
    g_TdrDebugMode = 2;
  }
  if ( g_TdrDebugMode != v12 )
  {
    WdLogSingleEntry2(3LL, v12, g_TdrDebugMode);
    WdLogGlobalForLineNumber = 2470;
  }
  TdrHistoryInit(&g_TdrHistory);
}
