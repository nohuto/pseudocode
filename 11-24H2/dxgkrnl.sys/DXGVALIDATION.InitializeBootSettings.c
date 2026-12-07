/*
 * XREFs of ?InitializeBootSettings@DXGVALIDATION@@QEAAXXZ
 * Callers:
 *     ?Initialize@DXGGLOBAL@@QEAAJXZ
 * Callees:
 *     __security_check_cookie
 */

void __fastcall DXGVALIDATION::InitializeBootSettings(DXGVALIDATION *this)
{
  int v2; // eax
  bool v3; // zf
  bool v4; // al
  bool v5; // al
  int v6; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v7; // [rsp+34h] [rbp-CCh] BYREF
  int v8; // [rsp+38h] [rbp-C8h] BYREF
  int v9; // [rsp+3Ch] [rbp-C4h] BYREF
  int v10; // [rsp+40h] [rbp-C0h] BYREF
  int v11; // [rsp+44h] [rbp-BCh] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v13; // [rsp+88h] [rbp-78h]
  int v14; // [rsp+90h] [rbp-70h]
  const wchar_t *v15; // [rsp+98h] [rbp-68h]
  int *v16; // [rsp+A0h] [rbp-60h]
  int v17; // [rsp+A8h] [rbp-58h]
  int *v18; // [rsp+B0h] [rbp-50h]
  int v19; // [rsp+B8h] [rbp-48h]
  __int64 v20; // [rsp+C0h] [rbp-40h]
  int v21; // [rsp+C8h] [rbp-38h]
  const wchar_t *v22; // [rsp+D0h] [rbp-30h]
  int *v23; // [rsp+D8h] [rbp-28h]
  int v24; // [rsp+E0h] [rbp-20h]
  int *v25; // [rsp+E8h] [rbp-18h]
  int v26; // [rsp+F0h] [rbp-10h]
  __int64 v27; // [rsp+F8h] [rbp-8h]
  int v28; // [rsp+100h] [rbp+0h]
  const wchar_t *v29; // [rsp+108h] [rbp+8h]
  int *v30; // [rsp+110h] [rbp+10h]
  int v31; // [rsp+118h] [rbp+18h]
  int *v32; // [rsp+120h] [rbp+20h]
  int v33; // [rsp+128h] [rbp+28h]
  __int64 v34; // [rsp+130h] [rbp+30h]
  int v35; // [rsp+138h] [rbp+38h]
  const wchar_t *v36; // [rsp+140h] [rbp+40h]
  int *v37; // [rsp+148h] [rbp+48h]
  int v38; // [rsp+150h] [rbp+50h]
  int *v39; // [rsp+158h] [rbp+58h]
  int v40; // [rsp+160h] [rbp+60h]
  __int64 v41; // [rsp+168h] [rbp+68h]
  int v42; // [rsp+170h] [rbp+70h]
  __int64 v43; // [rsp+178h] [rbp+78h]
  __int128 v44; // [rsp+180h] [rbp+80h]
  __int128 v45; // [rsp+190h] [rbp+90h]

  QueryTable.Name = L"Level";
  QueryTable.Flags = 288;
  QueryTable.DefaultType = 67108868;
  QueryTable.EntryContext = &v7;
  v14 = 288;
  QueryTable.DefaultLength = 4;
  QueryTable.DefaultData = &v6;
  v17 = 67108868;
  v15 = L"FailEscapeDDI";
  v19 = 4;
  v16 = &v8;
  v18 = &v6;
  v22 = L"FailRenderDDI";
  v23 = &v9;
  v25 = &v6;
  v29 = L"FailReserveGPUVA";
  v30 = &v10;
  v32 = &v6;
  v36 = L"ReportVirtualMachine";
  v37 = &v11;
  v21 = 288;
  v24 = 67108868;
  v26 = 4;
  v28 = 288;
  v31 = 67108868;
  v33 = 4;
  v35 = 288;
  v38 = 67108868;
  v40 = 4;
  v39 = &v6;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v6 = 0;
  QueryTable.QueryRoutine = 0LL;
  v13 = 0LL;
  v20 = 0LL;
  v27 = 0LL;
  v34 = 0LL;
  v41 = 0LL;
  v42 = 0;
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  if ( RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\Validation", &QueryTable, 0LL, 0LL) >= 0 )
  {
    v2 = v7;
    if ( v7 >= 2 )
    {
      v2 = 2;
    }
    *(_DWORD *)this = v2;
    if ( v2 )
    {
      v3 = v9 == 1;
      *((_BYTE *)this + 4) = v8 == 1;
      v4 = v3;
      v3 = v10 == 1;
      *((_BYTE *)this + 5) = v4;
      v5 = v3;
      v3 = v11 == 1;
      *((_BYTE *)this + 6) = v5;
      *((_BYTE *)this + 7) = v3;
    }
  }
}
