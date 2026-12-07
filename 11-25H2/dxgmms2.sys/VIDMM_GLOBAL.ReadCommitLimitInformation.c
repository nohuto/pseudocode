/*
 * XREFs of ?ReadCommitLimitInformation@VIDMM_GLOBAL@@SAXXZ
 * Callers:
 *     ?ReadConfiguration@VIDMM_GLOBAL@@SAXXZ
 * Callees:
 *     __security_check_cookie
 */

void VIDMM_GLOBAL::ReadCommitLimitInformation(void)
{
  int v0; // edx
  unsigned int v1; // ecx
  int v2; // eax
  unsigned int v3; // eax
  int v4; // edx
  int v5; // [rsp+30h] [rbp-D0h] BYREF
  int v6; // [rsp+34h] [rbp-CCh] BYREF
  int v7; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v8; // [rsp+3Ch] [rbp-C4h] BYREF
  unsigned int v9; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v10; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v11; // [rsp+48h] [rbp-B8h] BYREF
  int v12; // [rsp+4Ch] [rbp-B4h] BYREF
  int v13; // [rsp+50h] [rbp-B0h] BYREF
  int v14; // [rsp+54h] [rbp-ACh] BYREF
  int v15; // [rsp+58h] [rbp-A8h] BYREF
  int v16; // [rsp+5Ch] [rbp-A4h] BYREF
  int v17; // [rsp+60h] [rbp-A0h] BYREF
  int v18; // [rsp+64h] [rbp-9Ch] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+70h] [rbp-90h] BYREF
  __int64 v20; // [rsp+A8h] [rbp-58h]
  int v21; // [rsp+B0h] [rbp-50h]
  const wchar_t *v22; // [rsp+B8h] [rbp-48h]
  unsigned int *v23; // [rsp+C0h] [rbp-40h]
  int v24; // [rsp+C8h] [rbp-38h]
  int *v25; // [rsp+D0h] [rbp-30h]
  int v26; // [rsp+D8h] [rbp-28h]
  __int64 v27; // [rsp+E0h] [rbp-20h]
  int v28; // [rsp+E8h] [rbp-18h]
  const wchar_t *v29; // [rsp+F0h] [rbp-10h]
  unsigned int *v30; // [rsp+F8h] [rbp-8h]
  int v31; // [rsp+100h] [rbp+0h]
  int *v32; // [rsp+108h] [rbp+8h]
  int v33; // [rsp+110h] [rbp+10h]
  __int64 v34; // [rsp+118h] [rbp+18h]
  int v35; // [rsp+120h] [rbp+20h]
  const wchar_t *v36; // [rsp+128h] [rbp+28h]
  unsigned int *v37; // [rsp+130h] [rbp+30h]
  int v38; // [rsp+138h] [rbp+38h]
  int *v39; // [rsp+140h] [rbp+40h]
  int v40; // [rsp+148h] [rbp+48h]
  __int64 v41; // [rsp+150h] [rbp+50h]
  int v42; // [rsp+158h] [rbp+58h]
  const wchar_t *v43; // [rsp+160h] [rbp+60h]
  unsigned int *v44; // [rsp+168h] [rbp+68h]
  int v45; // [rsp+170h] [rbp+70h]
  int *v46; // [rsp+178h] [rbp+78h]
  int v47; // [rsp+180h] [rbp+80h]
  __int64 v48; // [rsp+188h] [rbp+88h]
  int v49; // [rsp+190h] [rbp+90h]
  const wchar_t *v50; // [rsp+198h] [rbp+98h]
  int *v51; // [rsp+1A0h] [rbp+A0h]
  int v52; // [rsp+1A8h] [rbp+A8h]
  int *v53; // [rsp+1B0h] [rbp+B0h]
  int v54; // [rsp+1B8h] [rbp+B8h]
  __int64 v55; // [rsp+1C0h] [rbp+C0h]
  int v56; // [rsp+1C8h] [rbp+C8h]
  const wchar_t *v57; // [rsp+1D0h] [rbp+D0h]
  int *v58; // [rsp+1D8h] [rbp+D8h]
  int v59; // [rsp+1E0h] [rbp+E0h]
  int *v60; // [rsp+1E8h] [rbp+E8h]
  int v61; // [rsp+1F0h] [rbp+F0h]
  __int128 v62; // [rsp+1F8h] [rbp+F8h]
  __int128 v63; // [rsp+208h] [rbp+108h]
  __int128 v64; // [rsp+218h] [rbp+118h]
  __int64 v65; // [rsp+228h] [rbp+128h]

  v12 = 0;
  v5 = 0;
  v17 = 0;
  v6 = 0;
  v13 = 50;
  v8 = 50;
  v15 = 0x4000;
  v11 = 0x4000;
  QueryTable.Name = L"PinnedBackingStoreLimit";
  QueryTable.EntryContext = &v5;
  QueryTable.DefaultData = &v12;
  v22 = L"SystemPartitionCommitLimitPercentage";
  v23 = &v8;
  v25 = &v13;
  v29 = L"SecondaryPartitionCommitLimitPercentage";
  v30 = &v9;
  v32 = &v14;
  v36 = L"SystemPartitionCpuOnlyMemory";
  v37 = &v11;
  v39 = &v15;
  v43 = L"SystemPartitionCommitLimitPercentageMax";
  v44 = &v10;
  v46 = &v16;
  v50 = L"MinimumSystemMemoryCommitLimit";
  v51 = &v6;
  v14 = 80;
  v9 = 80;
  v16 = 80;
  v10 = 80;
  v53 = &v17;
  v18 = 0;
  v7 = 0;
  qword_1400822C0 = 0LL;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.Flags = 288;
  QueryTable.DefaultType = 67108868;
  QueryTable.DefaultLength = 4;
  v20 = 0LL;
  v21 = 288;
  v24 = 67108868;
  v26 = 4;
  v27 = 0LL;
  v28 = 288;
  v31 = 67108868;
  v33 = 4;
  v34 = 0LL;
  v35 = 288;
  v38 = 67108868;
  v40 = 4;
  v41 = 0LL;
  v42 = 288;
  v45 = 67108868;
  v47 = 4;
  v48 = 0LL;
  v49 = 288;
  v52 = 67108868;
  v54 = 4;
  v56 = 288;
  v57 = L"SmallSystemMemorySize";
  v59 = 67108868;
  v58 = &v7;
  v61 = 4;
  v60 = &v18;
  v55 = 0LL;
  v65 = 0LL;
  v62 = 0LL;
  v63 = 0LL;
  v64 = 0LL;
  RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\MemoryManager", &QueryTable, 0LL, 0LL);
  v0 = v6 << 20;
  qword_1400822C0 = (unsigned int)(v5 << 20);
  if ( (unsigned int)(v6 << 20) <= 0x4000000 )
  {
    v0 = 0x4000000;
  }
  v1 = v8;
  if ( v8 >= 0x64 )
  {
    v1 = 100;
  }
  else if ( v8 <= 5 )
  {
    v1 = 5;
  }
  v2 = v9;
  if ( v9 >= 0x64 )
  {
    v2 = 100;
  }
  else if ( v9 <= 5 )
  {
    v2 = 5;
  }
  dword_1400825E4 = v2;
  v3 = 100;
  dword_1400825D8 = v0;
  v4 = v10;
  dword_1400825DC = v7 << 20;
  if ( v10 < 0x64 )
  {
    v3 = v10;
  }
  dword_1400825E0 = v1;
  if ( v3 <= v1 )
  {
    v4 = v1;
  }
  else if ( v10 >= 0x64 )
  {
    v4 = 100;
  }
  dword_1400825F0 = v4;
  qword_1400825E8 = (unsigned __int64)v11 << 20;
  if ( !(v5 << 20) )
  {
    qword_1400822C0 = (unsigned __int64)qword_1400822A8 >> 3;
  }
}
