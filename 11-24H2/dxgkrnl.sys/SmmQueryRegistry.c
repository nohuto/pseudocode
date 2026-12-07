/*
 * XREFs of SmmQueryRegistry
 * Callers:
 *     ?SmmLoadConfiguration@@YAXXZ
 * Callees:
 *     ?SmmGetIommuInterfaceVersion@@YAKXZ
 *     __security_check_cookie
 *     HviIsHypervisorMicrosoftCompatible
 */

__int64 SmmQueryRegistry()
{
  int v0; // ebx
  __int64 result; // rax
  unsigned int v2; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v3; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v4; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v5; // [rsp+3Ch] [rbp-C4h] BYREF
  int v6; // [rsp+40h] [rbp-C0h] BYREF
  int v7; // [rsp+44h] [rbp-BCh] BYREF
  int v8; // [rsp+48h] [rbp-B8h] BYREF
  int v9; // [rsp+4Ch] [rbp-B4h] BYREF
  int v10; // [rsp+50h] [rbp-B0h] BYREF
  int v11; // [rsp+54h] [rbp-ACh] BYREF
  int v12; // [rsp+58h] [rbp-A8h] BYREF
  int v13; // [rsp+5Ch] [rbp-A4h] BYREF
  int v14; // [rsp+60h] [rbp-A0h] BYREF
  int v15; // [rsp+64h] [rbp-9Ch] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+70h] [rbp-90h] BYREF
  __int64 v17; // [rsp+A8h] [rbp-58h]
  int v18; // [rsp+B0h] [rbp-50h]
  const wchar_t *v19; // [rsp+B8h] [rbp-48h]
  int *v20; // [rsp+C0h] [rbp-40h]
  int v21; // [rsp+C8h] [rbp-38h]
  int *v22; // [rsp+D0h] [rbp-30h]
  int v23; // [rsp+D8h] [rbp-28h]
  __int64 v24; // [rsp+E0h] [rbp-20h]
  int v25; // [rsp+E8h] [rbp-18h]
  const wchar_t *v26; // [rsp+F0h] [rbp-10h]
  unsigned int *v27; // [rsp+F8h] [rbp-8h]
  int v28; // [rsp+100h] [rbp+0h]
  unsigned int *v29; // [rsp+108h] [rbp+8h]
  int v30; // [rsp+110h] [rbp+10h]
  __int64 v31; // [rsp+118h] [rbp+18h]
  int v32; // [rsp+120h] [rbp+20h]
  const wchar_t *v33; // [rsp+128h] [rbp+28h]
  int *v34; // [rsp+130h] [rbp+30h]
  int v35; // [rsp+138h] [rbp+38h]
  int *v36; // [rsp+140h] [rbp+40h]
  int v37; // [rsp+148h] [rbp+48h]
  __int64 v38; // [rsp+150h] [rbp+50h]
  int v39; // [rsp+158h] [rbp+58h]
  const wchar_t *v40; // [rsp+160h] [rbp+60h]
  int *v41; // [rsp+168h] [rbp+68h]
  int v42; // [rsp+170h] [rbp+70h]
  int *v43; // [rsp+178h] [rbp+78h]
  int v44; // [rsp+180h] [rbp+80h]
  __int64 v45; // [rsp+188h] [rbp+88h]
  int v46; // [rsp+190h] [rbp+90h]
  const wchar_t *v47; // [rsp+198h] [rbp+98h]
  int *v48; // [rsp+1A0h] [rbp+A0h]
  int v49; // [rsp+1A8h] [rbp+A8h]
  int *v50; // [rsp+1B0h] [rbp+B0h]
  int v51; // [rsp+1B8h] [rbp+B8h]
  __int64 v52; // [rsp+1C0h] [rbp+C0h]
  int v53; // [rsp+1C8h] [rbp+C8h]
  const wchar_t *v54; // [rsp+1D0h] [rbp+D0h]
  int *v55; // [rsp+1D8h] [rbp+D8h]
  int v56; // [rsp+1E0h] [rbp+E0h]
  int *v57; // [rsp+1E8h] [rbp+E8h]
  int v58; // [rsp+1F0h] [rbp+F0h]
  __int128 v59; // [rsp+1F8h] [rbp+F8h]
  __int128 v60; // [rsp+208h] [rbp+108h]
  __int128 v61; // [rsp+218h] [rbp+118h]
  __int64 v62; // [rsp+228h] [rbp+128h]

  v0 = 0;
  QueryTable.Name = L"ForceEnableIommu";
  v5 = 0;
  v2 = 0;
  QueryTable.EntryContext = &v2;
  v11 = 0;
  QueryTable.DefaultData = &v5;
  v19 = L"EnablePageTracking";
  v20 = &v7;
  v22 = &v11;
  v26 = L"LogicalAddressMode";
  v27 = &v3;
  v29 = &v4;
  v33 = L"PreferHighLogicalAddresses";
  v34 = &v9;
  v36 = &v12;
  v40 = L"DebugMode";
  v41 = &v10;
  v43 = &v13;
  v47 = L"IdentityMappedPassthrough";
  v48 = &v6;
  v50 = &v14;
  v7 = 0;
  v4 = 0;
  v3 = 0;
  v12 = 0;
  v9 = 0;
  v15 = 0;
  v8 = 0;
  v13 = 0;
  v10 = 0;
  v14 = 0;
  v6 = 0;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.Flags = 288;
  QueryTable.DefaultType = 67108868;
  QueryTable.DefaultLength = 4;
  v17 = 0LL;
  v18 = 288;
  v21 = 67108868;
  v23 = 4;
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
  v54 = L"ForceDmaRemapping";
  v56 = 67108868;
  v58 = 4;
  v55 = &v8;
  v57 = &v15;
  v62 = 0LL;
  v59 = 0LL;
  v60 = 0LL;
  v61 = 0LL;
  RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\Smm", &QueryTable, 0LL, 0LL);
  if ( v3 >= 3 )
  {
    v3 = v4;
  }
  if ( v2 >= 3 )
  {
    v2 = v5;
  }
  if ( !HviIsHypervisorMicrosoftCompatible() && (unsigned int)SmmGetIommuInterfaceVersion() >= 2 )
  {
    v0 = v6;
  }
  result = v0 != 0 ? 0x400 : 0;
  dword_14016C800 = result | (v7 != 0 ? 4 : 0) | v2 & 3 | dword_14016C800 & 0xFFFFFB00 | (unsigned __int8)(8 * (v3 & 3 | (4 * (v10 & 1 | (2 * (v9 & 1 | (2 * (v8 & 1))))))));
  return result;
}
