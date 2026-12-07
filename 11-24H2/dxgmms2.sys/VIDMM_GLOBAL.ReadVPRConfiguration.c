/*
 * XREFs of ?ReadVPRConfiguration@VIDMM_GLOBAL@@SAXXZ
 * Callers:
 *     ?ReadConfiguration@VIDMM_GLOBAL@@SAXXZ
 * Callees:
 *     __security_check_cookie
 */

void VIDMM_GLOBAL::ReadVPRConfiguration(void)
{
  unsigned int v0; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v1; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v2; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v3; // [rsp+3Ch] [rbp-C4h] BYREF
  int v4; // [rsp+40h] [rbp-C0h] BYREF
  int v5; // [rsp+44h] [rbp-BCh] BYREF
  int v6; // [rsp+48h] [rbp-B8h] BYREF
  int v7; // [rsp+4Ch] [rbp-B4h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v9; // [rsp+88h] [rbp-78h]
  int v10; // [rsp+90h] [rbp-70h]
  const wchar_t *v11; // [rsp+98h] [rbp-68h]
  unsigned int *v12; // [rsp+A0h] [rbp-60h]
  int v13; // [rsp+A8h] [rbp-58h]
  int *v14; // [rsp+B0h] [rbp-50h]
  int v15; // [rsp+B8h] [rbp-48h]
  __int64 v16; // [rsp+C0h] [rbp-40h]
  int v17; // [rsp+C8h] [rbp-38h]
  const wchar_t *v18; // [rsp+D0h] [rbp-30h]
  unsigned int *v19; // [rsp+D8h] [rbp-28h]
  int v20; // [rsp+E0h] [rbp-20h]
  int *v21; // [rsp+E8h] [rbp-18h]
  int v22; // [rsp+F0h] [rbp-10h]
  __int64 v23; // [rsp+F8h] [rbp-8h]
  int v24; // [rsp+100h] [rbp+0h]
  const wchar_t *v25; // [rsp+108h] [rbp+8h]
  unsigned int *v26; // [rsp+110h] [rbp+10h]
  int v27; // [rsp+118h] [rbp+18h]
  int *v28; // [rsp+120h] [rbp+20h]
  int v29; // [rsp+128h] [rbp+28h]
  __int128 v30; // [rsp+130h] [rbp+30h]
  __int128 v31; // [rsp+140h] [rbp+40h]
  __int128 v32; // [rsp+150h] [rbp+50h]
  __int64 v33; // [rsp+160h] [rbp+60h]

  QueryTable.QueryRoutine = 0LL;
  v9 = 0LL;
  v16 = 0LL;
  v23 = 0LL;
  QueryTable.Flags = 288;
  QueryTable.DefaultType = 67108868;
  v6 = 1;
  v3 = 1;
  v10 = 288;
  QueryTable.Name = L"VPRGrowRatioNumerator";
  QueryTable.EntryContext = &v1;
  QueryTable.DefaultData = &v4;
  v11 = L"VPRGrowRatioDenominator";
  v12 = &v0;
  v14 = &v5;
  v18 = L"VPRCapacityRatioNumerator";
  v19 = &v3;
  v21 = &v6;
  v25 = L"VPRCapacityRatioDenominator";
  v26 = &v2;
  v28 = &v7;
  v13 = 67108868;
  v17 = 288;
  v20 = 67108868;
  v24 = 288;
  v27 = 67108868;
  v33 = 0LL;
  v4 = 4;
  v1 = 4;
  v5 = 5;
  v0 = 5;
  v7 = 5;
  v2 = 5;
  QueryTable.DefaultLength = 4;
  v15 = 4;
  v22 = 4;
  v29 = 4;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\MemoryManager", &QueryTable, 0LL, 0LL);
  if ( v0 > v1 && v1 )
  {
    dword_1400825E4 = v1;
    dword_1400825E8 = v0;
  }
  else
  {
    dword_1400825E4 = 4;
    dword_1400825E8 = 5;
  }
  if ( v2 > v3 && v3 )
  {
    dword_1400825EC = v3;
    dword_1400825F0 = v2;
  }
  else
  {
    dword_1400825EC = 4;
    dword_1400825F0 = 5;
  }
}
