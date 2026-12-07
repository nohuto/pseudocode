/*
 * XREFs of ?ReadTestAndStagingConfiguration@VIDMM_GLOBAL@@SAXXZ
 * Callers:
 *     ?ReadConfiguration@VIDMM_GLOBAL@@SAXXZ
 * Callees:
 *     __security_check_cookie
 */

void VIDMM_GLOBAL::ReadTestAndStagingConfiguration(void)
{
  int v0; // edx
  int v1; // eax
  int v2; // ecx
  int v3; // eax
  unsigned int v4; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v5; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v6; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v7; // [rsp+3Ch] [rbp-C4h] BYREF
  int v8; // [rsp+40h] [rbp-C0h] BYREF
  int v9; // [rsp+44h] [rbp-BCh] BYREF
  int v10; // [rsp+48h] [rbp-B8h] BYREF
  int v11; // [rsp+4Ch] [rbp-B4h] BYREF
  int v12; // [rsp+50h] [rbp-B0h] BYREF
  int v13; // [rsp+54h] [rbp-ACh] BYREF
  int v14; // [rsp+58h] [rbp-A8h] BYREF
  int v15; // [rsp+5Ch] [rbp-A4h] BYREF
  int v16; // [rsp+60h] [rbp-A0h] BYREF
  int v17; // [rsp+64h] [rbp-9Ch] BYREF
  int v18; // [rsp+68h] [rbp-98h] BYREF
  int v19; // [rsp+6Ch] [rbp-94h] BYREF
  int v20; // [rsp+70h] [rbp-90h] BYREF
  int v21; // [rsp+74h] [rbp-8Ch] BYREF
  int v22; // [rsp+78h] [rbp-88h] BYREF
  int v23; // [rsp+7Ch] [rbp-84h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+80h] [rbp-80h] BYREF
  __int64 v25; // [rsp+B8h] [rbp-48h]
  int v26; // [rsp+C0h] [rbp-40h]
  const wchar_t *v27; // [rsp+C8h] [rbp-38h]
  unsigned int *v28; // [rsp+D0h] [rbp-30h]
  int v29; // [rsp+D8h] [rbp-28h]
  int *v30; // [rsp+E0h] [rbp-20h]
  int v31; // [rsp+E8h] [rbp-18h]
  __int64 v32; // [rsp+F0h] [rbp-10h]
  int v33; // [rsp+F8h] [rbp-8h]
  const wchar_t *v34; // [rsp+100h] [rbp+0h]
  int *v35; // [rsp+108h] [rbp+8h]
  int v36; // [rsp+110h] [rbp+10h]
  int *v37; // [rsp+118h] [rbp+18h]
  int v38; // [rsp+120h] [rbp+20h]
  __int64 v39; // [rsp+128h] [rbp+28h]
  int v40; // [rsp+130h] [rbp+30h]
  const wchar_t *v41; // [rsp+138h] [rbp+38h]
  int *v42; // [rsp+140h] [rbp+40h]
  int v43; // [rsp+148h] [rbp+48h]
  int *v44; // [rsp+150h] [rbp+50h]
  int v45; // [rsp+158h] [rbp+58h]
  __int64 v46; // [rsp+160h] [rbp+60h]
  int v47; // [rsp+168h] [rbp+68h]
  const wchar_t *v48; // [rsp+170h] [rbp+70h]
  int *v49; // [rsp+178h] [rbp+78h]
  int v50; // [rsp+180h] [rbp+80h]
  int *v51; // [rsp+188h] [rbp+88h]
  int v52; // [rsp+190h] [rbp+90h]
  __int64 v53; // [rsp+198h] [rbp+98h]
  int v54; // [rsp+1A0h] [rbp+A0h]
  const wchar_t *v55; // [rsp+1A8h] [rbp+A8h]
  int *v56; // [rsp+1B0h] [rbp+B0h]
  int v57; // [rsp+1B8h] [rbp+B8h]
  int *v58; // [rsp+1C0h] [rbp+C0h]
  int v59; // [rsp+1C8h] [rbp+C8h]
  __int64 v60; // [rsp+1D0h] [rbp+D0h]
  int v61; // [rsp+1D8h] [rbp+D8h]
  const wchar_t *v62; // [rsp+1E0h] [rbp+E0h]
  unsigned int *v63; // [rsp+1E8h] [rbp+E8h]
  int v64; // [rsp+1F0h] [rbp+F0h]
  int *v65; // [rsp+1F8h] [rbp+F8h]
  int v66; // [rsp+200h] [rbp+100h]
  __int64 v67; // [rsp+208h] [rbp+108h]
  int v68; // [rsp+210h] [rbp+110h]
  const wchar_t *v69; // [rsp+218h] [rbp+118h]
  int *v70; // [rsp+220h] [rbp+120h]
  int v71; // [rsp+228h] [rbp+128h]
  int *v72; // [rsp+230h] [rbp+130h]
  int v73; // [rsp+238h] [rbp+138h]
  __int64 v74; // [rsp+240h] [rbp+140h]
  int v75; // [rsp+248h] [rbp+148h]
  const wchar_t *v76; // [rsp+250h] [rbp+150h]
  unsigned int *v77; // [rsp+258h] [rbp+158h]
  int v78; // [rsp+260h] [rbp+160h]
  int *v79; // [rsp+268h] [rbp+168h]
  int v80; // [rsp+270h] [rbp+170h]
  __int64 v81; // [rsp+278h] [rbp+178h]
  int v82; // [rsp+280h] [rbp+180h]
  const wchar_t *v83; // [rsp+288h] [rbp+188h]
  int *v84; // [rsp+290h] [rbp+190h]
  int v85; // [rsp+298h] [rbp+198h]
  int *v86; // [rsp+2A0h] [rbp+1A0h]
  int v87; // [rsp+2A8h] [rbp+1A8h]
  __int128 v88; // [rsp+2B0h] [rbp+1B0h]
  __int128 v89; // [rsp+2C0h] [rbp+1C0h]
  __int128 v90; // [rsp+2D0h] [rbp+1D0h]
  __int64 v91; // [rsp+2E0h] [rbp+1E0h]

  v15 = 1;
  v7 = 1;
  v16 = 0;
  v14 = 25;
  v4 = 25;
  v8 = 0;
  v18 = 0x400000;
  v11 = 0x400000;
  v20 = 32;
  v5 = 32;
  v21 = -1;
  v12 = -1;
  QueryTable.Name = L"BudgetThreshold";
  QueryTable.EntryContext = &v4;
  QueryTable.DefaultData = &v14;
  v27 = L"PagingQueueFenceIncrement";
  v28 = &v7;
  v30 = &v15;
  v34 = L"RestrictToPreferredSegment";
  v35 = &v8;
  v37 = &v16;
  v41 = L"Use64KPages";
  v42 = &v10;
  v44 = &v17;
  v48 = L"ExpandTo64KBAllocationSizeThreshold";
  v49 = &v11;
  v51 = &v18;
  v17 = 0;
  v10 = 0;
  v19 = 0;
  v9 = 0;
  v22 = 0;
  v6 = 0;
  v23 = 0;
  v13 = 0;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.Flags = 288;
  QueryTable.DefaultType = 67108868;
  QueryTable.DefaultLength = 4;
  v25 = 0LL;
  v26 = 288;
  v29 = 67108868;
  v31 = 4;
  v32 = 0LL;
  v33 = 288;
  v36 = 67108868;
  v38 = 4;
  v39 = 0LL;
  v40 = 288;
  v43 = 67108868;
  v45 = 4;
  v46 = 0LL;
  v47 = 288;
  v50 = 67108868;
  v52 = 4;
  v53 = 0LL;
  v54 = 288;
  v55 = L"AlwaysDecommitOnOffer";
  v57 = 67108868;
  v56 = &v9;
  v59 = 4;
  v58 = &v19;
  v62 = L"LazyDecommitChunkSizeMB";
  v63 = &v5;
  v65 = &v20;
  v69 = L"DxgMms2OfferReclaim";
  v70 = &v12;
  v72 = &v21;
  v76 = L"LargifyUpgradeThresholdPercent";
  v77 = &v6;
  v79 = &v22;
  v83 = L"LargifyUpgradeThresholdBytes";
  v84 = &v13;
  v86 = &v23;
  v61 = 288;
  v64 = 67108868;
  v66 = 4;
  v68 = 288;
  v71 = 67108868;
  v73 = 4;
  v75 = 288;
  v78 = 67108868;
  v80 = 4;
  v82 = 288;
  v85 = 67108868;
  v87 = 4;
  v91 = 0LL;
  v60 = 0LL;
  v67 = 0LL;
  v74 = 0LL;
  v81 = 0LL;
  v88 = 0LL;
  v89 = 0LL;
  v90 = 0LL;
  RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\MemoryManager", &QueryTable, 0LL, 0LL);
  v0 = 100;
  v1 = 100;
  if ( v4 < 0x64 )
  {
    v1 = v4;
  }
  dword_140082510 = v1;
  dword_140082514 = v7;
  if ( v7 <= 0x51EB851 )
  {
    if ( !v7 )
    {
      dword_140082514 = 1;
    }
  }
  else
  {
    dword_140082514 = 85899345;
  }
  v2 = v12;
  dword_140082590 = v8;
  dword_14008259C = v9;
  v3 = 512;
  if ( v5 < 0x200 )
  {
    v3 = v5;
  }
  dword_1400825A0 = v3;
  dword_140082594 = v10;
  dword_140082598 = v11;
  dword_140082644 = v13;
  if ( (unsigned int)(v12 - 3) <= 0xFFFFFFFB )
  {
    v2 = 0;
  }
  dword_140082568 = v2;
  if ( v6 < 0x64 )
  {
    v0 = v6;
  }
  dword_140082640 = v0;
}
